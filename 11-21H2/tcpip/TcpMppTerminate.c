/*
 * XREFs of TcpMppTerminate @ 0x1C013D60C
 * Callers:
 *     TcpMppInitialize @ 0x1C00C2D14 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C013D640 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C0218598;
  if ( (dword_1C0218598 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C0218538);
  return result;
}
