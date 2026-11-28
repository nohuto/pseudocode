/*
 * XREFs of TcpComputeProbeRtoTcbSend @ 0x1C008AD74
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C008ACA8 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C0145E50 (TcpContinueProbeTcbSend.c)
 * Callees:
 *     TcpComputeRtoTcb @ 0x1C0029410 (TcpComputeRtoTcb.c)
 *     TcpComputeLogarithm @ 0x1C008ADB8 (TcpComputeLogarithm.c)
 */

__int64 __fastcall TcpComputeProbeRtoTcbSend(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int8 v4; // al
  unsigned __int8 v5; // r11

  v1 = TcpComputeRtoTcb(a1);
  v4 = TcpComputeLogarithm(0xEA60 / v1, 0xEA60 % v1, v2, v3);
  if ( v5 > v4 )
    return 60000;
  else
    return v1 << v5;
}
