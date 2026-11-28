/*
 * XREFs of ??_ECAppointmentHostedWindowActivationInfo@@UEAAPEAXI@Z @ 0x18018AB20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppointmentHostedWindowActivationInfo@@UEAA@XZ @ 0x180189B24 (--1CAppointmentHostedWindowActivationInfo@@UEAA@XZ.c)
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
