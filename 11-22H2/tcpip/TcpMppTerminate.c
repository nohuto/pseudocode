/*
 * XREFs of TcpMppTerminate @ 0x1C01510D4
 * Callers:
 *     TcpMppInitialize @ 0x1C00CE82C (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C0151110 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C02209B8;
  if ( (dword_1C02209B8 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C0220958);
  return result;
}
