/*
 * XREFs of _lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_::operator() @ 0x180233F00
 * Callers:
 *     ?WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18010A8D0 (-WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_T.c)
 *     wil::details::lambda_call__lambda_a5b7a181b6754f3d2f4bdff1ec319c6e___::_lambda_call__lambda_a5b7a181b6754f3d2f4bdff1ec319c6e___ @ 0x180166184 (wil--details--lambda_call__lambda_a5b7a181b6754f3d2f4bdff1ec319c6e___--_lambda_call__lambda_a5b7.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetScenarioId@WorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x180075448 (-GetScenarioId@WorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x1800E54B4 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BD4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_::operator()(Microsoft::Diagnostics::WorkItem ***a1)
{
  const char *v2; // r9
  Microsoft::Diagnostics::WorkItem *v3; // rbx
  const struct _GUID *ScenarioId; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x172,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v2);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v6,
    (Microsoft::Diagnostics::WorkItem *)((char *)**a1 + 144));
  _InterlockedDecrement((volatile signed __int32 *)**a1 + 34);
  v3 = **a1;
  ScenarioId = Microsoft::Diagnostics::WorkItem::GetScenarioId(*a1[1]);
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::erase(
    (__int64 ***)v3 + 13,
    (__int64)ScenarioId);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
}
