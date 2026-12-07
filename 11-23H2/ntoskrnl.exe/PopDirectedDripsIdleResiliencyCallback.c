/*
 * XREFs of PopDirectedDripsIdleResiliencyCallback
 * Callers:
 *     PopPdcIdleResiliencyCallback
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     PopDeepSleepSetDisengageReason
 *     PopDirectedDripsUmMarkTestDevices
 *     PopQueueDirectedDripsWork
 */

__int64 __fastcall PopDirectedDripsIdleResiliencyCallback(int a1, char a2)
{
  ULONG HandleAttributes; // eax
  ULONG v5; // ett
  unsigned int v6; // ebx
  __int64 v7; // rcx

  _m_prefetchw(&PopDirectedDripsState);
  HandleAttributes = PopDirectedDripsState.HandleAttributes;
  do
  {
    v5 = HandleAttributes;
    HandleAttributes = _InterlockedCompareExchange(
                         (volatile signed __int32 *)&PopDirectedDripsState,
                         HandleAttributes,
                         HandleAttributes);
  }
  while ( v5 != HandleAttributes );
  if ( (HandleAttributes & 1) != 0 )
  {
    PopDeepSleepSetDisengageReason(8);
    ExAcquirePushLockExclusiveEx(&qword_140C3F248, 0);
    byte_140C3F251 = a2;
    dword_140C3F254 = a1;
    byte_140C3F258 = 0;
    PopQueueDirectedDripsWork(v7, 0x400uLL);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C3F248, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C3F248);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C3F248);
    v6 = 259;
    if ( a2 )
    {
      PopDirectedDripsUmMarkTestDevices();
    }
  }
  else
  {
    return 0;
  }
  return v6;
}
