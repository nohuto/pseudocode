/*
 * XREFs of ?ndisNblTrackerInitialize@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?ndisCalculateIdealNblTrackerHistoryBufferSize@@YAXXZ
 *     ?ndisNblTrackerReadConfiguration@@YAXXZ
 *     __security_check_cookie
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_i
 */

void __fastcall ndisNblTrackerInitialize(
        __int64 a1,
        __int64 a2,
        unsigned __int8 (*a3)(void *, const struct KnobDescriptor *, unsigned __int64 *))
{
  __int64 v3; // rdx
  __int64 v4; // r9
  unsigned __int64 v5; // r8
  int MessageGuid; // [rsp+20h] [rbp-38h]
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+30h] [rbp-28h] BYREF

  ndisNblTrackerReadConfiguration(a1, a2, a3);
  p1 = &ndisNblTrackerList;
  ndisNblTrackerList = (struct _NDIS_NBL_TRACKER *)&ndisNblTrackerList;
  KeInitializeSpinLock(&ndisNblTrackerListLock);
  if ( *(int *)ndisNblTrackerMode >= 2 )
  {
    ndisNblTrackerTimer = ExAllocateTimer((PEXT_CALLBACK)ndisNblTrackerWatchdogTimer, 0LL, 8u);
    if ( ndisNblTrackerTimer )
    {
      *(_QWORD *)&Parameters.Version = 0LL;
      Parameters.NoWakeTolerance = -1LL;
      v5 = 10000LL * *(unsigned int *)ndisNblTrackerNblTimeoutMilliseconds;
      if ( v5 > 0x7FFFFFFF )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_i(WPP_GLOBAL_Control->AutoLogContext, v3, v5, v4, MessageGuid);
        }
        v5 = 0x7FFFFFFFLL;
      }
      ExSetTimer(ndisNblTrackerTimer, -(__int64)v5, v5, &Parameters);
      if ( *(int *)ndisNblTrackerMode >= 3 )
      {
        ndisCalculateIdealNblTrackerHistoryBufferSize();
        ndisNblTrackerHistoryBuffer = (unsigned __int64 *)ExAllocatePool2(
                                                            POOL_FLAG_NON_PAGED,
                                                            8LL * ndisNblTrackerHistorySize,
                                                            'ktDN');
        if ( !ndisNblTrackerHistoryBuffer )
        {
          *(_DWORD *)ndisNblTrackerMode = 2;
        }
      }
    }
    else
    {
      *(_DWORD *)ndisNblTrackerMode = 1;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          1u,
          0xDu,
          (LPGUID)&WPP_1f4f9304c13d30d166c4c68f5fb6e586_Traceguids);
      }
    }
  }
}
