/*
 * XREFs of ??_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAPEAXI@Z @ 0x18018B0D0
 * Callers:
 *     ??_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAPEAXI@Z @ 0x1800DC230 (--_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAA@XZ @ 0x18018A0F4 (--1CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAA@XZ.c)
 */

CAppointmentsProviderReplaceAppointmentActivatedEventArgs *__fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::`vector deleting destructor'(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        char a2)
{
  CAppointmentsProviderAddAppointmentActivatedEventArgs::~CAppointmentsProviderAddAppointmentActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
