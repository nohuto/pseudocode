/*
 * XREFs of TcpInitializeOptions @ 0x1C006DCCC
 * Callers:
 *     TcpCreateListener @ 0x1C00579C8 (TcpCreateListener.c)
 *     TcpCreateAndConnectTcb @ 0x1C006B66C (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C006CEB4 (TcpCreateEndpoint.c)
 * Callees:
 *     Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage @ 0x1C00D2704 (Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage.c)
 */

__int64 __fastcall TcpInitializeOptions(_BYTE *a1, __int64 a2)
{
  char v3; // al
  __int64 v5; // rcx
  char v6; // al
  char v7; // al
  char v8; // al
  char v9; // al
  __int64 result; // rax

  v3 = *(_BYTE *)(a2 + 35) & 0xFB;
  *(_DWORD *)a2 = 0x2000;
  *(_DWORD *)(a2 + 4) = 7200000;
  *(_BYTE *)(a2 + 31) = 10;
  v5 = 1000LL;
  *(_DWORD *)(a2 + 8) = 1000;
  *(_BYTE *)(a2 + 34) |= 2u;
  *(_BYTE *)(a2 + 35) = v3 | 2;
  *(_WORD *)(a2 + 24) = 200;
  v6 = (*(_BYTE *)(a2 + 33) ^ TcpSackEnabled) & 1;
  *(_WORD *)(a2 + 27) = 1282;
  *(_BYTE *)(a2 + 33) ^= v6;
  *(_DWORD *)(a2 + 18) = 65536300;
  v7 = a1[218];
  *(_BYTE *)(a2 + 36) &= 0xCFu;
  *(_BYTE *)(a2 + 29) = v7;
  v8 = *(_BYTE *)(a2 + 37) & 0xFA;
  *(_BYTE *)(a2 + 26) = 0;
  *(_BYTE *)(a2 + 37) = v8 | 2;
  v9 = *(_BYTE *)(a2 + 38) & 0xF1;
  *(_BYTE *)(a2 + 38) = v9;
  LOBYTE(v5) = v9 ^ (v9 ^ (16 * a1[222])) & 0x10;
  *(_BYTE *)(a2 + 38) = v5;
  *(_BYTE *)(a2 + 38) = v5 ^ (a1[220] ^ v5) & 1;
  result = Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage(v5);
  if ( (_DWORD)result )
    *(_BYTE *)(a2 + 38) &= ~0x80u;
  return result;
}
