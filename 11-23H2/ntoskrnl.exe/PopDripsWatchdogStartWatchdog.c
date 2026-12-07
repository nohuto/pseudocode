/*
 * XREFs of PopDripsWatchdogStartWatchdog
 * Callers:
 *     PopPdcIdleResiliencyCallback
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memset
 *     PopCalculateIdleInformation
 *     PopDripsWatchdogScheduleNextTimer
 */

_QWORD *PopDripsWatchdogStartWatchdog()
{
  struct _KTHREAD *CurrentThread; // rax
  signed __int32 v1; // eax
  signed __int32 v2; // ett
  __int64 v3; // rbx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h]

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  --CurrentThread->KernelApcDisable;
  v6 = 0LL;
  ExAcquireResourceExclusiveLite(&PopDripsWatchdogContext, 1u);
  if ( (dword_140C399C8 & 2) != 0 )
  {
    _m_prefetchw(&PopDirectedDripsUmTestDeviceCount);
    v1 = PopDirectedDripsUmTestDeviceCount;
    do
    {
      v2 = v1;
      v1 = _InterlockedCompareExchange(&PopDirectedDripsUmTestDeviceCount, v1, v1);
    }
    while ( v2 != v1 );
    if ( !v1 )
    {
      PopCalculateIdleInformation((__int64)&v5);
      v3 = PopWdiCurrentScenarioInstanceId;
      if ( (dword_140C39A84 & 1) != 0 )
      {
        dword_140C39A94 = 0;
        qword_140C39A88 = 0LL;
        xmmword_140C39AB8 = v5;
        dword_140C39A98 = PopDripsWatchdogDebounceTickInterval;
        qword_140C39AA0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        qword_140C39AA8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        xmmword_140C39AC8 = v6;
        PopDripsWatchdogScheduleNextTimer((__int64)&unk_140C399D0);
      }
      if ( (dword_140C39B8C & 1) != 0 )
      {
        memset(&unk_140C39B90, 0, 0x50uLL);
        dword_140C39BB4 = dword_140C3CF24;
        xmmword_140C39BC0 = v5;
        qword_140C39BB8 = qword_140CF7D28;
        xmmword_140C39BD0 = v6;
        PopDripsWatchdogScheduleNextTimer((__int64)&unk_140C39AD8);
      }
      dword_140C399C8 |= 4u;
      qword_140C39BE8 = v3;
    }
  }
  ExReleaseResourceLite(&PopDripsWatchdogContext);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
