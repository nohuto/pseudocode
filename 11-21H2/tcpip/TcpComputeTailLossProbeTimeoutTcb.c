/*
 * XREFs of TcpComputeTailLossProbeTimeoutTcb @ 0x1C00B1570
 * Callers:
 *     TcpComputeRtoTcbSend @ 0x1C00B0FA0 (TcpComputeRtoTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeTailLossProbeTimeoutTcb(_DWORD *a1)
{
  if ( (unsigned int)(a1[32] - a1[31]) <= a1[41] )
    return (unsigned int)((a1[154] >> 13) + (a1[154] >> 14) + 200);
  else
    return (unsigned int)(2 * (a1[154] >> 13) + 2);
}
