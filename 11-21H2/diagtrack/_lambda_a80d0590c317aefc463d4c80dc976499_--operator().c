/*
 * XREFs of _lambda_a80d0590c317aefc463d4c80dc976499_::operator() @ 0x1800795E0
 * Callers:
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800DE1C4 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A748 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x18004BF60 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800794CC (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x18007953C (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180079C0C (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007C008 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_a80d0590c317aefc463d4c80dc976499_::operator()(__int64 a1, __int64 a2)
{
  char **Cpu0Name; // rax
  char **Cpu0Identifier; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  int v8[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 Src; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v11[2]; // [rsp+70h] [rbp-90h] BYREF
  int v12[8]; // [rsp+80h] [rbp-80h] BYREF
  int v13; // [rsp+A0h] [rbp-60h] BYREF
  int v14[226]; // [rsp+A8h] [rbp-58h] BYREF
  void **v15; // [rsp+430h] [rbp+330h]
  _BYTE v16[64]; // [rsp+440h] [rbp+340h] BYREF
  _BYTE v17[64]; // [rsp+480h] [rbp+380h] BYREF
  int v18[4]; // [rsp+4C0h] [rbp+3C0h] BYREF
  int v19; // [rsp+4D8h] [rbp+3D8h]

  *(_QWORD *)&Src = L"UsageAnalyzer_ScenarioStats_2";
  *((_QWORD *)&Src + 1) = 29LL;
  *(_OWORD *)v8 = Src;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (unsigned int)&v13,
    (unsigned int)v8,
    0x1000000,
    0,
    0,
    0,
    0);
  *(_QWORD *)&Src = L"ScenarioId";
  *((_QWORD *)&Src + 1) = 10LL;
  *(_OWORD *)v8 = Src;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)&v13);
  *(_QWORD *)&Src = *(_QWORD *)(a2 + 16) / 0x3E8uLL;
  *(_QWORD *)v8 = L"MatchingKCy";
  *(_QWORD *)&v8[2] = 11LL;
  v11[0] = (__int64)L"MatchingKCy";
  v11[1] = 11LL;
  *(_OWORD *)v9 = *(_OWORD *)v18;
  JsonBuilder::AddValue((char **)v14, v12, 0, (__int64)v9, (char **)v11, 0xF6u, 8u, (char *)&Src);
  *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( (_QWORD)Src && v19 )
  {
    *(_OWORD *)v9 = *(_OWORD *)v8;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)&v13,
      (int)v12,
      (int)v18,
      (int)v9,
      &Src);
  }
  *(_QWORD *)&Src = *(_QWORD *)(a2 + 24) / 0x3E8uLL;
  v11[0] = (__int64)L"EscalationKCy";
  v11[1] = 13LL;
  *(_QWORD *)v8 = L"EscalationKCy";
  *(_QWORD *)&v8[2] = 13LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  *(_OWORD *)v8 = *(_OWORD *)v18;
  JsonBuilder::AddValue((char **)v14, v12, 0, (__int64)v8, (char **)v9, 0xF6u, 8u, (char *)&Src);
  *(_QWORD *)&Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( (_QWORD)Src && v19 )
  {
    *(_OWORD *)v9 = *(_OWORD *)v11;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (int)&v13,
      (int)v12,
      (int)v18,
      (int)v9,
      &Src);
  }
  *(_QWORD *)v8 = L"EscalationDiskWriteKB";
  *(_QWORD *)&v8[2] = 21LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((unsigned int)&v13, (unsigned int)v18);
  *(_QWORD *)v8 = L"UniqueTriggerCandidates";
  *(_QWORD *)&v8[2] = 23LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((unsigned int)&v13, (unsigned int)v18);
  *(_QWORD *)v8 = L"SharedTriggerCandidates";
  *(_QWORD *)&v8[2] = 23LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((unsigned int)&v13, (unsigned int)v18);
  LODWORD(Src) = (int)*(float *)(a2 + 44);
  *(_QWORD *)v8 = L"TriggerCandidateBlame";
  *(_QWORD *)&v8[2] = 21LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((unsigned int)&v13, (unsigned int)v18);
  *(_QWORD *)v8 = L"UniqueUploadedTriggers";
  *(_QWORD *)&v8[2] = 22LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
    (__int64)&v13,
    (__int128 *)v18,
    (__m128i *)v9,
    (char *)(a2 + 52));
  *(_QWORD *)v8 = L"SharedUploadedTriggers";
  *(_QWORD *)&v8[2] = 22LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((unsigned int)&v13, (unsigned int)v18);
  LODWORD(Src) = (int)*(float *)(a2 + 48);
  *(_QWORD *)v8 = L"UploadedTriggerBlame";
  *(_QWORD *)&v8[2] = 20LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((unsigned int)&v13, (unsigned int)v18);
  *(_QWORD *)v8 = L"TriggerCandidatesScreenOff";
  *(_QWORD *)&v8[2] = 26LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
    (__int64)&v13,
    (__int128 *)v18,
    (__m128i *)v9,
    (char *)(a2 + 56));
  *(_QWORD *)v8 = L"StateModelAdvances";
  *(_QWORD *)&v8[2] = 18LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
    (__int64)&v13,
    (__int128 *)v18,
    (__m128i *)v9,
    (char *)(a2 + 58));
  *(_QWORD *)v8 = L"Finishes";
  *(_QWORD *)&v8[2] = 8LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
    (__int64)&v13,
    (__int128 *)v18,
    (__m128i *)v9,
    (char *)(a2 + 60));
  *(_QWORD *)v8 = L"Escalations";
  *(_QWORD *)&v8[2] = 11LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
    (__int64)&v13,
    (__int128 *)v18,
    (__m128i *)v9,
    (char *)(a2 + 62));
  *(_QWORD *)v8 = L"TimeCoveredSec";
  *(_QWORD *)&v8[2] = 14LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((unsigned int)&v13, (unsigned int)v18);
  Cpu0Name = (char **)Microsoft::Diagnostics::Utils::Os::GetCpu0Name(v12);
  *(_QWORD *)v8 = L"Cpu0Name";
  *(_QWORD *)&v8[2] = 8LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)&v13, v18, v9, Cpu0Name);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  Cpu0Identifier = (char **)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier((__int64)v12);
  *(_QWORD *)v8 = L"Cpu0Id";
  *(_QWORD *)&v8[2] = 6LL;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)&v13, v18, v9, Cpu0Identifier);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)&v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  v15 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)&v13, v5, v6, v7);
}
