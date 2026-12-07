/*
 * XREFs of PopDirectedDripsNotify
 * Callers:
 *     PopAcquireTransitionLock
 *     PopCaptureSleepStudyStatistics
 *     PopDirectedDripsUmMarkTestDevices
 *     PopDripsWatchdogCallbackHandler
 *     PopPowerAggregatorDisengageModernStandby
 *     PopPowerAggregatorEngageModernStandby
 *     PopReleaseTransitionLock
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     PopDirectedDripsClearDisengageReason
 *     PopDirectedDripsDiagNotifySessionStart
 *     PopDirectedDripsEngage
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopDirectedDripsQueryMitigationStatus
 *     PopDirectedDripsSendSessionData
 *     PopDirectedDripsSetDisengageReason
 *     PopQueueDirectedDripsWork
 */

char __fastcall PopDirectedDripsNotify(int a1, char *a2)
{
  ULONG HandleAttributes; // eax
  ULONG v4; // ett
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rbx
  __int64 v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rcx
  ULONG v16; // ett
  int v18; // [rsp+40h] [rbp+18h] BYREF

  v18 = 0;
  _m_prefetchw(&PopDirectedDripsState);
  HandleAttributes = PopDirectedDripsState.HandleAttributes;
  do
  {
    v4 = HandleAttributes;
    HandleAttributes = _InterlockedCompareExchange(
                         (volatile signed __int32 *)&PopDirectedDripsState,
                         HandleAttributes,
                         HandleAttributes);
  }
  while ( v4 != HandleAttributes );
  if ( (HandleAttributes & 1) == 0 )
  {
    return HandleAttributes;
  }
  v5 = 0;
  if ( a1 > 5 )
  {
    v6 = (unsigned int)(a1 - 6);
    if ( !(_DWORD)v6 )
    {
      LOBYTE(HandleAttributes) = PopDirectedDripsEngage(v6, *a2);
      return HandleAttributes;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          return HandleAttributes;
        }
        ExAcquirePushLockExclusiveEx(&qword_140C3F248, 0);
        if ( !--dword_140C3F288 )
        {
          PopDirectedDripsClearDisengageReason(1);
        }
      }
      else
      {
        ExAcquirePushLockExclusiveEx(&qword_140C3F248, 0);
        if ( ++dword_140C3F288 == 1 )
        {
          PopDirectedDripsSetDisengageReason(1);
        }
      }
      goto LABEL_18;
    }
    _m_prefetchw(&PopDirectedDripsState);
    HandleAttributes = PopDirectedDripsState.HandleAttributes;
    do
    {
      v16 = HandleAttributes;
      HandleAttributes = _InterlockedCompareExchange(
                           (volatile signed __int32 *)&PopDirectedDripsState,
                           HandleAttributes,
                           HandleAttributes);
    }
    while ( v16 != HandleAttributes );
    if ( (HandleAttributes & 0x800) != 0 )
    {
      LOBYTE(HandleAttributes) = PopDirectedDripsNotifyAppsAndServices(
                                   (__int64)&PopDirectedDripsState,
                                   dword_140C3F1F8,
                                   0);
    }
  }
  else
  {
    if ( a1 == 5 )
    {
      v5 = 0x2000;
LABEL_31:
      v14 = v5 | 0x1000;
      ExAcquirePushLockExclusiveEx(&qword_140C3F248, 0);
      if ( qword_140C3F3D0 == *(_QWORD *)a2 )
      {
        if ( dword_140C3F3D8 )
        {
          _m_prefetchw(&PopDirectedDripsState);
          v15 = v14 | PopDirectedDripsState.HandleAttributes;
          if ( (v14 & _InterlockedOr((volatile signed __int32 *)&PopDirectedDripsState, v14)) != v14 || dword_140C3F1F4 )
          {
            PopQueueDirectedDripsWork(v15, 0x800uLL);
          }
        }
      }
LABEL_18:
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C3F248, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C3F248);
      }
      LOBYTE(HandleAttributes) = KeAbPostRelease((ULONG_PTR)&qword_140C3F248);
      return HandleAttributes;
    }
    if ( !a1 )
    {
      dword_140C3F23C = 0;
      ExAcquirePushLockExclusiveEx(&qword_140C3F248, 0);
      qword_140C3F3D0 = *(_QWORD *)a2;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C3F248, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C3F248);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C3F248);
      PopDirectedDripsQueryMitigationStatus(&v18, 0LL, 0LL);
      LOBYTE(HandleAttributes) = PopDirectedDripsDiagNotifySessionStart(*(_QWORD *)a2, v18);
      return HandleAttributes;
    }
    v9 = a1 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
      {
LABEL_26:
        dword_140C3F1F4 = 0;
        return HandleAttributes;
      }
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          return HandleAttributes;
        }
        goto LABEL_26;
      }
      goto LABEL_31;
    }
    v12 = *(_QWORD *)a2;
    ExAcquirePushLockExclusiveEx(&qword_140C3F248, 0);
    *(_DWORD *)(v12 + 208) = dword_140C3F23C;
    qword_140C3F3D0 = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C3F248, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C3F248);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C3F248);
    LOBYTE(HandleAttributes) = PopDirectedDripsSendSessionData(v13);
  }
  return HandleAttributes;
}
