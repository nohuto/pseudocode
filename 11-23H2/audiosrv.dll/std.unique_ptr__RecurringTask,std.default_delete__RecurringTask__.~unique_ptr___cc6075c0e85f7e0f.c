/*
 * XREFs of ??1?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CBtAudioResourceManagerBase::CBtAudioResourceManagerBase_::_1_::dtor$6
 *     _CSerialWorkQueue::QueueRecurringItem_::_1_::dtor$2
 * Callees:
 *     ??1_RecurringTask@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<_RecurringTask>::~unique_ptr<_RecurringTask>(PTP_TIMER **a1)
{
  PTP_TIMER *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    _RecurringTask::~_RecurringTask(*a1);
    operator delete(v1);
  }
}
