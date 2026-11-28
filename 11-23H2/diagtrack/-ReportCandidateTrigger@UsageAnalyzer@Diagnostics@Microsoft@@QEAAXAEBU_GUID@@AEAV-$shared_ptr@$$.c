/*
 * XREFs of ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVITriggerInst@23@K_K3@Z @ 0x180137378
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180060FC8 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     _lambda_7acfbfc9746b74935529e80191145f47_::operator() @ 0x1801372EC (_lambda_7acfbfc9746b74935529e80191145f47_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800B3560 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x1800E3138 (-ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigge.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800EAAF0 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180104EBC (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ?ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180137560 (-ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV-$shared_ptr@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportCandidateTrigger(
        __int64 a1,
        const void *a2,
        __int64 a3,
        const struct Microsoft::Diagnostics::ITriggerInst *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  struct _Mtx_internal_imp_t *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned __int64 *v14; // r9
  Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *v15; // rcx
  int v16; // r9d
  __int64 v17; // rax
  int v18; // r9d
  __int64 v19; // rax
  char result; // al
  __int64 v21; // rax
  __int64 v22; // rax
  _BYTE v23[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v24[16]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v25[16]; // [rsp+40h] [rbp-28h] BYREF

  v11 = (struct _Mtx_internal_imp_t *)(a1 + 1176);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1176));
  *(_QWORD *)(a1 + 1384) += a6;
  *(_QWORD *)(a1 + 1376) += a7;
  _Mtx_unlock(v11);
  if ( (unsigned __int8)Microsoft::Diagnostics::UsageAnalyzer::ProducesDerivedEventStats(a2, a3) )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 328));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(a1 + 536), a6);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(a1 + 408), v12);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(a1 + 528), a7);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(v14, v13);
    Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(v15, a4, a5);
    _Mtx_unlock((_Mtx_t)(a1 + 328));
  }
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 200));
  v17 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (__int64 **)(a1 + 312),
          (__int64)v23,
          a2,
          v16);
  Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
    (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)(*(_QWORD *)v17 + 48LL),
    a4,
    a5);
  v19 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Try_emplace<_GUID const &,>(
          (__int64 **)(a1 + 312),
          (__int64)v23,
          a2,
          v18);
  *(_QWORD *)(*(_QWORD *)v19 + 48LL) += a6 + a7;
  _Mtx_unlock((_Mtx_t)(a1 + 200));
  result = *(_BYTE *)(a1 + 576);
  if ( result )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 848));
    v21 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            (__int64 *)(a1 + 952),
            (__int64)v24,
            a2);
    Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
      (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)(*(_QWORD *)v21 + 48LL),
      a4,
      a5);
    v22 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
            (__int64 *)(a1 + 952),
            (__int64)v25,
            a2);
    *(_QWORD *)(*(_QWORD *)v22 + 48LL) += a6 + a7;
    return _Mtx_unlock((_Mtx_t)(a1 + 848));
  }
  return result;
}
