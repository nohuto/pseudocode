/*
 * XREFs of ??_ECAddAppointmentOperation@@UEAAPEAXI@Z @ 0x1801595E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAddAppointmentOperation@@UEAA@XZ @ 0x180158570 (--1CAddAppointmentOperation@@UEAA@XZ.c)
 */

CAddAppointmentOperation *__fastcall CAddAppointmentOperation::`vector deleting destructor'(
        CAddAppointmentOperation *this,
        char a2)
{
  CAddAppointmentOperation::~CAddAppointmentOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
