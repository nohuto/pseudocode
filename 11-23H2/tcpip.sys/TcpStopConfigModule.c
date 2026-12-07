/*
 * XREFs of TcpStopConfigModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider
 *     TcpPortPropertyResetAllObjects
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider((__int64)&TcpInetTransport);
  if ( qword_1C0224558 )
  {
    ExFreePoolWithTag(&qword_1C0224558, 'NpcT');
    qword_1C0224558 = 0LL;
    off_1C021BD98 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
