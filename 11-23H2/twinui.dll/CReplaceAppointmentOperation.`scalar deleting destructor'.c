/*
 * XREFs of ??_GCReplaceAppointmentOperation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReplaceAppointmentOperation@@UEAA@XZ
 */

CReplaceAppointmentOperation *__fastcall CReplaceAppointmentOperation::`scalar deleting destructor'(
        CReplaceAppointmentOperation *this,
        char a2)
{
  CReplaceAppointmentOperation::~CReplaceAppointmentOperation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
