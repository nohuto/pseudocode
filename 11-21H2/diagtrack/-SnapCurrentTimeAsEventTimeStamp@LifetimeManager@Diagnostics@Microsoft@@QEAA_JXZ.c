/*
 * XREFs of ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x18008064C
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180080720 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801E094C (-SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18003FEB0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18007FCA8 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x180080078 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::LifetimeManager::SnapCurrentTimeAsEventTimeStamp(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  __int128 v3; // [rsp+20h] [rbp-20h] BYREF
  __int128 v4; // [rsp+30h] [rbp-10h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+50h] [rbp+10h] BYREF
  char v6; // [rsp+58h] [rbp+18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp+20h] BYREF

  if ( *((_DWORD *)this + 600) == -1 )
  {
    PerformanceCount.LowPart = 0;
    v3 = *(_OWORD *)&off_18033F980;
    v4 = *(_OWORD *)&off_180334648;
    Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v4, &v3, &PerformanceCount);
    _InterlockedExchange((volatile __int32 *)this + 600, PerformanceCount.LowPart);
  }
  if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&v6, *((unsigned int *)this + 600)) == 1
    || BYTE2(qword_180404B6A) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    return (char *)SystemTimeAsFileTime;
  }
  else
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    return Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
             PerformanceCount.QuadPart);
  }
}
