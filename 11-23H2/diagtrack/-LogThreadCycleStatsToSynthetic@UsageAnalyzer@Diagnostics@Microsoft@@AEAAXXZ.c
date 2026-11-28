/*
 * XREFs of ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802ED0A8
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A7944 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180075F6C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800EB58C (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180154C08 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$SimpleDistroInfo@_K@23@@Z @ 0x1802EA7EC (-AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogThreadCycleStatsToSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  ULONGLONG UbiTime; // rbx
  void **Cpu0Name; // rax
  void **Cpu0Identifier; // rax
  HANDLE CurrentProcess; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  double v8; // xmm0_8
  double v9; // xmm0_8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r14
  __int64 v12; // rcx
  double v13; // xmm0_8
  double v14; // xmm0_8
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rdi
  void *v18; // rcx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rdi
  __int64 v21; // r15
  __int64 i; // rbx
  unsigned __int64 v23; // rax
  int *v24; // rax
  unsigned __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG v26; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v27; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v28; // [rsp+68h] [rbp-A0h]
  unsigned __int64 CycleTime[2]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v30; // [rsp+88h] [rbp-80h]
  __m128i v31; // [rsp+98h] [rbp-70h]
  __m128i v32; // [rsp+A8h] [rbp-60h]
  __m128i v33; // [rsp+B8h] [rbp-50h]
  __m128i v34; // [rsp+C8h] [rbp-40h]
  __m128i v35; // [rsp+D8h] [rbp-30h]
  __m128i v36; // [rsp+E8h] [rbp-20h] BYREF
  _Mtx_t v37; // [rsp+F8h] [rbp-10h]
  __m128i v38; // [rsp+108h] [rbp+0h] BYREF
  __m128i v39; // [rsp+118h] [rbp+10h] BYREF
  __m128i v40; // [rsp+128h] [rbp+20h] BYREF
  __m128i v41; // [rsp+138h] [rbp+30h] BYREF
  __m128i v42; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v43[4]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v44[4]; // [rsp+178h] [rbp+70h] BYREF
  int v45[282]; // [rsp+198h] [rbp+90h] BYREF
  __int128 v46[3]; // [rsp+600h] [rbp+4F8h] BYREF

  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  v30.m128i_i64[0] = (__int64)L"UsageAnalyzer_PerfStats_0";
  v30.m128i_i64[1] = 25LL;
  v36 = v30;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v45,
    (__int64)&v36,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  Cpu0Name = (void **)Microsoft::Diagnostics::Utils::Os::GetCpu0Name(v43);
  v31.m128i_i64[0] = (__int64)L"Cpu0Name";
  v31.m128i_i64[1] = 8LL;
  v38 = v31;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v45, v46, &v38, Cpu0Name);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
  Cpu0Identifier = (void **)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier(v44);
  v32.m128i_i64[0] = (__int64)L"Cpu0Id";
  v32.m128i_i64[1] = 6LL;
  v39 = v32;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v45, v46, &v39, Cpu0Identifier);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
  v37 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1176);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1176));
  v26 = (UbiTime - *((_QWORD *)this + 178)) / 0x989680;
  v33.m128i_i64[0] = (__int64)L"TimeCoveredSec";
  v33.m128i_i64[1] = 14LL;
  v40 = v33;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v45, (__int64)v46, &v40, &v26);
  *((_QWORD *)this + 178) = UbiTime;
  CurrentProcess = GetCurrentProcess();
  CycleTime[0] = 0LL;
  QueryProcessCycleTime(CurrentProcess, CycleTime);
  v6 = CycleTime[0];
  v25 = ((CycleTime[0] - *((_QWORD *)this + 177)) & -(__int64)(*((_QWORD *)this + 177) < CycleTime[0])) / 0x3E8;
  v34.m128i_i64[0] = (__int64)L"UtcProcessKCy";
  v34.m128i_i64[1] = 13LL;
  v41 = v34;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v45, (__int64)v46, &v41, &v25);
  *((_QWORD *)this + 177) = v6;
  v35.m128i_i64[0] = (__int64)L"ConsumerCallbackCy";
  v35.m128i_i64[1] = 18LL;
  v42 = v35;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField((__int64)v45, &v42, (double *)this + 157);
  v7 = *((_QWORD *)this + 157);
  if ( v7 < 0 )
    v8 = (double)(int)(*((_DWORD *)this + 314) & 1 | ((unsigned __int64)v7 >> 1))
       + (double)(int)(*((_DWORD *)this + 314) & 1 | ((unsigned __int64)v7 >> 1));
  else
    v8 = (double)(int)v7;
  v9 = v8 * *((double *)this + 160);
  v10 = 0LL;
  if ( v9 >= 9.223372036854776e18 )
  {
    v9 = v9 - 9.223372036854776e18;
    if ( v9 < 9.223372036854776e18 )
      v10 = 0x8000000000000000uLL;
  }
  v11 = v10 + (unsigned int)(int)v9;
  v28.m128i_i64[0] = (__int64)L"DefaultPersistCy";
  v28.m128i_i64[1] = 16LL;
  v27 = v28;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField((__int64)v45, &v27, (double *)this + 162);
  v12 = *((_QWORD *)this + 162);
  if ( v12 < 0 )
    v13 = (double)(int)(*((_DWORD *)this + 324) & 1 | ((unsigned __int64)v12 >> 1))
        + (double)(int)(*((_DWORD *)this + 324) & 1 | ((unsigned __int64)v12 >> 1));
  else
    v13 = (double)(int)v12;
  v14 = v13 * *((double *)this + 165);
  v15 = 0LL;
  if ( v14 >= 9.223372036854776e18 )
  {
    v14 = v14 - 9.223372036854776e18;
    if ( v14 < 9.223372036854776e18 )
      v15 = 0x8000000000000000uLL;
  }
  v16 = v15 + (unsigned int)(int)v14;
  v28.m128i_i64[0] = (__int64)L"UpdateRulesCy";
  v28.m128i_i64[1] = 13LL;
  v27 = v28;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField((__int64)v45, &v27, (double *)this + 167);
  v26 = 0LL;
  QueryThreadCycleTime(*((HANDLE *)&xmmword_1804560F0 + 1), &v26);
  v17 = v26;
  v25 = ((((v26 - *((_QWORD *)this + 144)) & -(__int64)(*((_QWORD *)this + 144) < v26)) - v16) & -(__int64)(v16 < ((v26 - *((_QWORD *)this + 144)) & -(__int64)(*((_QWORD *)this + 144) < v26))))
      / 0x3E8;
  v28.m128i_i64[0] = (__int64)L"MatchEngineOverheadKCy";
  v28.m128i_i64[1] = 22LL;
  v27 = v28;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v45, (__int64)v46, &v27, &v25);
  if ( *((_QWORD *)this + 144) >= v17 )
    v17 = *((_QWORD *)this + 144);
  *((_QWORD *)this + 144) = v17;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456150 + 1, 0LL, 0LL) )
    v18 = (void *)*((_QWORD *)*(&xmmword_180456150 + 1) + 3);
  else
    v18 = 0LL;
  v26 = 0LL;
  QueryThreadCycleTime(v18, &v26);
  v19 = v26;
  v25 = ((v26 - *((_QWORD *)this + 145)) & -(__int64)(*((_QWORD *)this + 145) < v26)) / 0x3E8;
  v35.m128i_i64[0] = (__int64)L"MetadataEngineOverheadKCy";
  v35.m128i_i64[1] = 25LL;
  v27 = v35;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v45, (__int64)v46, &v27, &v25);
  if ( *((_QWORD *)this + 145) >= v19 )
    v19 = *((_QWORD *)this + 145);
  *((_QWORD *)this + 145) = v19;
  v20 = 0LL;
  v21 = xmmword_1804562A0;
  for ( i = qword_180456298; i != v21; i += 24LL )
  {
    v26 = 0LL;
    QueryThreadCycleTime(*(HANDLE *)(i + 16), &v26);
    v20 += v26;
  }
  v25 = ((((v20 - *((_QWORD *)this + 146)) & -(__int64)(*((_QWORD *)this + 146) < v20)) - v11) & -(__int64)(v11 < ((v20 - *((_QWORD *)this + 146)) & -(__int64)(*((_QWORD *)this + 146) < v20))))
      / 0x3E8;
  v34.m128i_i64[0] = (__int64)L"ConsumerThreadOverheadKCy";
  v34.m128i_i64[1] = 25LL;
  v27 = v34;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v45, (__int64)v46, &v27, &v25);
  v23 = *((_QWORD *)this + 146);
  if ( v23 < v20 )
    v23 = v20;
  *((_QWORD *)this + 146) = v23;
  v25 = *((_QWORD *)this + 175) / 0x3E8uLL;
  v33.m128i_i64[0] = (__int64)L"TotalUploadKCy";
  v33.m128i_i64[1] = 14LL;
  v27 = v33;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v45, (__int64)v46, &v27, &v25);
  *((_QWORD *)this + 175) = 0LL;
  v25 = *((_QWORD *)this + 176) / 0x3E8uLL;
  v32.m128i_i64[0] = (__int64)L"TotalSettingsDlKCy";
  v32.m128i_i64[1] = 18LL;
  v27 = v32;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v45, (__int64)v46, &v27, &v25);
  *((_QWORD *)this + 176) = 0LL;
  v25 = *((_QWORD *)this + 172) / 0x3E8uLL;
  v31.m128i_i64[0] = (__int64)L"TotalScenarioListeningKCy";
  v31.m128i_i64[1] = 25LL;
  v27 = v31;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v45, (__int64)v46, &v27, &v25);
  *((_QWORD *)this + 172) = 0LL;
  v25 = *((_QWORD *)this + 173) / 0x3E8uLL;
  v30.m128i_i64[0] = (__int64)L"TotalScenarioMatchEngineKCy";
  v30.m128i_i64[1] = 27LL;
  v27 = v30;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v45, (__int64)v46, &v27, &v25);
  *((_QWORD *)this + 173) = 0LL;
  v25 = *((_QWORD *)this + 174) / 0x3E8uLL;
  v36.m128i_i64[0] = (__int64)L"TotalEscalationKCy";
  v36.m128i_i64[1] = 18LL;
  v27 = v36;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v45, (__int64)v46, &v27, &v25);
  *((_QWORD *)this + 174) = 0LL;
  _Mtx_unlock(v37);
  v27 = 0LL;
  v24 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          CycleTime,
          (__int64)&v27);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v45,
    *v24);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v45);
}
