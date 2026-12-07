/*
 * XREFs of TcpComputeProbeRtoTcbSend
 * Callers:
 *     TcpBeginProbeTcbSend
 *     TcpContinueProbeTcbSend
 * Callees:
 *     TcpComputeLogarithm
 *     TcpComputeRtoTcb
 */

__int64 __fastcall TcpComputeProbeRtoTcbSend(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int8 v2; // al
  unsigned __int8 v3; // r11

  v1 = TcpComputeRtoTcb(a1);
  v2 = TcpComputeLogarithm(0xEA60 / v1);
  if ( v3 > v2 )
  {
    return 60000;
  }
  else
  {
    return v1 << v3;
  }
}
