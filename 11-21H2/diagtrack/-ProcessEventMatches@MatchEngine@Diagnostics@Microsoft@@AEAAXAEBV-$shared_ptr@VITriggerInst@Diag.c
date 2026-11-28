/*
 * XREFs of ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DB9A0
 * Callers:
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180076E14 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 * Callees:
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800196BC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18002D2B0 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18002D740 (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180036D88 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x1800435D0 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18004F85C (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800DC234 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800DC68C (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x1800DC914 (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800DCCC4 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DD2F0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     _lambda_057338204f7a40bfa473c5d429415305_::operator() @ 0x1800DDD70 (_lambda_057338204f7a40bfa473c5d429415305_--operator().c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1801330C8 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@-$vect.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEventMatches(
        Microsoft::Diagnostics::MatchEngine *this,
        const WCHAR *a2,
        _QWORD *a3,
        const char *a4)
{
  Microsoft::Diagnostics::MatchEngine *v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  ULONGLONG TickCount64; // rax
  const char *v12; // r9
  unsigned int v13; // r12d
  char v14; // al
  unsigned __int64 i; // r14
  char *v16; // rdi
  char *v17; // r8
  unsigned __int64 v18; // r11
  char *v19; // rbx
  unsigned __int64 v20; // r13
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // r10
  char v23; // cl
  __int64 v24; // r9
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rtt
  unsigned __int64 v27; // r10
  __int128 v28; // xmm1
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rax
  HANDLE CurrentThread; // rax
  const char *v33; // r9
  char *v34; // r14
  char *v35; // rax
  _QWORD *j; // rax
  __int64 v37; // rcx
  __int64 v38; // rbx
  const char *v39; // r9
  __int64 v40; // rdi
  const struct Microsoft::Diagnostics::IScenarioDef *v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rdx
  unsigned int v44; // r13d
  __int64 *v45; // rax
  __int64 v46; // rdi
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rcx
  _QWORD *v51; // rdx
  __int64 *v52; // rax
  __int64 v53; // rcx
  __int64 *v54; // rax
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rbx
  __int64 v56; // rcx
  __int64 v57; // rcx
  const struct _GUID *v58; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  bool v60; // bl
  struct Microsoft::Diagnostics::IScenarioDef *v61[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v62; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v63; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 CycleTime; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v65; // [rsp+68h] [rbp-A0h]
  char *v66; // [rsp+70h] [rbp-98h]
  char *v67; // [rsp+78h] [rbp-90h] BYREF
  char *v68; // [rsp+80h] [rbp-88h]
  __int64 v69; // [rsp+88h] [rbp-80h]
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v71; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v72; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v73[5]; // [rsp+A8h] [rbp-60h] BYREF
  char v74; // [rsp+D0h] [rbp-38h]
  __int64 v75; // [rsp+D8h] [rbp-30h]
  char v76; // [rsp+E0h] [rbp-28h]
  __int64 v77; // [rsp+E8h] [rbp-20h] BYREF
  std::_Ref_count_base *v78; // [rsp+F0h] [rbp-18h]
  __int64 v79; // [rsp+F8h] [rbp-10h] BYREF
  std::_Ref_count_base *v80; // [rsp+100h] [rbp-8h]
  __int64 v81; // [rsp+108h] [rbp+0h] BYREF
  std::_Ref_count_base *v82; // [rsp+110h] [rbp+8h]
  char *v83; // [rsp+118h] [rbp+10h]
  char v84; // [rsp+120h] [rbp+18h]
  char v85[64]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]
  char v89; // [rsp+190h] [rbp+88h] BYREF

  v5 = this;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x65,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v6 = (__int64)*(&xmmword_180404AB0 + 1);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    retaddr,
    (char *)*(&xmmword_180404AB0 + 1) + 200,
    (char *)*(&xmmword_180404AB0 + 1) + 284);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(v7, v6 + 608, v6 + 692);
  if ( (*(_BYTE *)(*(_QWORD *)a2 + 640LL) & 8) != 0 && (*(_BYTE *)(*(_QWORD *)a2 + 641LL) & 0x10) == 0 )
  {
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v8,
                      v9,
                      v10);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v56,
      (char *)UsageAnalyzer + 200,
      (char *)UsageAnalyzer + 288);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v57,
      (char *)UsageAnalyzer + 608,
      (char *)UsageAnalyzer + 696);
  }
  TickCount64 = GetTickCount64();
  if ( TickCount64 - *((_QWORD *)v5 + 20) > 0x36EE80 )
  {
    *((_QWORD *)v5 + 20) = TickCount64;
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)v5 + 41);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)v5 + 46);
    *((_QWORD *)v5 + 44) = *((_QWORD *)v5 + 43);
  }
  if ( !_InterlockedCompareExchange64(&qword_180404A18, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x53,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v12);
  Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger(qword_180404A18, &v67, *(_QWORD *)a2);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v13 = (SystemTimeAsFileTime.dwLowDateTime ^ SystemTimeAsFileTime.dwHighDateTime) % 0x7FFFFFFF;
  if ( !v13 )
    v13 = 1;
  v14 = 64;
  for ( i = -1LL; i > 0x7FFFFFFD; i >>= 1 )
    --v14;
  v16 = v67;
  v17 = v68;
  if ( v67 != v68 )
  {
    v18 = 1LL;
    v19 = v67 + 16;
    if ( v67 + 16 != v68 )
    {
      do
      {
        v20 = v18 + 1;
        do
        {
          v21 = 0LL;
          v22 = 0LL;
          if ( v18 )
          {
            v23 = v14 - 1;
            do
            {
              v24 = 2 * (v21 << v23);
              do
              {
                v13 = 48271 * (unsigned __int64)v13 % 0x7FFFFFFF;
                v25 = v13 - 1;
              }
              while ( v25 > i );
              v21 = v25 | v24;
              v22 = i | (2 * (v22 << v23));
            }
            while ( v22 < v18 );
          }
          v26 = v22;
          v27 = v22 % v20;
        }
        while ( v21 / v20 >= v26 / v20 && v27 != v18 );
        if ( v21 % v20 != v18 )
        {
          v28 = *(_OWORD *)v19;
          *(_OWORD *)v19 = *(_OWORD *)&v16[16 * (v21 % v20)];
          *(_OWORD *)&v16[16 * (v21 % v20)] = v28;
        }
        ++v18;
        v19 += 16;
      }
      while ( v19 != v17 );
      v17 = v68;
      v16 = v67;
      v5 = this;
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)a2 + 641LL) & 0x10) != 0 )
  {
    v31 = 0LL;
  }
  else
  {
    v29 = (v17 - v16) >> 4;
    v30 = 1LL;
    if ( v29 > 1 )
      v30 = v29;
    v31 = *(_QWORD *)(*(_QWORD *)a2 + 896LL) / v30;
  }
  v72 = v31;
  CurrentThread = GetCurrentThread();
  CycleTime = 0LL;
  QueryThreadCycleTime(CurrentThread, &CycleTime);
  v71 = CycleTime;
  v34 = v67;
  v35 = v68;
  v66 = v68;
  while ( 2 )
  {
    if ( v34 != v35 )
    {
      v73[0] = v34;
      v73[1] = a2;
      v73[2] = &v67;
      v73[3] = &v71;
      v73[4] = &v72;
      v74 = 1;
      for ( j = (_QWORD *)*((_QWORD *)v5 + 43); j != *((_QWORD **)v5 + 44); j += 2 )
      {
        v37 = *j - *(_QWORD *)v34;
        if ( *j == *(_QWORD *)v34 )
          v37 = j[1] - *((_QWORD *)v34 + 1);
        if ( !v37 )
          goto LABEL_66;
      }
      if ( !_InterlockedCompareExchange64(&qword_180404A18, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x53,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v33);
      v38 = qword_180404A18;
      if ( *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)(qword_180404A18 + 640) + 32LL))(
                       *(_QWORD *)(qword_180404A18 + 640),
                       &v89,
                       v34) )
        *(_OWORD *)v61 = 0LL;
      else
        (*(void (__fastcall **)(_QWORD, struct Microsoft::Diagnostics::IScenarioDef **, char *))(**(_QWORD **)(v38 + 640)
                                                                                               + 8LL))(
          *(_QWORD *)(v38 + 640),
          v61,
          v34);
      if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180404A60 + 1, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x57,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v39);
      v40 = *((_QWORD *)&xmmword_180404A60 + 1);
      v41 = v61[0];
      if ( (*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v61[0] + 264LL))(v61[0])
        && !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(
              (Microsoft::Diagnostics::ScenarioCounterStorage *)v40,
              v41) )
      {
        goto LABEL_93;
      }
      LOBYTE(v42) = -3;
      LODWORD(v65) = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v41 + 152LL))(
                       v41,
                       v42);
      if ( (_DWORD)v65 != -1 )
      {
        LOBYTE(v43) = -4;
        v44 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v41 + 152LL))(
                v41,
                v43);
        if ( v44 != -1 )
        {
          v75 = v40 + 8;
          std::_Mutex_base::lock((std::_Mutex_base *)(v40 + 8));
          v76 = 1;
          v58 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v41 + 72LL))(v41);
          ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                               (Microsoft::Diagnostics::ScenarioCounterStorage *)v40,
                               v58);
          v60 = *(_DWORD *)ScenarioCounters < (unsigned int)v65 || *((_DWORD *)ScenarioCounters + 2) < v44;
          _Mtx_unlock((_Mtx_t)(v40 + 8));
          if ( !v60 )
          {
LABEL_93:
            if ( !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(
                    (Microsoft::Diagnostics::ScenarioCounterStorage *)v40,
                    v61[0]) )
            {
              if ( v61[1] )
                std::_Ref_count_base::_Decref(v61[1]);
              v74 = 0;
              lambda_057338204f7a40bfa473c5d429415305_::operator()(v73);
              break;
            }
          }
        }
      }
      v63 = 0LL;
      Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(v5, v61[0]);
      if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, __int64 *))(*(_QWORD *)v61[0] + 272LL))(
                       v61[0],
                       &v62) )
      {
        if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v61[0] + 272LL))(
                         v61[0],
                         (char *)&v62 + 1) == 2 )
        {
          v45 = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario((__int64)v5, &v79, a2, a3, v61);
          v46 = *v45;
          v47 = v45[1];
          *v45 = 0LL;
          v45[1] = 0LL;
          *(_QWORD *)&v63 = v46;
          *((_QWORD *)&v63 + 1) = v47;
          if ( v80 )
            std::_Ref_count_base::_Decref(v80);
          if ( v46 )
            goto LABEL_47;
          Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(v5);
        }
        else
        {
          if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v61[0] + 272LL))(
                           v61[0],
                           (char *)&v62 + 2) != 1
            || (unsigned __int8)Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(v5) )
          {
            goto LABEL_62;
          }
          v52 = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario((__int64)v5, &v81, a2, a3, v61);
          v46 = *v52;
          v53 = v52[1];
          *v52 = 0LL;
          v52[1] = 0LL;
          *(_QWORD *)&v63 = v46;
          *((_QWORD *)&v63 + 1) = v53;
          if ( v82 )
            std::_Ref_count_base::_Decref(v82);
        }
      }
      else
      {
        Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(v5);
        v54 = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario((__int64)v5, &v77, a2, a3, v61);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          &v63,
          v54);
        if ( v78 )
          std::_Ref_count_base::_Decref(v78);
        v46 = v63;
      }
      if ( v46 )
      {
LABEL_47:
        v83 = (char *)v5 + 80;
        std::_Mutex_base::lock((Microsoft::Diagnostics::MatchEngine *)((char *)v5 + 80));
        v84 = 1;
        v48 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v61[0] + 72LL))(v61[0]);
        v49 = std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
                (char *)v5 + 176,
                v85,
                v48);
        v50 = *(_QWORD *)v49 + 48LL;
        v51 = *(_QWORD **)(*(_QWORD *)v49 + 56LL);
        if ( v51 == *(_QWORD **)(*(_QWORD *)v49 + 64LL) )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
            v50,
            v51,
            &v63);
        }
        else
        {
          *v51 = v46;
          v51[1] = *((_QWORD *)&v63 + 1);
          v63 = 0LL;
          *(_QWORD *)(v50 + 8) += 16LL;
        }
        _Mtx_unlock((Microsoft::Diagnostics::MatchEngine *)((char *)v5 + 80));
      }
LABEL_62:
      if ( *((_QWORD *)&v63 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v63 + 1));
      if ( v61[1] )
        std::_Ref_count_base::_Decref(v61[1]);
LABEL_66:
      v74 = 0;
      lambda_057338204f7a40bfa473c5d429415305_::operator()(v73);
      v34 += 16;
      v35 = v66;
      continue;
    }
    break;
  }
  if ( v67 )
    std::_Deallocate<16,0>(v67, (v69 - (_QWORD)v67) & 0xFFFFFFFFFFFFFFF0uLL);
}
