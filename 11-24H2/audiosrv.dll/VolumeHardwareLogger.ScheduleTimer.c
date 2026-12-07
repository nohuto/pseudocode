/*
 * XREFs of ?ScheduleTimer@VolumeHardwareLogger@@AEAAXXZ
 * Callers:
 *     ?HardwareInitiatedChange@VolumeHardwareLogger@@QEAAXXZ
 *     ?LogBurst@VolumeHardwareLogger@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall VolumeHardwareLogger::ScheduleTimer(VolumeHardwareLogger *this)
{
  _TP_TIMER *v1; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 56) )
  {
    pftDueTime.dwHighDateTime = -1;
    v1 = (_TP_TIMER *)*((_QWORD *)this + 6);
    pftDueTime.dwLowDateTime = -600000000;
    SetThreadpoolTimer(v1, &pftDueTime, 0, 0);
  }
}
