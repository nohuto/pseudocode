/*
 * XREFs of _CPickerController::_PerformPostPickerTasks_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 */

int __fastcall CPickerController::_PerformPostPickerTasks_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return CAutoHandle<void *>::~CAutoHandle<void *>((void **)(a2 + 120));
}
