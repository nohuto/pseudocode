/*
 * XREFs of TcpComputeTailLossProbeTimeoutTcb
 * Callers:
 *     TcpComputeRtoTcbSend
 *     TcpPtoTimeout
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeTailLossProbeTimeoutTcb(_DWORD *a1)
{
  if ( (unsigned int)(a1[33] - a1[32]) > a1[42] )
  {
    return 2 * (a1[180] / 0x1F40u) + 2;
  }
  else
  {
    return a1[180] / 0x1F40u + a1[180] / 0x3E80u + 200;
  }
}
