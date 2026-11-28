/*
 * XREFs of CheckParentWaitWake @ 0x1C001451C
 * Callers:
 *     CompletePdoWaitWakeIrp @ 0x1C00029D8 (CompletePdoWaitWakeIrp.c)
 *     DispatchPdoSetPower @ 0x1C00056A0 (DispatchPdoSetPower.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014660 (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchPdoWaitWake @ 0x1C0014EEC (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015130 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     WaitWakeCancelComplete @ 0x1C0016090 (WaitWakeCancelComplete.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00089D0 (WPP_RECORDER_SF_dd.c)
 *     CancelParentWaitWakeArg @ 0x1C00142F0 (CancelParentWaitWakeArg.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014660 (CompleteAllPdoWaitWakeIrps.c)
 *     SubmitParentWaitWakeIrp @ 0x1C001596C (SubmitParentWaitWakeIrp.c)
 */

void __fastcall CheckParentWaitWake(__int64 Context)
{
  KIRQL v2; // al
  KIRQL v3; // bp
  unsigned __int8 v4; // cl
  int v5; // edi
  int v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(*(_QWORD *)(Context + 1368), 4, 3, 33, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 400));
  v3 = v2;
  v4 = *(_BYTE *)(Context + 440);
  if ( !*(_DWORD *)(Context + 408) )
  {
    if ( v4 )
    {
      v5 = _InterlockedExchange((volatile __int32 *)(Context + 392), 1);
      KeReleaseSpinLock((PKSPIN_LOCK)(Context + 400), v2);
      CancelParentWaitWakeArg(Context, v5);
      return;
    }
    goto LABEL_9;
  }
  if ( v4 )
  {
LABEL_9:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = *(_DWORD *)(Context + 408);
      v6 = v4;
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(Context + 1368),
        4u,
        3u,
        0x22u,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        v6,
        v7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(Context + 400), v3);
    return;
  }
  *(_BYTE *)(Context + 440) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(Context + 400), v2);
  if ( (int)SubmitParentWaitWakeIrp((PVOID)Context) < 0 )
    CompleteAllPdoWaitWakeIrps((PVOID)Context);
}
