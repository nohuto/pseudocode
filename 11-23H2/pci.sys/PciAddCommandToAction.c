/*
 * XREFs of PciAddCommandToAction
 * Callers:
 *     PciDeviceEjectCallback
 *     PciEnableDisableHotPlugInterrupts
 *     PciProcessEventInDisabledState
 *     PciProcessEventInFullyFunctionalState
 *     PciProcessEventInLinkActiveTimerQueuedState
 *     PciProcessEventInPowerOffTimerQueuedState
 *     PciProcessEventInSettleTimerQueuedState
 *     PciProcessEventInWaitingWhileDisabledState
 *     PciProcessEventInWaitingWhileEnabledState
 *     PciProcessStateAgnosticEvent
 *     PciStartHotPlugController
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
    {
      return result;
    }
  }
  *(_DWORD *)(a1 + 24 * result + 64) = a2;
  result = 3LL * (unsigned int)result;
  *(_QWORD *)(a1 + 8 * result + 72) = a3;
  return result;
}
