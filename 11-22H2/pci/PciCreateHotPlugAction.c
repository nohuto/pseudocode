/*
 * XREFs of PciCreateHotPlugAction @ 0x1C002446C
 * Callers:
 *     PciDeviceEjectCallback @ 0x1C0024B10 (PciDeviceEjectCallback.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0024C78 (PciEnableDisableHotPlugInterrupts.c)
 *     PciProcessEventInDisabledState @ 0x1C0025250 (PciProcessEventInDisabledState.c)
 *     PciProcessEventInFullyFunctionalState @ 0x1C00253FC (PciProcessEventInFullyFunctionalState.c)
 *     PciProcessEventInLinkActiveTimerQueuedState @ 0x1C0025590 (PciProcessEventInLinkActiveTimerQueuedState.c)
 *     PciProcessEventInPowerOffTimerQueuedState @ 0x1C0025624 (PciProcessEventInPowerOffTimerQueuedState.c)
 *     PciProcessEventInSettleTimerQueuedState @ 0x1C002574C (PciProcessEventInSettleTimerQueuedState.c)
 *     PciProcessEventInWaitingWhileDisabledState @ 0x1C00257C4 (PciProcessEventInWaitingWhileDisabledState.c)
 *     PciProcessEventInWaitingWhileEnabledState @ 0x1C00258D4 (PciProcessEventInWaitingWhileEnabledState.c)
 *     PciProcessStateAgnosticEvent @ 0x1C00261C4 (PciProcessStateAgnosticEvent.c)
 *     PciStartHotPlugController @ 0x1C0026524 (PciStartHotPlugController.c)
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
