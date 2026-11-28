/*
 * XREFs of TcpDefaultGlobalParameters @ 0x1C00C1A8C
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00C1614 (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalParameters @ 0x1C0143B70 (TcpSetAllGlobalParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpDefaultGlobalParameters(__int64 a1)
{
  __int64 result; // rax

  *(_BYTE *)(a1 + 6) = byte_1C02229D1;
  *(_DWORD *)a1 = 16777217;
  *(_WORD *)(a1 + 4) = 0;
  result = 120LL;
  *(_BYTE *)(a1 + 7) = 5;
  *(_DWORD *)(a1 + 16) = 120;
  *(_DWORD *)(a1 + 24) = 120;
  *(_DWORD *)(a1 + 8) = 7200000;
  *(_DWORD *)(a1 + 12) = 1000;
  *(_DWORD *)(a1 + 20) = 5000;
  *(_WORD *)(a1 + 28) = 512;
  *(_DWORD *)(a1 + 32) = 3;
  *(_DWORD *)(a1 + 36) = -2;
  *(_WORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  return result;
}
