/*
 * XREFs of _lambda_057338204f7a40bfa473c5d429415305_::operator() @ 0x1800DDD70
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DB9A0 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     wil::details::lambda_call__lambda_057338204f7a40bfa473c5d429415305___::_lambda_call__lambda_057338204f7a40bfa473c5d429415305___ @ 0x1800DDD50 (wil--details--lambda_call__lambda_057338204f7a40bfa473c5d429415305___--_lambda_call__lambda_0573.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18002C278 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_t.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18008578C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800DDB24 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_1800DDB24.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800DEFD8 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ?ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x1800DF0B8 (-ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigge.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_057338204f7a40bfa473c5d429415305_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // r14
  __int64 v6; // r15
  __int64 v7; // rdi
  HANDLE CurrentThread; // rax
  unsigned __int64 *v9; // rdx
  unsigned __int64 v10; // r12
  const void *v11; // r13
  int v12; // eax
  struct _Mtx_internal_imp_t *v13; // rbx
  int v14; // eax
  __int64 v15; // r9
  __int64 *v16; // r14
  __int64 inserted; // rsi
  __int64 v18; // rdi
  _QWORD *v19; // rax
  __int64 v20; // rdi
  __int64 v21; // r9
  unsigned __int64 v22; // r10
  char v23; // r8
  __int64 v24; // rdx
  unsigned int v25; // eax
  int v26; // ecx
  float v27; // xmm1_4
  __int64 v28; // rsi
  __int64 v29; // rdi
  _QWORD *v30; // rax
  __int64 v31; // rdi
  char result; // al
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // [rsp+30h] [rbp-49h]
  __int64 v36; // [rsp+40h] [rbp-39h] BYREF
  char *v37; // [rsp+48h] [rbp-31h]
  __int64 v38; // [rsp+50h] [rbp-29h] BYREF
  int v39; // [rsp+58h] [rbp-21h]
  __int64 v40; // [rsp+70h] [rbp-9h] BYREF
  char *v41; // [rsp+78h] [rbp-1h]
  char v42[16]; // [rsp+80h] [rbp+7h] BYREF
  char v43[64]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  unsigned __int64 CycleTime; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v46; // [rsp+F0h] [rbp+77h]
  _OWORD *v47; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x65,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v6 = (__int64)*(&xmmword_180404AB0 + 1);
  v7 = **(_QWORD **)(a1 + 32);
  v35 = v7;
  CurrentThread = GetCurrentThread();
  CycleTime = 0LL;
  QueryThreadCycleTime(CurrentThread, &CycleTime);
  v9 = *(unsigned __int64 **)(a1 + 24);
  if ( *v9 && CycleTime )
    v10 = (CycleTime - *v9) & -(__int64)(*v9 < CycleTime);
  else
    v10 = 0LL;
  *v9 = CycleTime;
  v46 = (__int64)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) - **(_QWORD **)(a1 + 16)) >> 4;
  CycleTime = **(_QWORD **)(a1 + 8);
  v11 = *(const void **)a1;
  v12 = _Mtx_lock((_Mtx_t)(v6 + 936));
  if ( v12 )
  {
    std::_Throw_C_error(v12);
    __debugbreak();
    goto LABEL_44;
  }
  *(_QWORD *)(v6 + 1144) += v10;
  *(_QWORD *)(v6 + 1136) += v7;
  _Mtx_unlock((_Mtx_t)(v6 + 936));
  v13 = (struct _Mtx_internal_imp_t *)(v6 + 200);
  v14 = _Mtx_lock((_Mtx_t)(v6 + 200));
  if ( v14 )
  {
LABEL_44:
    std::_Throw_C_error(v14);
    __debugbreak();
    goto LABEL_45;
  }
  v16 = (__int64 *)(v6 + 312);
  inserted = *(_QWORD *)(v6 + 312);
  v18 = *(_QWORD *)(inserted + 8);
  v38 = v18;
  v39 = 0;
  while ( !*(_BYTE *)(v18 + 25) )
  {
    v38 = v18;
    if ( memcmp_0((const void *)(v18 + 32), v11, 0x10uLL) < 0 )
    {
      v39 = 0;
      v18 = *(_QWORD *)(v18 + 16);
    }
    else
    {
      v39 = 1;
      inserted = v18;
      v18 = *(_QWORD *)v18;
    }
  }
  if ( *(_BYTE *)(inserted + 25) || memcmp_0(v11, (const void *)(inserted + 32), 0x10uLL) < 0 )
  {
    if ( *(_QWORD *)(v6 + 320) == 0x2AAAAAAAAAAAAAALL )
      goto LABEL_47;
    v47 = v11;
    v19 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>(
            &v36,
            v6 + 312,
            *v16,
            v15,
            &v47);
    v20 = v19[1];
    v19[1] = 0LL;
    if ( v37 )
      std::_Deallocate<16,0>(v37, 0x60uLL);
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Insert_node(
                 (_QWORD *)(v6 + 312),
                 (__int64)&v38,
                 v20);
  }
  v21 = v46;
  v22 = CycleTime;
  if ( (unsigned int)v46 <= 1 || (*(_BYTE *)(CycleTime + 641) & 0x10) != 0 )
  {
    v23 = 0;
    v24 = 68LL;
  }
  else
  {
    v23 = 1;
    v24 = 72LL;
  }
  v25 = *(_DWORD *)(inserted + v24);
  v26 = v25 + 1;
  if ( v25 + 1 < v25 )
    v26 = -1;
  *(_DWORD *)(inserted + v24) = v26;
  v27 = FLOAT_1_0;
  if ( v23 )
    v27 = 1.0 / (float)(int)v21;
  *(float *)(inserted + 76) = v27 + *(float *)(inserted + 76);
  if ( (*(_BYTE *)(v22 + 640) & 8) != 0 )
    ++*(_WORD *)(inserted + 88);
  v28 = *v16;
  v29 = *(_QWORD *)(*v16 + 8);
  v38 = v29;
  v39 = 0;
  if ( !*(_BYTE *)(v29 + 25) )
  {
    do
    {
      v38 = v29;
      if ( memcmp_0((const void *)(v29 + 32), v11, 0x10uLL) >= 0 )
      {
        v39 = 1;
        v28 = v29;
        v29 = *(_QWORD *)v29;
      }
      else
      {
        v39 = 0;
        v29 = *(_QWORD *)(v29 + 16);
      }
    }
    while ( !*(_BYTE *)(v29 + 25) );
    v13 = (struct _Mtx_internal_imp_t *)(v6 + 200);
  }
  if ( *(_BYTE *)(v28 + 25) || memcmp_0(v11, (const void *)(v28 + 32), 0x10uLL) < 0 )
  {
    if ( *(_QWORD *)(v6 + 320) != 0x2AAAAAAAAAAAAAALL )
    {
      v47 = v11;
      v30 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>(
              &v40,
              v6 + 312,
              *v16,
              v21,
              &v47);
      v31 = v30[1];
      v30[1] = 0LL;
      if ( v41 )
        std::_Deallocate<16,0>(v41, 0x60uLL);
      v28 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Insert_node(
              (_QWORD *)(v6 + 312),
              (__int64)&v38,
              v31);
      goto LABEL_38;
    }
LABEL_47:
    std::_Throw_tree_length_error();
  }
LABEL_38:
  v4 = v35;
  *(_QWORD *)(v28 + 48) += v35 + v10;
  _Mtx_unlock(v13);
  result = *(_BYTE *)(v6 + 336);
  if ( result )
  {
LABEL_45:
    v47 = (_OWORD *)(v6 + 608);
    std::_Mutex_base::lock((std::_Mutex_base *)(v6 + 608));
    v33 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            v6 + 712,
            v42,
            v11);
    Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
      (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)(*(_QWORD *)v33 + 48LL),
      (const struct Microsoft::Diagnostics::ITriggerInst *)CycleTime,
      v46);
    v34 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            v6 + 712,
            v43,
            v11);
    *(_QWORD *)(*(_QWORD *)v34 + 48LL) += v4 + v10;
    return _Mtx_unlock((_Mtx_t)(v6 + 608));
  }
  return result;
}
