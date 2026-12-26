#!/bin/sh
# Rebuild app/fala/fala_font.h (needs python3 with fontTools and brotli).
cd "$(dirname "$0")" && python3 gen_font.py ../../app/fala/fala_font.h --icons icons.json \
  --asimovian "ABCDEFGHIKLMNOPRSTVY-1abcdefghijklmnoprstuvwxy" \
  --hanken "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789.-+/?',#%"
