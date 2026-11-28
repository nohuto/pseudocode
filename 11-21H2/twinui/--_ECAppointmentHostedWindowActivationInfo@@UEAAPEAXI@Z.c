/*
 * XREFs of ??_ECAppointmentHostedWindowActivationInfo@@UEAAPEAXI@Z @ 0x180159620
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppointmentHostedWindowActivationInfo@@UEAA@XZ @ 0x1801585E4 (--1CAppointmentHostedWindowActivationInfo@@UEAA@XZ.c)
 */

CAppointmentHostedWindowActivationInfo *__fastcall CAppointmentHostedWindowActivationInfo::`vector deleting destructor'(
        CAppointmentHostedWindowActivationInfo *this,
        char a2)
{
  CAppointmentHostedWindowActivationInfo::~CAppointmentHostedWindowActivationInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
