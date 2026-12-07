/*
 * XREFs of _CBtAudioResourceManagerBase::CBtAudioResourceManagerBase_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@std@@QEAA@XZ
 */

void __fastcall CBtAudioResourceManagerBase::CBtAudioResourceManagerBase_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  std::unique_ptr<_RecurringTask>::~unique_ptr<_RecurringTask>((PTP_TIMER **)(*(_QWORD *)(a2 + 48) + 136LL));
}
