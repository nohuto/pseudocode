/*
 * XREFs of ?GetScenarioId@WorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x180071A58
 * Callers:
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x180071B8C (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 *     ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x180165C94 (-MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 *     _lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_::operator() @ 0x180232D80 (_lambda_a5b7a181b6754f3d2f4bdff1ec319c6e_--operator().c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x180232E8C (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

const struct _GUID *__fastcall Microsoft::Diagnostics::WorkItem::GetScenarioId(Microsoft::Diagnostics::WorkItem *this)
{
  return (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
}
