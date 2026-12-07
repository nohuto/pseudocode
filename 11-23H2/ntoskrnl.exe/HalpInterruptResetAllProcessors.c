/*
 * XREFs of HalpInterruptResetAllProcessors
 * Callers:
 *     HalReturnToFirmware
 * Callees:
 *     HalpNmiReboot
 *     HalpPowerWriteResetCommand
 *     HalRequestIpiSpecifyVector
 *     KiRemoveSystemWorkPriorityKick
 */

void __noreturn HalpInterruptResetAllProcessors()
{
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // rdx
  bool v3; // zf

  if ( HalpInterruptController && HalpInterruptProcessorsStarted != 1 && !dword_140C6A9E8 )
  {
    HalpNmiReboot();
    HalpRebootNow = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))HalpInterruptResetThisProcessor;
    HalRequestIpiSpecifyVector(2, 0LL, 0xD7u);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v3 = (SchedulerAssist[5] & 0xFFFF0001) == 0;
        SchedulerAssist[5] &= 0xFFFF0001;
        if ( v3 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(0LL);
    _enable();
    while ( 1 )
    {
      ;
    }
  }
  HalpPowerWriteResetCommand(0, 0LL);
}
