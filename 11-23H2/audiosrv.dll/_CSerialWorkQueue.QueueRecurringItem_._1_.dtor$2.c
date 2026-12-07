/*
 * XREFs of _CSerialWorkQueue::QueueRecurringItem_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@std@@QEAA@XZ
 */

void __fastcall CSerialWorkQueue::QueueRecurringItem_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::unique_ptr<_RecurringTask>::~unique_ptr<_RecurringTask>((PTP_TIMER **)(a2 + 32));
}
