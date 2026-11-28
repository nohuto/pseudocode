/*
 * XREFs of TcpStopConfigModule @ 0x1C01319D0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C012D108 (InetStopNsiProvider.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C0130F9C (TcpPortPropertyResetAllObjects.c)
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider((__int64)&TcpInetTransport);
  if ( qword_1C021A458 )
  {
    ExFreePoolWithTag(&qword_1C021A458, 0x4E706354u);
    qword_1C021A458 = 0LL;
    off_1C0211D98 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
