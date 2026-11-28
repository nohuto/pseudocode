/*
 * XREFs of TcpStopConfigModule @ 0x1C0143F60
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C0141568 (InetStopNsiProvider.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C014367C (TcpPortPropertyResetAllObjects.c)
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider((__int64)&TcpInetTransport);
  if ( qword_1C0224558 )
  {
    ExFreePoolWithTag(&qword_1C0224558, 0x4E706354u);
    qword_1C0224558 = 0LL;
    off_1C021BD98 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
