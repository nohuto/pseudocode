/*
 * XREFs of ?GenerateAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A11E8
 * Callers:
 *     ?FireAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A1010 (-FireAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800620E4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180062848 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180079400 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800EA6B0 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18011E57C (--1-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAsimovSyntheticE.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??$?4U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801B2AD8 (--$-4U-$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VAsi.c)
 *     ??0TriggerAggregatorStats@Diagnostics@Microsoft@@QEAA@XZ @ 0x18029F56C (--0TriggerAggregatorStats@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TriggerAggregator::GenerateAggregationStats(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  unsigned __int64 CurrentThreadCycleTime; // r14
  ULONGLONG v3; // rsi
  ULONGLONG v4; // rbx
  int v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v8; // eax
  int v9; // ecx
  ULONGLONG UbiTime; // rbx
  HANDLE CurrentProcess; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  Microsoft::Diagnostics::AsimovSyntheticEvent *v14; // rbx
  char *v15; // rsi
  Microsoft::Diagnostics::TriggerAggregatorStats *v16; // rax
  int *v17; // rax
  int v18; // eax
  const char *v19; // r9
  __m128i v20; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v21[200]; // [rsp+50h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  unsigned __int64 CycleTime; // [rsp+120h] [rbp+8h] BYREF
  Microsoft::Diagnostics::AsimovSyntheticEvent *v24; // [rsp+128h] [rbp+10h] BYREF
  __int64 v25; // [rsp+130h] [rbp+18h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v3 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  v24 = 0LL;
  v4 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  if ( v4 <= v3 )
    v5 = 0;
  else
    v5 = v4 - v3;
  v6 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v7 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v6);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)this + 96, v7);
  v8 = *((_DWORD *)this + 194);
  v9 = v8 + v5;
  if ( v8 + v5 < v8 )
    v9 = -1;
  *((_DWORD *)this + 194) = v9;
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  CurrentProcess = GetCurrentProcess();
  CycleTime = 0LL;
  QueryProcessCycleTime(CurrentProcess, &CycleTime);
  v12 = *((_QWORD *)this + 88);
  if ( CycleTime <= v12 )
    v13 = 0LL;
  else
    v13 = CycleTime - v12;
  v25 = v13;
  try
  {
    CycleTime = (unsigned __int64)operator new(0x4A0uLL);
    v20.m128i_i64[0] = (__int64)L"TriggerAggregatorStats";
    v20.m128i_i64[1] = 22LL;
    CycleTime = (unsigned __int64)Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                                    (Microsoft::Diagnostics::IAsimovEvent *)CycleTime,
                                    (__int64)&v20,
                                    0x1000000LL,
                                    0x400000000000LL,
                                    0,
                                    0,
                                    0);
    std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>::operator=<std::default_delete<Microsoft::Diagnostics::AsimovSyntheticEvent>,0>(
      (__int64 *)&v24,
      (__int64 *)&CycleTime);
    std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>::~unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>(&CycleTime);
    CycleTime = (UbiTime - *((_QWORD *)this + 87)) / 0x989680;
    v20.m128i_i64[0] = (__int64)L"ReportDurationSeconds";
    v20.m128i_i64[1] = 21LL;
    v14 = v24;
    v15 = (char *)v24 + 1128;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v24,
      (__int64)v24 + 1128,
      &v20,
      &CycleTime);
    v20.m128i_i64[0] = (__int64)L"UtcProcessCpuCycleCount";
    v20.m128i_i64[1] = 23LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v14, (__int64)v15, &v20, &v25);
    v20.m128i_i64[0] = (__int64)L"LogRawEventCount";
    v20.m128i_i64[1] = 16LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 716);
    v20.m128i_i64[0] = (__int64)L"TlgAggregateRawEventCount";
    v20.m128i_i64[1] = 25LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 712);
    v20.m128i_i64[0] = (__int64)L"FilteredRawEventCount";
    v20.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 720);
    v20.m128i_i64[0] = (__int64)L"PersistedMarkupMetricEventCount";
    v20.m128i_i64[1] = 31LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 728);
    v20.m128i_i64[0] = (__int64)L"PersistedTlgAggregateMetricEventCount";
    v20.m128i_i64[1] = 37LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 724);
    v20.m128i_i64[0] = (__int64)L"UploadBlockedBySamplingRateRawEventCount";
    v20.m128i_i64[1] = 40LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 732);
    v20.m128i_i64[0] = (__int64)L"UploadBlockedByMetricsOverrideRawEventCount";
    v20.m128i_i64[1] = 43LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 736);
    v20.m128i_i64[0] = (__int64)L"MaxActiveAggregateEventCount";
    v20.m128i_i64[1] = 28LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 740);
    v20.m128i_i64[0] = (__int64)L"MaxActiveUniqueEventNameCount";
    v20.m128i_i64[1] = 29LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 744);
    v20.m128i_i64[0] = (__int64)L"TriggerProcessingCpuCycleCount";
    v20.m128i_i64[1] = 30LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v14,
      (__int64)v15,
      &v20,
      (char *)this + 752);
    v20.m128i_i64[0] = (__int64)L"TriggerProcessingUbiDurationMillis";
    v20.m128i_i64[1] = 34LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 760);
    v20.m128i_i64[0] = (__int64)L"TriggerFinalizingCpuCycleCount";
    v20.m128i_i64[1] = 30LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v14,
      (__int64)v15,
      &v20,
      (char *)this + 768);
    v20.m128i_i64[0] = (__int64)L"TriggerFinalizingUbiDurationMillis";
    v20.m128i_i64[1] = 34LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 776);
    v20.m128i_i64[0] = (__int64)L"MeasurementOverheadCpuCycleCount";
    v20.m128i_i64[1] = 32LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v14,
      (__int64)v15,
      &v20,
      (char *)this + 784);
    v20.m128i_i64[0] = (__int64)L"DiskReadBytes";
    v20.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 792);
    v20.m128i_i64[0] = (__int64)L"DiskWriteBytes";
    v20.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 796);
    v20.m128i_i64[0] = (__int64)L"DiskReadCount";
    v20.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 800);
    v20.m128i_i64[0] = (__int64)L"DiskWriteCount";
    v20.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 804);
    v20.m128i_i64[0] = (__int64)L"DiskDeleteCount";
    v20.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 808);
    v20.m128i_i64[0] = (__int64)L"TriggerCacheMissCount";
    v20.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 812);
    v20.m128i_i64[0] = (__int64)L"MaxTriggerStorageElementCount";
    v20.m128i_i64[1] = 29LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 816);
    v20.m128i_i64[0] = (__int64)L"TriggerStorageSnapshotMemoryBytes";
    v20.m128i_i64[1] = 33LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 820);
    v20.m128i_i64[0] = (__int64)L"EventNameHashCollisionCount";
    v20.m128i_i64[1] = 27LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 824);
    v20.m128i_i64[0] = (__int64)L"AggregationKeyHashCollisionCount";
    v20.m128i_i64[1] = 32LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 828);
    v20.m128i_i64[0] = (__int64)L"JsonParseFailureCount";
    v20.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 832);
    v20.m128i_i64[0] = (__int64)L"RenderingFailureCount";
    v20.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 836);
    v20.m128i_i64[0] = (__int64)L"SourceEventProcessingFailureCount";
    v20.m128i_i64[1] = 33LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v14,
      (__int64)v15,
      &v20,
      (char *)this + 840);
    memset_0(v21, 0, 0x98uLL);
    v16 = Microsoft::Diagnostics::TriggerAggregatorStats::TriggerAggregatorStats((Microsoft::Diagnostics::TriggerAggregatorStats *)v21);
    *(_OWORD *)((char *)this + 696) = *(_OWORD *)v16;
    *(_OWORD *)((char *)this + 712) = *((_OWORD *)v16 + 1);
    *(_OWORD *)((char *)this + 728) = *((_OWORD *)v16 + 2);
    *(_OWORD *)((char *)this + 744) = *((_OWORD *)v16 + 3);
    *(_OWORD *)((char *)this + 760) = *((_OWORD *)v16 + 4);
    *(_OWORD *)((char *)this + 776) = *((_OWORD *)v16 + 5);
    *(_OWORD *)((char *)this + 792) = *((_OWORD *)v16 + 6);
    *(_OWORD *)((char *)this + 808) = *((_OWORD *)v16 + 7);
    *(_OWORD *)((char *)this + 824) = *((_OWORD *)v16 + 8);
    *((_QWORD *)this + 105) = *((_QWORD *)v16 + 18);
    if ( v14 )
    {
      v20 = 0LL;
      v17 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &CycleTime,
              (__int64)&v20);
      v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(v14, *v17);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5C1,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)(unsigned int)v18);
    }
    std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>::~unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>(&v24);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5C4,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v19);
  }
}
