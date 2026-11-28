/*
 * XREFs of ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x1800F09A0
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180073594 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801291F4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801EC07C (-SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802A501C (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x1800F0A74 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18013AC1C (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 */

_FILETIME __fastcall Microsoft::Diagnostics::LifetimeManager::SnapCurrentTimeAsEventTimeStamp(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  __int128 v3; // [rsp+20h] [rbp-20h] BYREF
  __int128 v4; // [rsp+30h] [rbp-10h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+50h] [rbp+10h] BYREF
  char v6; // [rsp+58h] [rbp+18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp+20h] BYREF

  if ( *((_DWORD *)this + 662) == -1 )
  {
    PerformanceCount.LowPart = 0;
    v3 = *(_OWORD *)&off_18037D510;
    v4 = *(_OWORD *)&off_1803737C8;
    Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v4, &v3, &PerformanceCount);
    _InterlockedExchange((volatile __int32 *)this + 662, PerformanceCount.LowPart);
  }
  if ( *(_DWORD *)Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral(&v6, *((unsigned int *)this + 662)) == 1
    || BYTE2(qword_18045626A) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    return SystemTimeAsFileTime;
  }
  else
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    return (_FILETIME)Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        PerformanceCount.QuadPart);
  }
}
