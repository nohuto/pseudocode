/*
 * XREFs of _lambda_a80d0590c317aefc463d4c80dc976499_::operator() @ 0x1800EAB44
 * Callers:
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E9DA4 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800759D0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075ACC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800EB58C (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180154C08 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_a80d0590c317aefc463d4c80dc976499_::operator()(char *a1, __int64 a2)
{
  __int64 Cpu0Name; // rax
  char *v5; // rcx
  __int64 Cpu0Identifier; // rax
  char *v7; // rcx
  __int64 v8[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v9[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v10[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v11; // [rsp+70h] [rbp-90h] BYREF
  __int64 v12[4]; // [rsp+80h] [rbp-80h] BYREF
  int v13[4]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v14[139]; // [rsp+B0h] [rbp-50h] BYREF
  int v15[4]; // [rsp+508h] [rbp+408h] BYREF
  int v16; // [rsp+520h] [rbp+420h]

  v10[0] = (__int64)L"UsageAnalyzer_ScenarioStats_2";
  v10[1] = 29LL;
  *(_OWORD *)v8 = *(_OWORD *)v10;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v13,
    (__int64)v8,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v12[0] = (__int64)L"ScenarioId";
  v12[1] = 10LL;
  v10[0] = (__int64)L"ScenarioId";
  v10[1] = 10LL;
  *(_OWORD *)v8 = *(_OWORD *)v15;
  JsonBuilder::AddValue(v14, v9, 0, (__int64)v8, (char *)v10, 0xFBu, 0x10u, (char *)a2);
  v10[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
  if ( v10[0] )
  {
    v9[2] = 0;
    if ( v16 )
    {
      *(_OWORD *)v8 = *(_OWORD *)v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v13,
        v9,
        (__int64)v15,
        (__m128i *)v8,
        v10);
    }
  }
  v10[0] = *(_QWORD *)(a2 + 16) / 0x3E8uLL;
  v8[0] = (__int64)L"MatchingKCy";
  v8[1] = 11LL;
  v12[0] = (__int64)L"MatchingKCy";
  v12[1] = 11LL;
  *(_OWORD *)v9 = *(_OWORD *)v15;
  JsonBuilder::AddValue(v14, &v11, 0, (__int64)v9, (char *)v12, 0xF6u, 8u, (char *)v10);
  v10[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( v10[0] )
  {
    DWORD2(v11) = 0;
    if ( v16 )
    {
      *(_OWORD *)v9 = *(_OWORD *)v8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v13,
        &v11,
        (__int64)v15,
        (__m128i *)v9,
        v10);
    }
  }
  v10[0] = *(_QWORD *)(a2 + 24) / 0x3E8uLL;
  v12[0] = (__int64)L"EscalationKCy";
  v12[1] = 13LL;
  v8[0] = (__int64)L"EscalationKCy";
  v8[1] = 13LL;
  *(_OWORD *)v9 = *(_OWORD *)v15;
  JsonBuilder::AddValue(v14, &v11, 0, (__int64)v9, (char *)v8, 0xF6u, 8u, (char *)v10);
  v10[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( v10[0] )
  {
    DWORD2(v11) = 0;
    if ( v16 )
    {
      *(_OWORD *)v9 = *(_OWORD *)v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v13,
        &v11,
        (__int64)v15,
        (__m128i *)v9,
        v10);
    }
  }
  v8[0] = (__int64)L"EscalationDiskWriteKB";
  v8[1] = 21LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v13,
    (__int64)v15,
    (__m128i *)v9,
    (char *)(a2 + 32));
  v8[0] = (__int64)L"UniqueTriggerCandidates";
  v8[1] = 23LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v13,
    (__int64)v15,
    (__m128i *)v9,
    (char *)(a2 + 36));
  v8[0] = (__int64)L"SharedTriggerCandidates";
  v8[1] = 23LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v13,
    (__int64)v15,
    (__m128i *)v9,
    (char *)(a2 + 40));
  LODWORD(v10[0]) = (int)*(float *)(a2 + 44);
  v12[0] = (__int64)L"TriggerCandidateBlame";
  v12[1] = 21LL;
  v8[0] = (__int64)L"TriggerCandidateBlame";
  v8[1] = 21LL;
  *(_OWORD *)v9 = *(_OWORD *)v15;
  JsonBuilder::AddValue(v14, &v11, 0, (__int64)v9, (char *)v8, 0xF6u, 4u, (char *)v10);
  v10[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( v10[0] )
  {
    DWORD2(v11) = 0;
    if ( v16 )
    {
      *(_OWORD *)v9 = *(_OWORD *)v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v13,
        &v11,
        (__int64)v15,
        (__m128i *)v9,
        v10);
    }
  }
  v12[0] = (__int64)L"UniqueUploadedTriggers";
  v12[1] = 22LL;
  v8[0] = (__int64)L"UniqueUploadedTriggers";
  v8[1] = 22LL;
  *(_OWORD *)v9 = *(_OWORD *)v15;
  JsonBuilder::AddValue(v14, &v11, 0, (__int64)v9, (char *)v8, 0xF6u, 2u, (char *)(a2 + 52));
  v10[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( v10[0] )
  {
    DWORD2(v11) = 0;
    if ( v16 )
    {
      *(_OWORD *)v9 = *(_OWORD *)v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v13,
        &v11,
        (__int64)v15,
        (__m128i *)v9,
        v10);
    }
  }
  v8[0] = (__int64)L"SharedUploadedTriggers";
  v8[1] = 22LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v13,
    (__int64)v15,
    (__m128i *)v9,
    (char *)(a2 + 40));
  LODWORD(v10[0]) = (int)*(float *)(a2 + 48);
  v12[0] = (__int64)L"UploadedTriggerBlame";
  v12[1] = 20LL;
  v8[0] = (__int64)L"UploadedTriggerBlame";
  v8[1] = 20LL;
  *(_OWORD *)v9 = *(_OWORD *)v15;
  JsonBuilder::AddValue(v14, &v11, 0, (__int64)v9, (char *)v8, 0xF6u, 4u, (char *)v10);
  v10[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( v10[0] )
  {
    DWORD2(v11) = 0;
    if ( v16 )
    {
      *(_OWORD *)v9 = *(_OWORD *)v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v13,
        &v11,
        (__int64)v15,
        (__m128i *)v9,
        v10);
    }
  }
  v12[0] = (__int64)L"TriggerCandidatesScreenOff";
  v12[1] = 26LL;
  v8[0] = (__int64)L"TriggerCandidatesScreenOff";
  v8[1] = 26LL;
  *(_OWORD *)v9 = *(_OWORD *)v15;
  JsonBuilder::AddValue(v14, &v11, 0, (__int64)v9, (char *)v8, 0xF6u, 2u, (char *)(a2 + 56));
  v10[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( v10[0] )
  {
    DWORD2(v11) = 0;
    if ( v16 )
    {
      *(_OWORD *)v9 = *(_OWORD *)v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v13,
        &v11,
        (__int64)v15,
        (__m128i *)v9,
        v10);
    }
  }
  v12[0] = (__int64)L"StateModelAdvances";
  v12[1] = 18LL;
  v8[0] = (__int64)L"StateModelAdvances";
  v8[1] = 18LL;
  *(_OWORD *)v9 = *(_OWORD *)v15;
  JsonBuilder::AddValue(v14, &v11, 0, (__int64)v9, (char *)v8, 0xF6u, 2u, (char *)(a2 + 58));
  v10[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( v10[0] )
  {
    DWORD2(v11) = 0;
    if ( v16 )
    {
      *(_OWORD *)v9 = *(_OWORD *)v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v13,
        &v11,
        (__int64)v15,
        (__m128i *)v9,
        v10);
    }
  }
  v12[0] = (__int64)L"Finishes";
  v12[1] = 8LL;
  v8[0] = (__int64)L"Finishes";
  v8[1] = 8LL;
  *(_OWORD *)v9 = *(_OWORD *)v15;
  JsonBuilder::AddValue(v14, &v11, 0, (__int64)v9, (char *)v8, 0xF6u, 2u, (char *)(a2 + 60));
  v10[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( v10[0] )
  {
    DWORD2(v11) = 0;
    if ( v16 )
    {
      *(_OWORD *)v9 = *(_OWORD *)v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v13,
        &v11,
        (__int64)v15,
        (__m128i *)v9,
        v10);
    }
  }
  v12[0] = (__int64)L"Escalations";
  v12[1] = 11LL;
  v8[0] = (__int64)L"Escalations";
  v8[1] = 11LL;
  *(_OWORD *)v9 = *(_OWORD *)v15;
  JsonBuilder::AddValue(v14, &v11, 0, (__int64)v9, (char *)v8, 0xF6u, 2u, (char *)(a2 + 62));
  v10[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( v10[0] )
  {
    DWORD2(v11) = 0;
    if ( v16 )
    {
      *(_OWORD *)v9 = *(_OWORD *)v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v13,
        &v11,
        (__int64)v15,
        (__m128i *)v9,
        v10);
    }
  }
  v8[0] = (__int64)L"TimeCoveredSec";
  v8[1] = 14LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v13, (__int64)v15, (__m128i *)v9, a1);
  Cpu0Name = Microsoft::Diagnostics::Utils::Os::GetCpu0Name(v12);
  *((_QWORD *)&v11 + 1) = 8LL;
  v5 = (char *)Cpu0Name;
  if ( *(_QWORD *)(Cpu0Name + 24) >= 8uLL )
    v5 = *(char **)Cpu0Name;
  *((_QWORD *)&v11 + 1) = *(_QWORD *)(Cpu0Name + 16);
  v8[0] = (__int64)L"Cpu0Name";
  v8[1] = 8LL;
  *(_OWORD *)v9 = *(_OWORD *)v15;
  JsonBuilder::AddValue(v14, &v11, 0, (__int64)v9, (char *)v8, 0xF5u, 2 * DWORD2(v11), v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  Cpu0Identifier = Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier(v12);
  *((_QWORD *)&v11 + 1) = 6LL;
  v7 = (char *)Cpu0Identifier;
  if ( *(_QWORD *)(Cpu0Identifier + 24) >= 8uLL )
    v7 = *(char **)Cpu0Identifier;
  *((_QWORD *)&v11 + 1) = *(_QWORD *)(Cpu0Identifier + 16);
  v8[0] = (__int64)L"Cpu0Id";
  v8[1] = 6LL;
  *(_OWORD *)v9 = *(_OWORD *)v15;
  JsonBuilder::AddValue(v14, &v11, 0, (__int64)v9, (char *)v8, 0xF5u, 2 * DWORD2(v11), v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v13,
    0);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v13);
}
