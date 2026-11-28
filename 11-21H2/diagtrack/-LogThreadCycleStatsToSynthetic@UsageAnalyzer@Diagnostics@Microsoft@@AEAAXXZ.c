/*
 * XREFs of ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AF7F8
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A76B4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A748 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800794CC (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180079C0C (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$SimpleDistroInfo@_K@23@@Z @ 0x1802AE0BC (-AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogThreadCycleStatsToSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  ULONGLONG UbiTime; // rbx
  char **Cpu0Name; // rax
  char **Cpu0Identifier; // rax
  HANDLE CurrentProcess; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  double v8; // xmm0_8
  double v9; // xmm0_8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r15
  __int64 v12; // rcx
  double v13; // xmm0_8
  double v14; // xmm0_8
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  void *v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rsi
  __int64 v27; // r14
  __int64 v28; // rbx
  unsigned __int64 v29; // r12
  int *v30; // rax
  unsigned __int64 v31; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v32[3]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v33; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 CycleTime; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 CycleTime_8[2]; // [rsp+78h] [rbp-90h]
  __int128 v36; // [rsp+88h] [rbp-80h]
  __int128 v37; // [rsp+98h] [rbp-70h]
  __m128i v38; // [rsp+A8h] [rbp-60h]
  __m128i v39; // [rsp+B8h] [rbp-50h]
  __m128i v40; // [rsp+C8h] [rbp-40h]
  __m128i v41; // [rsp+D8h] [rbp-30h]
  __int128 v42; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v43; // [rsp+F8h] [rbp-10h] BYREF
  _Mtx_t v44; // [rsp+100h] [rbp-8h]
  __int128 v45; // [rsp+108h] [rbp+0h] BYREF
  __int128 v46; // [rsp+118h] [rbp+10h] BYREF
  __int128 v47; // [rsp+128h] [rbp+20h] BYREF
  __m128i v48; // [rsp+138h] [rbp+30h] BYREF
  __m128i v49; // [rsp+148h] [rbp+40h] BYREF
  __m128i v50; // [rsp+158h] [rbp+50h] BYREF
  __m128i v51; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v52[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v53[32]; // [rsp+198h] [rbp+90h] BYREF
  int v54[264]; // [rsp+1B8h] [rbp+B0h] BYREF
  _OWORD v55[4]; // [rsp+5D8h] [rbp+4D0h] BYREF

  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  CycleTime_8[0] = (unsigned __int64)L"UsageAnalyzer_PerfStats_0";
  CycleTime_8[1] = 25LL;
  v45 = *(_OWORD *)CycleTime_8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v54,
    (__int64)&v45,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  Cpu0Name = (char **)Microsoft::Diagnostics::Utils::Os::GetCpu0Name((__int64)v52);
  *(_QWORD *)&v36 = L"Cpu0Name";
  *((_QWORD *)&v36 + 1) = 8LL;
  v46 = v36;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v54, v55, &v46, Cpu0Name);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
  Cpu0Identifier = (char **)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier((__int64)v53);
  *(_QWORD *)&v37 = L"Cpu0Id";
  *((_QWORD *)&v37 + 1) = 6LL;
  v47 = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v54, v55, &v47, Cpu0Identifier);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
  v44 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936));
  v43 = (UbiTime - *((_QWORD *)this + 148)) / 0x989680;
  v38.m128i_i64[0] = (__int64)L"TimeCoveredSec";
  v38.m128i_i64[1] = 14LL;
  v48 = v38;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v54,
    (__int64)v55,
    &v48,
    (char *)&v43);
  *((_QWORD *)this + 148) = UbiTime;
  CurrentProcess = GetCurrentProcess();
  CycleTime = 0LL;
  QueryProcessCycleTime(CurrentProcess, &CycleTime);
  v6 = CycleTime;
  v31 = ((CycleTime - *((_QWORD *)this + 147)) & -(__int64)(*((_QWORD *)this + 147) < CycleTime)) / 0x3E8;
  v39.m128i_i64[0] = (__int64)L"UtcProcessKCy";
  v39.m128i_i64[1] = 13LL;
  v49 = v39;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v54,
    (__int64)v55,
    &v49,
    (char *)&v31);
  *((_QWORD *)this + 147) = v6;
  v40.m128i_i64[0] = (__int64)L"ConsumerCallbackCy";
  v40.m128i_i64[1] = 18LL;
  v50 = v40;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField((__int64)v54, &v50, (double *)this + 127);
  v7 = *((_QWORD *)this + 127);
  if ( v7 < 0 )
    v8 = (double)(int)(*((_DWORD *)this + 254) & 1 | ((unsigned __int64)v7 >> 1))
       + (double)(int)(*((_DWORD *)this + 254) & 1 | ((unsigned __int64)v7 >> 1));
  else
    v8 = (double)(int)v7;
  v9 = v8 * *((double *)this + 130);
  v10 = 0LL;
  if ( v9 >= 9.223372036854776e18 )
  {
    v9 = v9 - 9.223372036854776e18;
    if ( v9 < 9.223372036854776e18 )
      v10 = 0x8000000000000000uLL;
  }
  v11 = v10 + (unsigned int)(int)v9;
  v41.m128i_i64[0] = (__int64)L"DefaultPersistCy";
  v41.m128i_i64[1] = 16LL;
  v51 = v41;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField((__int64)v54, &v51, (double *)this + 132);
  v12 = *((_QWORD *)this + 132);
  if ( v12 < 0 )
    v13 = (double)(int)(*((_DWORD *)this + 264) & 1 | ((unsigned __int64)v12 >> 1))
        + (double)(int)(*((_DWORD *)this + 264) & 1 | ((unsigned __int64)v12 >> 1));
  else
    v13 = (double)(int)v12;
  v14 = v13 * *((double *)this + 135);
  v15 = 0LL;
  if ( v14 >= 9.223372036854776e18 )
  {
    v14 = v14 - 9.223372036854776e18;
    if ( v14 < 9.223372036854776e18 )
      v15 = 0x8000000000000000uLL;
  }
  v16 = v15 + (unsigned int)(int)v14;
  *(_QWORD *)&v42 = L"UpdateRulesCy";
  *((_QWORD *)&v42 + 1) = 13LL;
  *(_OWORD *)&v32[1] = v42;
  Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField(
    (__int64)v54,
    (__m128i *)&v32[1],
    (double *)this + 137);
  v33 = 0LL;
  QueryThreadCycleTime(ThreadHandle, &v33);
  v17 = *((_QWORD *)this + 114);
  v18 = v33;
  if ( v33 <= v17 )
    v19 = 0LL;
  else
    v19 = v33 - v17;
  v31 = ((v19 - v16) & -(__int64)(v16 < v19)) / 0x3E8;
  *(_QWORD *)&v42 = L"MatchEngineOverheadKCy";
  *((_QWORD *)&v42 + 1) = 22LL;
  *(_OWORD *)&v32[1] = v42;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v54,
    (__int64)v55,
    (__m128i *)&v32[1],
    (char *)&v31);
  v20 = *((_QWORD *)this + 114);
  if ( v20 < v18 )
    v20 = v18;
  *((_QWORD *)this + 114) = v20;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A70, 0LL, 0LL) )
    v21 = *(void **)(xmmword_180404A70 + 24);
  else
    v21 = 0LL;
  v33 = 0LL;
  QueryThreadCycleTime(v21, &v33);
  v22 = *((_QWORD *)this + 115);
  v23 = v33;
  if ( v33 <= v22 )
    v24 = 0LL;
  else
    v24 = v33 - v22;
  v31 = v24 / 0x3E8;
  v41.m128i_i64[0] = (__int64)L"MetadataEngineOverheadKCy";
  v41.m128i_i64[1] = 25LL;
  *(__m128i *)&v32[1] = v41;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v54,
    (__int64)v55,
    (__m128i *)&v32[1],
    (char *)&v31);
  v25 = *((_QWORD *)this + 115);
  if ( v25 < v23 )
    v25 = v23;
  *((_QWORD *)this + 115) = v25;
  v26 = 0LL;
  v27 = xmmword_180404BA0;
  v28 = qword_180404B98;
  v29 = 0LL;
  while ( v28 != v27 )
  {
    v33 = 0LL;
    QueryThreadCycleTime(*(HANDLE *)(v28 + 16), &v33);
    v26 += v33;
    v29 = v26;
    v28 += 24LL;
  }
  v31 = ((((v29 - *((_QWORD *)this + 116)) & -(__int64)(*((_QWORD *)this + 116) < v29)) - v11) & -(__int64)(v11 < ((v29 - *((_QWORD *)this + 116)) & -(__int64)(*((_QWORD *)this + 116) < v29))))
      / 0x3E8;
  v40.m128i_i64[0] = (__int64)L"ConsumerThreadOverheadKCy";
  v40.m128i_i64[1] = 25LL;
  *(__m128i *)&v32[1] = v40;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v54,
    (__int64)v55,
    (__m128i *)&v32[1],
    (char *)&v31);
  if ( *((_QWORD *)this + 116) >= v29 )
    v29 = *((_QWORD *)this + 116);
  *((_QWORD *)this + 116) = v29;
  v31 = *((_QWORD *)this + 145) / 0x3E8uLL;
  v39.m128i_i64[0] = (__int64)L"TotalUploadKCy";
  v39.m128i_i64[1] = 14LL;
  *(__m128i *)&v32[1] = v39;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v54,
    (__int64)v55,
    (__m128i *)&v32[1],
    (char *)&v31);
  *((_QWORD *)this + 145) = 0LL;
  v31 = *((_QWORD *)this + 146) / 0x3E8uLL;
  v38.m128i_i64[0] = (__int64)L"TotalSettingsDlKCy";
  v38.m128i_i64[1] = 18LL;
  *(__m128i *)&v32[1] = v38;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v54,
    (__int64)v55,
    (__m128i *)&v32[1],
    (char *)&v31);
  *((_QWORD *)this + 146) = 0LL;
  v31 = *((_QWORD *)this + 142) / 0x3E8uLL;
  *(_QWORD *)&v37 = L"TotalScenarioListeningKCy";
  *((_QWORD *)&v37 + 1) = 25LL;
  *(_OWORD *)&v32[1] = v37;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v54,
    (__int64)v55,
    (__m128i *)&v32[1],
    (char *)&v31);
  *((_QWORD *)this + 142) = 0LL;
  v31 = *((_QWORD *)this + 143) / 0x3E8uLL;
  *(_QWORD *)&v36 = L"TotalScenarioMatchEngineKCy";
  *((_QWORD *)&v36 + 1) = 27LL;
  *(_OWORD *)&v32[1] = v36;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v54,
    (__int64)v55,
    (__m128i *)&v32[1],
    (char *)&v31);
  *((_QWORD *)this + 143) = 0LL;
  v31 = *((_QWORD *)this + 144) / 0x3E8uLL;
  CycleTime_8[0] = (unsigned __int64)L"TotalEscalationKCy";
  CycleTime_8[1] = 18LL;
  *(_OWORD *)&v32[1] = *(_OWORD *)CycleTime_8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v54,
    (__int64)v55,
    (__m128i *)&v32[1],
    (char *)&v31);
  *((_QWORD *)this + 144) = 0LL;
  _Mtx_unlock(v44);
  *(_OWORD *)&v32[1] = 0LL;
  v30 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &CycleTime,
          (__int64)&v32[1]);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v54,
    *v30);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v54);
}
