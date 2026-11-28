/*
 * XREFs of ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800649B8
 * Callers:
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800B06FC (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800426CC (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage@23@XZ @ 0x18004A0DC (-GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180061A7C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800620E4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180062848 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x180062C28 (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x180062F34 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x180062F8C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800631D0 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x18006361C (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800645A4 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ?IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z @ 0x1800651F8 (-IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z.c)
 *     ?CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x180065B70 (-CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenar.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x180065CEC (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007ABFC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B6300 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$shuffle@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@std@@V?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@0@0$$QEAV?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@0@@Z @ 0x1800D2268 (--$shuffle@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U_GUID@@@std@@@std@@@std@@V-$line.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800E73EC (--$_Emplace_reallocate@V-$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@-$vect.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     _lambda_7acfbfc9746b74935529e80191145f47_::operator() @ 0x180137A1C (_lambda_7acfbfc9746b74935529e80191145f47_--operator().c)
 *     ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVITriggerInst@23@K_K3@Z @ 0x180137AA8 (-ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV-$shared_ptr@$$.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?GetInflightScenarioLowerBoundMemorySizeEstimate@MatchEngine@Diagnostics@Microsoft@@AEBA_KAEBVIScenarioDef@23@@Z @ 0x180233468 (-GetInflightScenarioLowerBoundMemorySizeEstimate@MatchEngine@Diagnostics@Microsoft@@AEBA_KAEBVIS.c)
 *     ?ReportInflightScenarioMemoryUsage@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K1@Z @ 0x180233A14 (-ReportInflightScenarioMemoryUsage@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23.c)
 *     ?ReportInflightScenarioCount@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z @ 0x1802EF474 (-ReportInflightScenarioCount@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEventMatches(
        Microsoft::Diagnostics::MatchEngine *this,
        __int64 *a2,
        _QWORD *a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rcx
  ULONGLONG TickCount64; // rax
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  DWORD v18; // ecx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // r8
  const char *v22; // r9
  struct _GUID *v23; // r14
  __int64 v24; // rdx
  _QWORD *i; // rax
  __int64 v26; // rcx
  struct Microsoft::Diagnostics::ScenarioManager *v27; // rdi
  __int64 v28; // r8
  const char *v29; // r9
  struct Microsoft::Diagnostics::IScenarioDef *v30; // rax
  struct Microsoft::Diagnostics::IScenarioDef *v31; // rdx
  __int64 (__fastcall ***v32)(); // rcx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r8
  const char *v36; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *v37; // rsi
  unsigned __int64 v38; // rdi
  unsigned __int64 v39; // rax
  __int64 v40; // rax
  unsigned __int64 v41; // rdx
  Microsoft::Diagnostics::ScenarioCounterStorage *ScenarioCounterStorage; // rdi
  std::_Ref_count_base **v43; // rax
  std::_Ref_count_base *v44; // rdi
  std::_Ref_count_base *v45; // rcx
  __int64 (__fastcall ***v46)(); // rcx
  __int64 *NewInFlightScenario; // rax
  std::_Ref_count_base **v48; // rax
  std::_Ref_count_base *v49; // rcx
  const void *v50; // rax
  int v51; // r9d
  __int64 v52; // rax
  __int64 v53; // r8
  const char *v54; // r9
  __int64 v55; // rcx
  __int64 v56; // rdx
  Microsoft::Diagnostics::UsageAnalyzer *v57; // rdi
  const void *v58; // rax
  int v59; // r9d
  __int64 v60; // rax
  unsigned __int64 v61; // rdi
  unsigned __int64 InflightScenarioLowerBoundMemorySizeEstimate; // rsi
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // rdi
  __int64 v65; // rdx
  __int64 v66; // r8
  const char *v67; // r9
  Microsoft::Diagnostics::UsageAnalyzer *v68; // rax
  struct Microsoft::Diagnostics::UsageAnalyzer *v69; // rsi
  unsigned __int64 v70; // rdi
  unsigned __int64 v71; // rax
  __int64 v72; // rax
  unsigned __int64 v73; // rdx
  struct Microsoft::Diagnostics::IScenarioDef *v74[2]; // [rsp+40h] [rbp-C0h] BYREF
  std::_Ref_count_base *v75[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v76; // [rsp+60h] [rbp-A0h] BYREF
  char v77; // [rsp+61h] [rbp-9Fh] BYREF
  char v78[6]; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+68h] [rbp-98h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID *v81; // [rsp+78h] [rbp-88h] BYREF
  struct _GUID *v82; // [rsp+80h] [rbp-80h]
  __int64 v83; // [rsp+88h] [rbp-78h]
  unsigned __int64 v84; // [rsp+90h] [rbp-70h] BYREF
  std::_Ref_count_base *v85[2]; // [rsp+98h] [rbp-68h] BYREF
  struct _GUID *v86; // [rsp+A8h] [rbp-58h]
  __int128 v87; // [rsp+B0h] [rbp-50h]
  __int128 v88; // [rsp+C0h] [rbp-40h]
  _QWORD v89[6]; // [rsp+D0h] [rbp-30h] BYREF
  char v90; // [rsp+100h] [rbp+0h]
  char v91[8]; // [rsp+108h] [rbp+8h] BYREF
  __int64 (__fastcall ***v92)(); // [rsp+110h] [rbp+10h]
  char v93[8]; // [rsp+118h] [rbp+18h] BYREF
  std::_Ref_count_base *v94; // [rsp+120h] [rbp+20h]
  char v95[8]; // [rsp+128h] [rbp+28h] BYREF
  std::_Ref_count_base *v96; // [rsp+130h] [rbp+30h]
  _BYTE v97[16]; // [rsp+138h] [rbp+38h] BYREF
  char v98[16]; // [rsp+148h] [rbp+48h] BYREF
  char v99[24]; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v100[1128]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+658h] [rbp+558h]

  UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    (__int64)a2,
                    (__int64)a3,
                    a4);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v8,
    (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 200),
    (_DWORD *)UsageAnalyzer + 71);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v9,
    (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 848),
    (_DWORD *)UsageAnalyzer + 233);
  if ( (*(_BYTE *)(*a2 + 696) & 8) != 0 && (*(_BYTE *)(*a2 + 697) & 0x10) == 0 )
  {
    v13 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v10,
            v11,
            v12);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v14,
      (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)v13 + 200),
      (_DWORD *)v13 + 72);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v15,
      (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)v13 + 848),
      (_DWORD *)v13 + 234);
  }
  TickCount64 = GetTickCount64();
  if ( TickCount64 - *((_QWORD *)this + 20) > 0x36EE80 )
  {
    *((_QWORD *)this + 20) = TickCount64;
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + 41);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + 46);
    *((_QWORD *)this + 44) = *((_QWORD *)this + 43);
  }
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger((__int64)ScenarioManager, &v81, (_BYTE *)*a2);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v18 = (SystemTimeAsFileTime.dwLowDateTime ^ SystemTimeAsFileTime.dwHighDateTime) % 0x7FFFFFFF;
  if ( !v18 )
    v18 = 1;
  SystemTimeAsFileTime.dwLowDateTime = v18;
  std::shuffle<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<_GUID>>>,std::linear_congruential_engine<unsigned int,48271,0,2147483647>>(
    v81,
    v82,
    &SystemTimeAsFileTime);
  if ( (*(_BYTE *)(*a2 + 697) & 0x10) != 0 )
  {
    v19 = 0LL;
  }
  else
  {
    v20 = 1LL;
    if ( (unsigned __int64)(v82 - v81) > 1 )
      v20 = v82 - v81;
    v19 = *(_QWORD *)(*a2 + 920) / v20;
  }
  v84 = v19;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v23 = v81;
  v86 = v82;
  if ( v81 != v82 )
  {
    while ( 1 )
    {
      *(_OWORD *)v74 = 0LL;
      v89[0] = v23;
      v89[1] = v74;
      v89[2] = a2;
      v89[3] = &v81;
      v89[4] = &CurrentThreadCycleTime;
      v89[5] = &v84;
      v90 = 1;
      v24 = *((_QWORD *)this + 44);
      for ( i = (_QWORD *)*((_QWORD *)this + 43); i != (_QWORD *)v24; i += 2 )
      {
        v26 = *i - *(_QWORD *)&v23->Data1;
        if ( *i == *(_QWORD *)&v23->Data1 )
          v26 = i[1] - *(_QWORD *)v23->Data4;
        if ( !v26 )
          break;
      }
      if ( i == (_QWORD *)v24 )
      {
        v27 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        if ( Microsoft::Diagnostics::ScenarioManager::IsValidScenario(v27, v23) )
        {
          (*(void (__fastcall **)(_QWORD, std::_Ref_count_base **, struct _GUID *))(**((_QWORD **)v27 + 80) + 8LL))(
            *((_QWORD *)v27 + 80),
            v85,
            v23);
          v30 = v85[0];
          v31 = v85[1];
        }
        else
        {
          v31 = 0LL;
          v30 = 0LL;
        }
        *(_OWORD *)v85 = 0LL;
        v74[0] = v30;
        v32 = (__int64 (__fastcall ***)())v74[1];
        v74[1] = v31;
        if ( v32 )
        {
          std::_Ref_count_base::_Decref(v32);
          if ( v85[1] )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v85[1]);
        }
        if ( !v74[0] )
        {
          *(_QWORD *)&v87 = L"MatchEngine_FailedToLoadMatchingScenario";
          *((_QWORD *)&v87 + 1) = 40LL;
          *(_OWORD *)v75 = v87;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (unsigned int)v100,
            (unsigned int)v75,
            0x1000000,
            0,
            0,
            0,
            0);
          *(_QWORD *)&v88 = L"ScenarioId";
          *((_QWORD *)&v88 + 1) = 10LL;
          *(_OWORD *)v75 = v88;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v100);
          *(_OWORD *)v75 = 0LL;
          Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &SystemTimeAsFileTime,
            v75);
          v33 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v100);
          if ( v33 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xA2,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
              (const char *)(unsigned int)v33);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v100);
          v37 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v34,
                  v35,
                  v36);
          v38 = v84;
          v39 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
          v40 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v39);
          CurrentThreadCycleTime = v41;
          Microsoft::Diagnostics::UsageAnalyzer::ReportCandidateTrigger(v37, v23, v74, *a2, v82 - v81, v40, v38);
          goto LABEL_56;
        }
        ScenarioCounterStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioCounterStorage(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   (__int64)v31,
                                   v28,
                                   v29);
        if ( Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportCompleteOrFail(
               ScenarioCounterStorage,
               v74[0])
          || Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(
               ScenarioCounterStorage,
               v74[0]) )
        {
          *(_OWORD *)v75 = 0LL;
          Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(this, v74[0]);
          if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v74[0] + 304LL))(
                           v74[0],
                           &v76) )
          {
            if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v74[0] + 304LL))(
                             v74[0],
                             &v77) == 2 )
            {
              NewInFlightScenario = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
                                      (__int64)this,
                                      (__int64)v93,
                                      a2,
                                      a3,
                                      v74);
              std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
                v75,
                NewInFlightScenario);
              if ( v94 )
                std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v94);
              v44 = v75[0];
              if ( !v75[0] )
              {
                Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this, (__int64)a2, a3, v74);
                goto LABEL_45;
              }
LABEL_46:
              std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v97, (char *)this + 80);
              v50 = (const void *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v74[0] + 72LL))(v74[0]);
              v52 = std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
                      (__int64 **)this + 22,
                      (__int64)v98,
                      v50,
                      v51);
              v55 = *(_QWORD *)v52 + 48LL;
              v56 = *(_QWORD *)(*(_QWORD *)v52 + 56LL);
              if ( v56 == *(_QWORD *)(*(_QWORD *)v52 + 64LL) )
              {
                std::vector<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
                  v55,
                  v56,
                  v75);
              }
              else
              {
                *(_QWORD *)v56 = v44;
                *(std::_Ref_count_base **)(v56 + 8) = v75[1];
                *(_OWORD *)v75 = 0LL;
                *(_QWORD *)(v55 + 8) += 16LL;
              }
              v57 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v56,
                      v53,
                      v54);
              v58 = (const void *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v74[0] + 72LL))(v74[0]);
              v60 = std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
                      (__int64 **)this + 22,
                      (__int64)v99,
                      v58,
                      v59);
              Microsoft::Diagnostics::UsageAnalyzer::ReportInflightScenarioCount(
                v57,
                v74[0],
                (__int64)(*(_QWORD *)(*(_QWORD *)v60 + 56LL) - *(_QWORD *)(*(_QWORD *)v60 + 48LL)) >> 4);
              std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v97);
            }
            else if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v74[0] + 304LL))(
                                  v74[0],
                                  v78) == 1
                   && !Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this, (__int64)a2, a3, v74) )
            {
              v48 = (std::_Ref_count_base **)Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
                                               (__int64)this,
                                               (__int64)v95,
                                               a2,
                                               a3,
                                               v74);
              v44 = *v48;
              v49 = v48[1];
              *v48 = 0LL;
              v48[1] = 0LL;
              v75[1] = v49;
              v46 = (__int64 (__fastcall ***)())v96;
              goto LABEL_43;
            }
          }
          else
          {
            Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this, (__int64)a2, a3, v74);
            v43 = (std::_Ref_count_base **)Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
                                             (__int64)this,
                                             (__int64)v91,
                                             a2,
                                             a3,
                                             v74);
            v44 = *v43;
            v45 = v43[1];
            *v43 = 0LL;
            v43[1] = 0LL;
            v75[1] = v45;
            v46 = v92;
LABEL_43:
            v75[0] = v44;
            if ( v46 )
              std::_Ref_count_base::_Decref(v46);
LABEL_45:
            if ( v44 )
              goto LABEL_46;
          }
          if ( (*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, _QWORD))(*(_QWORD *)v74[0] + 168LL))(
                 v74[0],
                 0LL) )
          {
            v61 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
            InflightScenarioLowerBoundMemorySizeEstimate = Microsoft::Diagnostics::MatchEngine::GetInflightScenarioLowerBoundMemorySizeEstimate(
                                                             this,
                                                             v74[0]);
            v63 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
            v64 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(v61, v63);
            v68 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v65,
                    v66,
                    v67);
            Microsoft::Diagnostics::UsageAnalyzer::ReportInflightScenarioMemoryUsage(
              v68,
              v74[0],
              InflightScenarioLowerBoundMemorySizeEstimate,
              v64);
          }
          if ( v75[1] )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v75[1]);
          v90 = 0;
          lambda_7acfbfc9746b74935529e80191145f47_::operator()(v89);
          goto LABEL_56;
        }
      }
      v69 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v24,
              v21,
              v22);
      v70 = v84;
      v71 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v72 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v71);
      CurrentThreadCycleTime = v73;
      Microsoft::Diagnostics::UsageAnalyzer::ReportCandidateTrigger(v69, v23, v74, *a2, v82 - v81, v72, v70);
LABEL_56:
      if ( v74[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v74[1]);
      if ( ++v23 == v86 )
      {
        v23 = v81;
        break;
      }
    }
  }
  if ( v23 )
    std::_Deallocate<16,0>((char *)v23, (v83 - (_QWORD)v23) & 0xFFFFFFFFFFFFFFF0uLL);
}
