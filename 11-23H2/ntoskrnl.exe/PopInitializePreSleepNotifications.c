/*
 * XREFs of PopInitializePreSleepNotifications
 * Callers:
 *     PoInitSystem
 * Callees:
 *     <none>
 */

__int64 PopInitializePreSleepNotifications()
{
  unsigned int v0; // eax
  __int64 result; // rax

  v0 = PopPreSleepNotificationSeconds;
  if ( (unsigned int)PopPreSleepNotificationSeconds < 0x78 )
  {
    v0 = 120;
    PopPreSleepNotificationSeconds = 120;
  }
  if ( v0 > 0xE10 )
  {
    v0 = 3600;
    PopPreSleepNotificationSeconds = 3600;
  }
  dword_140C39CC4 = v0;
  result = (unsigned int)_InterlockedExchange(&dword_140C39D00, 0);
  qword_140C39CF8 = 0LL;
  PopPreSleepNotifyWorkItem = 0LL;
  qword_140C39CF0 = (__int64)PopPreSleepNotifyWorker;
  return result;
}
