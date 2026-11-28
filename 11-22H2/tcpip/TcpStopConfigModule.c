/*
 * XREFs of TcpStopConfigModule @ 0x1C0143440
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C0140A48 (InetStopNsiProvider.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C0142B5C (TcpPortPropertyResetAllObjects.c)
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider((__int64)&TcpInetTransport);
  if ( qword_1C0223558 )
  {
    ExFreePoolWithTag(&qword_1C0223558, 0x4E706354u);
    qword_1C0223558 = 0LL;
    off_1C021AD98 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
