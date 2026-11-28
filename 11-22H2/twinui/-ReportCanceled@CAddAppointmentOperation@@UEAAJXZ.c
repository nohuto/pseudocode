/*
 * XREFs of ?ReportCanceled@CAddAppointmentOperation@@UEAAJXZ @ 0x1801902D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAddAppointmentOperation::ReportCanceled(CAddAppointmentOperation *this)
{
  return CReplaceAppointmentOperation::_CompleteAction(this);
}
