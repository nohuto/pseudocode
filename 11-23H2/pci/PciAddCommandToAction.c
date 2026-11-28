/*
 * XREFs of PciAddCommandToAction @ 0x1C0024544
 * Callers:
 *     PciDeviceEjectCallback @ 0x1C0024C20 (PciDeviceEjectCallback.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0024D88 (PciEnableDisableHotPlugInterrupts.c)
 *     PciProcessEventInDisabledState @ 0x1C0025360 (PciProcessEventInDisabledState.c)
 *     PciProcessEventInFullyFunctionalState @ 0x1C002550C (PciProcessEventInFullyFunctionalState.c)
 *     PciProcessEventInLinkActiveTimerQueuedState @ 0x1C00256A0 (PciProcessEventInLinkActiveTimerQueuedState.c)
 *     PciProcessEventInPowerOffTimerQueuedState @ 0x1C0025734 (PciProcessEventInPowerOffTimerQueuedState.c)
 *     PciProcessEventInSettleTimerQueuedState @ 0x1C002585C (PciProcessEventInSettleTimerQueuedState.c)
 *     PciProcessEventInWaitingWhileDisabledState @ 0x1C00258D4 (PciProcessEventInWaitingWhileDisabledState.c)
 *     PciProcessEventInWaitingWhileEnabledState @ 0x1C00259E4 (PciProcessEventInWaitingWhileEnabledState.c)
 *     PciProcessStateAgnosticEvent @ 0x1C00262D4 (PciProcessStateAgnosticEvent.c)
 *     PciStartHotPlugController @ 0x1C0026634 (PciStartHotPlugController.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciAddCommandToAction(__int64 a1, int a2, __int64 a3)
{
  _DWORD *v3; // r9
  __int64 result; // rax

  v3 = (_DWORD *)(a1 + 64);
  result = 0LL;
  while ( *v3 )
  {
    result = (unsigned int)(result + 1);
    v3 += 6;
    if ( (unsigned int)result >= 6 )
      return result;
  }
  *(_DWORD *)(a1 + 24 * result + 64) = a2;
  result = 3LL * (unsigned int)result;
  *(_QWORD *)(a1 + 8 * result + 72) = a3;
  return result;
}
