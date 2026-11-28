/*
 * XREFs of PciCreateHotPlugAction @ 0x1C0021EB8
 * Callers:
 *     PciDeviceEjectCallback @ 0x1C0022560 (PciDeviceEjectCallback.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C00226C8 (PciEnableDisableHotPlugInterrupts.c)
 *     PciProcessEventInDisabledState @ 0x1C0022CA8 (PciProcessEventInDisabledState.c)
 *     PciProcessEventInFullyFunctionalState @ 0x1C0022E54 (PciProcessEventInFullyFunctionalState.c)
 *     PciProcessEventInLinkActiveTimerQueuedState @ 0x1C0022FE8 (PciProcessEventInLinkActiveTimerQueuedState.c)
 *     PciProcessEventInPowerOffTimerQueuedState @ 0x1C002307C (PciProcessEventInPowerOffTimerQueuedState.c)
 *     PciProcessEventInSettleTimerQueuedState @ 0x1C002314C (PciProcessEventInSettleTimerQueuedState.c)
 *     PciProcessEventInWaitingWhileDisabledState @ 0x1C00231C4 (PciProcessEventInWaitingWhileDisabledState.c)
 *     PciProcessEventInWaitingWhileEnabledState @ 0x1C00232D4 (PciProcessEventInWaitingWhileEnabledState.c)
 *     PciProcessStateAgnosticEvent @ 0x1C0023BC0 (PciProcessStateAgnosticEvent.c)
 *     PciStartHotPlugController @ 0x1C0023F34 (PciStartHotPlugController.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCreateHotPlugAction(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 Pool2; // rax
  __int64 v11; // r10
  __int64 v13; // rcx
  _DWORD *v14; // rax

  *a6 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 208LL, 1114202960LL);
  v11 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_QWORD *)(Pool2 + 16) = a1;
  v13 = 6LL;
  *(_QWORD *)(Pool2 + 24) = a2;
  *(_DWORD *)(Pool2 + 32) = a3;
  *(_QWORD *)(Pool2 + 40) = a4;
  *(_QWORD *)(Pool2 + 48) = a5;
  v14 = (_DWORD *)(Pool2 + 64);
  do
  {
    *v14 = 0;
    v14 += 6;
    --v13;
  }
  while ( v13 );
  *a6 = v11;
  return 0LL;
}
