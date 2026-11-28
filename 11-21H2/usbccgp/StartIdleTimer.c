/*
 * XREFs of StartIdleTimer @ 0x1C0006680
 * Callers:
 *     ParentSetD0 @ 0x1C00037C0 (ParentSetD0.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003EC0 (UnblockWorkBlockedOnPendingParentD0.c)
 *     UnblockAllPendedPdoD0Irps @ 0x1C0004FA0 (UnblockAllPendedPdoD0Irps.c)
 *     CancelFdoIdleIrp @ 0x1C0005270 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00056A0 (DispatchPdoSetPower.c)
 *     EnableIdleTimer @ 0x1C0007AE8 (EnableIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 */

BOOLEAN __fastcall StartIdleTimer(__int64 a1, char a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbx

  v2 = *(unsigned int *)(a1 + 864);
  v4 = -1LL;
  if ( !a2 )
    v4 = -10000 * v2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), 4, 7, 53, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
  return KeSetCoalescableTimer((PKTIMER)(a1 + 704), (LARGE_INTEGER)v4, v2, 0x1F4u, (PKDPC)(a1 + 792));
}
