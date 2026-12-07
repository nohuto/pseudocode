/*
 * XREFs of TcpMppTerminate
 * Callers:
 *     TcpMppInitialize
 *     TcpStopSecurityModule
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C0221978;
  if ( (dword_1C0221978 & 1) != 0 )
  {
    return NetioShutdownWorkQueue((__int64)&unk_1C0221918);
  }
  return result;
}
