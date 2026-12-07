/*
 * XREFs of PopDirectedDripsResumeDevices
 * Callers:
 *     PopDirectedDripsHandleResiliencyNotification
 *     PopDirectedDripsWorkerRoutine
 * Callees:
 *     PoBroadcastSystemState
 *     PopDirectedDripsDestroyBroadcast
 *     PopDirectedDripsDiagTraceNotifyDevices
 *     PopDirectedDripsReleaseTransitionLock
 *     PopFxClearDirectedDripsCandidateDeviceList
 */

char __fastcall PopDirectedDripsResumeDevices(signed __int32 *a1, char a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int16 v6; // di
  signed __int32 v7; // eax
  signed __int32 v8; // ett

  _m_prefetchw(a1);
  v4 = *a1;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange(a1, v4, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  if ( (v4 & 0x10) != 0 )
  {
    *((_BYTE *)a1 + 85) = 1;
    PoBroadcastSystemState((__int64)(a1 + 15));
    _InterlockedOr(a1, 0x20u);
  }
  if ( (v6 & 0x80u) != 0 )
  {
    PopDirectedDripsDestroyBroadcast();
  }
  if ( !a2 && (v6 & 0x200) == 0 )
  {
    _m_prefetchw(&PopDirectedDripsUmTestDeviceCount);
    v7 = PopDirectedDripsUmTestDeviceCount;
    do
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(&PopDirectedDripsUmTestDeviceCount, v7, v7);
    }
    while ( v8 != v7 );
    if ( !v7 )
    {
      PopFxClearDirectedDripsCandidateDeviceList();
    }
  }
  _InterlockedAnd(a1, 0xFFFFFF6F);
  if ( !a2 )
  {
    PopDirectedDripsReleaseTransitionLock(a1);
  }
  return PopDirectedDripsDiagTraceNotifyDevices(0, 0, 0LL);
}
