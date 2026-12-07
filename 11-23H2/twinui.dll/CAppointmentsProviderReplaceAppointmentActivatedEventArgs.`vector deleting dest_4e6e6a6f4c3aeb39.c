/*
 * XREFs of ??_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAA@XZ
 */

CAppointmentsProviderReplaceAppointmentActivatedEventArgs *__fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::`vector deleting destructor'(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        char a2)
{
  CAppointmentsProviderAddAppointmentActivatedEventArgs::~CAppointmentsProviderAddAppointmentActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
