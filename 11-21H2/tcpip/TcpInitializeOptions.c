/*
 * XREFs of TcpInitializeOptions @ 0x1C014403C
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C004724C (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C00AC3A8 (TcpCreateListener.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpInitializeOptions(_BYTE *a1, __int64 a2)
{
  char v3; // al
  char v5; // al
  char v6; // cl
  char v7; // al
  char v8; // dl
  char result; // al

  v3 = *(_BYTE *)(a2 + 35) & 0xFB;
  *(_DWORD *)a2 = 0x2000;
  *(_DWORD *)(a2 + 4) = 7200000;
  *(_BYTE *)(a2 + 31) = 10;
  *(_BYTE *)(a2 + 34) |= 2u;
  *(_BYTE *)(a2 + 35) = v3 | 2;
  *(_BYTE *)(a2 + 33) |= 1u;
  *(_WORD *)(a2 + 24) = 200;
  *(_DWORD *)(a2 + 8) = 1000;
  *(_WORD *)(a2 + 27) = 1282;
  *(_DWORD *)(a2 + 18) = 65536300;
  v5 = a1[218];
  *(_BYTE *)(a2 + 38) &= 0xE3u;
  v6 = *(_BYTE *)(a2 + 38);
  *(_BYTE *)(a2 + 36) &= 0xCFu;
  *(_BYTE *)(a2 + 29) = v5;
  v7 = *(_BYTE *)(a2 + 37) & 0xFA;
  *(_BYTE *)(a2 + 26) = 0;
  *(_BYTE *)(a2 + 37) = v7 | 2;
  v8 = v6 & 0x9F | (32 * (a1[222] & 1 | (2 * (TcpSendTrackerEnabled & 1))));
  *(_BYTE *)(a2 + 38) = v8;
  result = v8 ^ (v8 ^ (2 * a1[220])) & 2;
  *(_BYTE *)(a2 + 38) = result;
  return result;
}
