/*
 * XREFs of ??_GCReplaceAppointmentOperation@@UEAAPEAXI@Z @ 0x18018AC30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReplaceAppointmentOperation@@UEAA@XZ @ 0x180189C4C (--1CReplaceAppointmentOperation@@UEAA@XZ.c)
 */

CReplaceAppointmentOperation *__fastcall CReplaceAppointmentOperation::`scalar deleting destructor'(
        CReplaceAppointmentOperation *this,
        char a2)
{
  CReplaceAppointmentOperation::~CReplaceAppointmentOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
