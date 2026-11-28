/*
 * XREFs of ??_ECRemoveAppointmentOperation@@UEAAPEAXI@Z @ 0x18018B160
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRemoveAppointmentOperation@@UEAA@XZ @ 0x18018A164 (--1CRemoveAppointmentOperation@@UEAA@XZ.c)
 */

CRemoveAppointmentOperation *__fastcall CRemoveAppointmentOperation::`vector deleting destructor'(
        CRemoveAppointmentOperation *this,
        char a2)
{
  CRemoveAppointmentOperation::~CRemoveAppointmentOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
