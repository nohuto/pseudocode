/*
 * XREFs of TcpMaxSackCount @ 0x1C0141C0C
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0140D7C (TcpEnqueueTcbSack.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1C00B28D4 (TcpComputeLogarithm.c)
 */

__int64 __fastcall TcpMaxSackCount(__int64 a1)
{
  unsigned int v1; // r11d
  __int64 result; // rax

  v1 = (unsigned __int8)TcpComputeLogarithm(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124));
  result = 6LL;
  if ( (unsigned __int8)v1 >= 6u )
    return v1;
  return result;
}
