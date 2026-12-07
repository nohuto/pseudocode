/*
 * XREFs of ??_ECRemoveAppointmentOperation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRemoveAppointmentOperation@@UEAA@XZ
 */

CRemoveAppointmentOperation *__fastcall CRemoveAppointmentOperation::`vector deleting destructor'(
        CRemoveAppointmentOperation *this,
        char a2)
{
  CRemoveAppointmentOperation::~CRemoveAppointmentOperation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
