/*
 * XREFs of TcpMppTerminate @ 0x1C01517B4
 * Callers:
 *     TcpMppInitialize @ 0x1C00CF15C (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C01517F0 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C0221978;
  if ( (dword_1C0221978 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C0221918);
  return result;
}
