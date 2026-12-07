/*
 * XREFs of ?ReportCanceled@CAddAppointmentOperation@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ
 */

// attributes: thunk
__int64 __fastcall CAddAppointmentOperation::ReportCanceled(CAddAppointmentOperation *this)
{
  return CReplaceAppointmentOperation::_CompleteAction(this);
}
