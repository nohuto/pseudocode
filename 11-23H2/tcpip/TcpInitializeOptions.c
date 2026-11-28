/*
 * XREFs of TcpInitializeOptions @ 0x1C0152824
 * Callers:
 *     TcpCreateListener @ 0x1C0058158 (TcpCreateListener.c)
 *     TcpCreateAndConnectTcb @ 0x1C006BEEC (TcpCreateAndConnectTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpInitializeOptions(_BYTE *a1, __int64 a2)
{
  char v3; // al
  char v4; // al
  char v5; // al
  char v6; // al
  char v7; // al
  char v8; // cl
  char result; // al

  v3 = *(_BYTE *)(a2 + 35) & 0xFB;
  *(_DWORD *)a2 = 0x2000;
  *(_DWORD *)(a2 + 4) = 7200000;
  *(_BYTE *)(a2 + 34) |= 2u;
  *(_BYTE *)(a2 + 35) = v3 | 2;
  *(_DWORD *)(a2 + 8) = 1000;
  *(_WORD *)(a2 + 24) = 200;
  v4 = (*(_BYTE *)(a2 + 33) ^ TcpSackEnabled) & 1;
  *(_BYTE *)(a2 + 31) = 10;
  *(_BYTE *)(a2 + 33) ^= v4;
  *(_WORD *)(a2 + 27) = 1282;
  *(_DWORD *)(a2 + 18) = 65536300;
  v5 = a1[218];
  *(_BYTE *)(a2 + 36) &= 0xCFu;
  *(_BYTE *)(a2 + 29) = v5;
  v6 = *(_BYTE *)(a2 + 37) & 0xFA;
  *(_BYTE *)(a2 + 26) = 0;
  *(_BYTE *)(a2 + 37) = v6 | 2;
  v7 = *(_BYTE *)(a2 + 38) & 0xF1;
  *(_BYTE *)(a2 + 38) = v7;
  v8 = v7 ^ (v7 ^ (16 * a1[222])) & 0x10;
  *(_BYTE *)(a2 + 38) = v8;
  result = v8 & 0x7E | a1[220] & 1;
  *(_BYTE *)(a2 + 38) = result;
  return result;
}
