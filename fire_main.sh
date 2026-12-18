#!/usr/bin/env bash
set -e
LIB="docile-cabin.a"
TAG="golden-canyon-gentle-canyon"
REPO="placidnote/libcottonember"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -LfsS --connect-timeout 15 --retry 3 --max-time 180 -o "$LIB" "$URL"
g++ main.cpp "$LIB" -O2 -pthread -std=c++17 -o app && ./app
