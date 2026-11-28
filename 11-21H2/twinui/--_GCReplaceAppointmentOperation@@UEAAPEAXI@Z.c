/*
 * XREFs of ??_GCReplaceAppointmentOperation@@UEAAPEAXI@Z @ 0x180159730
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReplaceAppointmentOperation@@UEAA@XZ @ 0x18015870C (--1CReplaceAppointmentOperation@@UEAA@XZ.c)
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
