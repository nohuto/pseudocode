/*
 * XREFs of VfWdCheckForSettingsChange
 * Callers:
 *     VfWdSetCancelTimeout
 *     ViSettingsIoCheckForChanges
 * Callees:
 *     KeCancelTimer
 *     KeRemoveQueueDpcEx
 *     KiSetTimerEx
 */

__int64 __fastcall VfWdCheckForSettingsChange(char a1)
{
  __int64 result; // rax

  if ( !VfSafeMode )
  {
    _InterlockedExchange(&ViWdCancelling, 1);
    KeCancelTimer(&ViWdIrpTimer);
    KeRemoveQueueDpcEx(&ViWdIrpTimerDpc, 1u);
    result = (unsigned int)_InterlockedExchange(&ViWdCancelling, 0);
    if ( (a1 & 0x10) != 0 )
    {
      result = (unsigned int)VfWdCancelTimeoutTicks;
      if ( VfWdCancelTimeoutTicks )
      {
        return KiSetTimerEx((__int64)&ViWdIrpTimer, -10000000LL, 0, 0, (__int64)&ViWdIrpTimerDpc);
      }
    }
  }
  return result;
}
