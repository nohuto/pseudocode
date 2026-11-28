/*
 * XREFs of WlNotificationClientDestroy @ 0x14003A040
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     <none>
 */

NTSTATUS WlNotificationClientDestroy()
{
  NTSTATUS result; // eax

  result = RtlDeleteCriticalSection(&g_HungNotificationListLock);
  if ( hEventLog )
  {
    result = DeregisterEventSource((HANDLE)hEventLog);
    hEventLog = 0LL;
  }
  return result;
}
