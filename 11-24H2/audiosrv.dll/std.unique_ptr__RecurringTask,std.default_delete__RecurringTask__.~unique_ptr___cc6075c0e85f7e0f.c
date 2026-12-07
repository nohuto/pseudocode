/*
 * XREFs of ??1?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CBtAudioResourceManagerBase::CBtAudioResourceManagerBase_::_1_::dtor$7
 *     _CSerialWorkQueue::QueueRecurringItem_::_1_::dtor$2
 * Callees:
 *     ??R?$default_delete@U_RecurringTask@@@std@@QEBAXPEAU_RecurringTask@@@Z
 */

void __fastcall std::unique_ptr<_RecurringTask>::~unique_ptr<_RecurringTask>(__int64 *a1)
{
  if ( *a1 )
  {
    std::default_delete<_RecurringTask>::operator()((__int64)a1, *a1);
  }
}
