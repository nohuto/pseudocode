/*
 * XREFs of ?LogDerivedEventStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802EB9DC
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A7944 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800759D0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075ACC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??0DerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E9B04 (--0DerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogDerivedEventStatsToSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  ULONGLONG UbiTime; // rdi
  HANDLE CurrentProcess; // rax
  int *v5; // rax
  Microsoft::Diagnostics::UsageAnalyzer::DerivedEventStats *v6; // rax
  __m128i Src_8; // [rsp+48h] [rbp-C0h] BYREF
  int v8[4]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i CycleTime_8; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v10; // [rsp+78h] [rbp-90h] BYREF
  char *v11; // [rsp+88h] [rbp-80h]
  int v12[4]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v13[139]; // [rsp+A8h] [rbp-60h] BYREF
  int v14[4]; // [rsp+500h] [rbp+3F8h] BYREF
  int v15; // [rsp+518h] [rbp+410h]

  v2 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328);
  v11 = (char *)this + 328;
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
  if ( *((_WORD *)this + 272) )
  {
    UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    CurrentProcess = GetCurrentProcess();
    CycleTime_8.m128i_i64[0] = 0LL;
    QueryProcessCycleTime(CurrentProcess, (PULONG64)&CycleTime_8);
    *(_QWORD *)v8 = (UbiTime - *((_QWORD *)this + 64)) / 0x989680;
    CycleTime_8.m128i_i64[0] = (CycleTime_8.m128i_i64[0] - *((_QWORD *)this + 65)) & -(__int64)(*((_QWORD *)this + 65) < CycleTime_8.m128i_i64[0]);
    Src_8.m128i_i64[0] = (__int64)L"UsageAnalyzer_DerivedEventStats_0";
    Src_8.m128i_i64[1] = 33LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v12,
      (__int64)&Src_8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    Src_8.m128i_i64[0] = (__int64)L"TimeCoveredSec";
    Src_8.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v12, (__int64)v14, &Src_8, v8);
    Src_8.m128i_i64[0] = (__int64)L"UtcProcessCy";
    Src_8.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v12,
      (__int64)v14,
      &Src_8,
      &CycleTime_8);
    CycleTime_8.m128i_i64[0] = (__int64)L"MaxLoadedScenarioCount";
    CycleTime_8.m128i_i64[1] = 22LL;
    Src_8.m128i_i64[0] = (__int64)L"MaxLoadedScenarioCount";
    Src_8.m128i_i64[1] = 22LL;
    *(_OWORD *)v8 = *(_OWORD *)v14;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v8, Src_8.m128i_i8, 0xF6u, 2u, (char *)this + 544);
    *(_QWORD *)v8 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v8 && v15 )
    {
      Src_8 = CycleTime_8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v12,
        &v10,
        (__int64)v14,
        &Src_8,
        v8);
    }
    Src_8.m128i_i64[0] = (__int64)L"EventListeningCy";
    Src_8.m128i_i64[1] = 16LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v12,
      (__int64)v14,
      &Src_8,
      (char *)this + 528);
    Src_8.m128i_i64[0] = (__int64)L"MatchingCy";
    Src_8.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v12,
      (__int64)v14,
      &Src_8,
      (char *)this + 536);
    Src_8.m128i_i64[0] = (__int64)L"EventGenerationCy";
    Src_8.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v12,
      (__int64)v14,
      &Src_8,
      (char *)this + 472);
    Src_8.m128i_i64[0] = (__int64)L"MemoryEstimationCy";
    Src_8.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v12,
      (__int64)v14,
      &Src_8,
      (char *)this + 560);
    Src_8.m128i_i64[0] = (__int64)L"EstimatedMaxMemoryBytes";
    Src_8.m128i_i64[1] = 23LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v12,
      (__int64)v14,
      &Src_8,
      (char *)this + 464);
    Src_8.m128i_i64[0] = (__int64)L"DerivedEventsGenerated";
    Src_8.m128i_i64[1] = 22LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v12,
      (__int64)v14,
      &Src_8,
      (char *)this + 480);
    Src_8.m128i_i64[0] = (__int64)L"ScenarioDefCacheMissCount";
    Src_8.m128i_i64[1] = 25LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v12,
      (__int64)v14,
      &Src_8,
      (char *)this + 552);
    CycleTime_8.m128i_i64[0] = (__int64)L"ScenarioStartCount";
    CycleTime_8.m128i_i64[1] = 18LL;
    Src_8.m128i_i64[0] = (__int64)L"ScenarioStartCount";
    Src_8.m128i_i64[1] = 18LL;
    *(_OWORD *)v8 = *(_OWORD *)v14;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v8, Src_8.m128i_i8, 0xF6u, 2u, (char *)this + 488);
    *(_QWORD *)v8 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v8 && v15 )
    {
      Src_8 = CycleTime_8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v12,
        &v10,
        (__int64)v14,
        &Src_8,
        v8);
    }
    CycleTime_8.m128i_i64[0] = (__int64)L"ScenarioCompleteCount";
    CycleTime_8.m128i_i64[1] = 21LL;
    Src_8.m128i_i64[0] = (__int64)L"ScenarioCompleteCount";
    Src_8.m128i_i64[1] = 21LL;
    *(_OWORD *)v8 = *(_OWORD *)v14;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v8, Src_8.m128i_i8, 0xF6u, 2u, (char *)this + 490);
    *(_QWORD *)v8 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v8 && v15 )
    {
      Src_8 = CycleTime_8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v12,
        &v10,
        (__int64)v14,
        &Src_8,
        v8);
    }
    CycleTime_8.m128i_i64[0] = (__int64)L"ScenarioFailedCount";
    CycleTime_8.m128i_i64[1] = 19LL;
    Src_8.m128i_i64[0] = (__int64)L"ScenarioFailedCount";
    Src_8.m128i_i64[1] = 19LL;
    *(_OWORD *)v8 = *(_OWORD *)v14;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v8, Src_8.m128i_i8, 0xF6u, 2u, (char *)this + 492);
    *(_QWORD *)v8 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v8 && v15 )
    {
      Src_8 = CycleTime_8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v12,
        &v10,
        (__int64)v14,
        &Src_8,
        v8);
    }
    CycleTime_8.m128i_i64[0] = (__int64)L"ScenarioCancelCount";
    CycleTime_8.m128i_i64[1] = 19LL;
    Src_8.m128i_i64[0] = (__int64)L"ScenarioCancelCount";
    Src_8.m128i_i64[1] = 19LL;
    *(_OWORD *)v8 = *(_OWORD *)v14;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v8, Src_8.m128i_i8, 0xF6u, 2u, (char *)this + 500);
    *(_QWORD *)v8 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v8 && v15 )
    {
      Src_8 = CycleTime_8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v12,
        &v10,
        (__int64)v14,
        &Src_8,
        v8);
    }
    CycleTime_8.m128i_i64[0] = (__int64)L"ScenarioTimeoutCount";
    CycleTime_8.m128i_i64[1] = 20LL;
    Src_8.m128i_i64[0] = (__int64)L"ScenarioTimeoutCount";
    Src_8.m128i_i64[1] = 20LL;
    *(_OWORD *)v8 = *(_OWORD *)v14;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v8, Src_8.m128i_i8, 0xF6u, 2u, (char *)this + 502);
    *(_QWORD *)v8 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v8 && v15 )
    {
      Src_8 = CycleTime_8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v12,
        &v10,
        (__int64)v14,
        &Src_8,
        v8);
    }
    CycleTime_8.m128i_i64[0] = (__int64)L"ScenarioAgeOutCount";
    CycleTime_8.m128i_i64[1] = 19LL;
    Src_8.m128i_i64[0] = (__int64)L"ScenarioAgeOutCount";
    Src_8.m128i_i64[1] = 19LL;
    *(_OWORD *)v8 = *(_OWORD *)v14;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v8, Src_8.m128i_i8, 0xF6u, 2u, (char *)this + 504);
    *(_QWORD *)v8 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v8 && v15 )
    {
      Src_8 = CycleTime_8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v12,
        &v10,
        (__int64)v14,
        &Src_8,
        v8);
    }
    CycleTime_8.m128i_i64[0] = (__int64)L"ScenarioThrottleCount";
    CycleTime_8.m128i_i64[1] = 21LL;
    Src_8.m128i_i64[0] = (__int64)L"ScenarioThrottleCount";
    Src_8.m128i_i64[1] = 21LL;
    *(_OWORD *)v8 = *(_OWORD *)v14;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v8, Src_8.m128i_i8, 0xF6u, 2u, (char *)this + 498);
    *(_QWORD *)v8 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v8 && v15 )
    {
      Src_8 = CycleTime_8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v12,
        &v10,
        (__int64)v14,
        &Src_8,
        v8);
    }
    Src_8.m128i_i64[0] = (__int64)L"MaxInflightScenarioCount";
    Src_8.m128i_i64[1] = 24LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v12,
      (__int64)v14,
      &Src_8,
      (char *)this + 456);
    Src_8.m128i_i64[0] = (__int64)L"UniqueTriggerCandidates";
    Src_8.m128i_i64[1] = 23LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v12,
      (__int64)v14,
      &Src_8,
      (char *)this + 428);
    Src_8.m128i_i64[0] = (__int64)L"SharedTriggerCandidates";
    Src_8.m128i_i64[1] = 23LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v12,
      (__int64)v14,
      &Src_8,
      (char *)this + 432);
    CycleTime_8.m128i_i64[0] = (__int64)L"TriggerCandidatesScreenOff";
    CycleTime_8.m128i_i64[1] = 26LL;
    Src_8.m128i_i64[0] = (__int64)L"TriggerCandidatesScreenOff";
    Src_8.m128i_i64[1] = 26LL;
    *(_OWORD *)v8 = *(_OWORD *)v14;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v8, Src_8.m128i_i8, 0xF6u, 2u, (char *)this + 448);
    *(_QWORD *)v8 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v8 && v15 )
    {
      Src_8 = CycleTime_8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v12,
        &v10,
        (__int64)v14,
        &Src_8,
        v8);
    }
    CycleTime_8.m128i_i32[0] = (int)*((float *)this + 109);
    Src_8.m128i_i64[0] = (__int64)L"TriggerCandidateBlame";
    Src_8.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v12,
      (__int64)v14,
      &Src_8,
      CycleTime_8.m128i_i8);
    CycleTime_8.m128i_i64[0] = (__int64)L"MatchedTriggerCount";
    CycleTime_8.m128i_i64[1] = 19LL;
    Src_8.m128i_i64[0] = (__int64)L"MatchedTriggerCount";
    Src_8.m128i_i64[1] = 19LL;
    *(_OWORD *)v8 = *(_OWORD *)v14;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v8, Src_8.m128i_i8, 0xF6u, 2u, (char *)this + 546);
    *(_QWORD *)v8 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v8 && v15 )
    {
      Src_8 = CycleTime_8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v12,
        &v10,
        (__int64)v14,
        &Src_8,
        v8);
    }
    CycleTime_8.m128i_i64[0] = (__int64)L"UnmatchedTriggerCount";
    CycleTime_8.m128i_i64[1] = 21LL;
    Src_8.m128i_i64[0] = (__int64)L"UnmatchedTriggerCount";
    Src_8.m128i_i64[1] = 21LL;
    *(_OWORD *)v8 = *(_OWORD *)v14;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v8, Src_8.m128i_i8, 0xF6u, 2u, (char *)this + 548);
    *(_QWORD *)v8 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v8 && v15 )
    {
      Src_8 = CycleTime_8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v12,
        &v10,
        (__int64)v14,
        &Src_8,
        v8);
    }
    CycleTime_8.m128i_i64[0] = (__int64)L"StateModelTransitionCount";
    CycleTime_8.m128i_i64[1] = 25LL;
    Src_8.m128i_i64[0] = (__int64)L"StateModelTransitionCount";
    Src_8.m128i_i64[1] = 25LL;
    *(_OWORD *)v8 = *(_OWORD *)v14;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v8, Src_8.m128i_i8, 0xF6u, 2u, (char *)this + 450);
    *(_QWORD *)v8 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v8 && v15 )
    {
      Src_8 = CycleTime_8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v12,
        &v10,
        (__int64)v14,
        &Src_8,
        v8);
    }
    CycleTime_8.m128i_i64[0] = (__int64)L"StateModelTransitionCountLowPower";
    CycleTime_8.m128i_i64[1] = 33LL;
    Src_8.m128i_i64[0] = (__int64)L"StateModelTransitionCountLowPower";
    Src_8.m128i_i64[1] = 33LL;
    *(_OWORD *)v8 = *(_OWORD *)v14;
    JsonBuilder::AddValue(v13, &v10, 0, (__int64)v8, Src_8.m128i_i8, 0xF6u, 2u, (char *)this + 484);
    *(_QWORD *)v8 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v8 && v15 )
    {
      Src_8 = CycleTime_8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v12,
        &v10,
        (__int64)v14,
        &Src_8,
        v8);
    }
    Src_8 = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &CycleTime_8,
           (__int64)&Src_8);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v12,
      *v5);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v12);
  }
  memset_0(v12, 0, 0xA0uLL);
  v6 = Microsoft::Diagnostics::UsageAnalyzer::DerivedEventStats::DerivedEventStats((Microsoft::Diagnostics::UsageAnalyzer::DerivedEventStats *)v12);
  *(_OWORD *)((char *)this + 408) = *(_OWORD *)v6;
  *(_OWORD *)((char *)this + 424) = *((_OWORD *)v6 + 1);
  *(_OWORD *)((char *)this + 440) = *((_OWORD *)v6 + 2);
  *(_OWORD *)((char *)this + 456) = *((_OWORD *)v6 + 3);
  *(_OWORD *)((char *)this + 472) = *((_OWORD *)v6 + 4);
  *(_OWORD *)((char *)this + 488) = *((_OWORD *)v6 + 5);
  *(_OWORD *)((char *)this + 504) = *((_OWORD *)v6 + 6);
  *(_OWORD *)((char *)this + 520) = *((_OWORD *)v6 + 7);
  *(_OWORD *)((char *)this + 536) = *((_OWORD *)v6 + 8);
  *(_OWORD *)((char *)this + 552) = *((_OWORD *)v6 + 9);
  _Mtx_unlock(v2);
}
