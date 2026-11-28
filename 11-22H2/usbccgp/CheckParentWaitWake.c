/*
 * XREFs of CheckParentWaitWake @ 0x1C0014D7C
 * Callers:
 *     CompletePdoWaitWakeIrp @ 0x1C00029D8 (CompletePdoWaitWakeIrp.c)
 *     DispatchPdoSetPower @ 0x1C0005910 (DispatchPdoSetPower.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014EBC (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchPdoWaitWake @ 0x1C001574C (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015990 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     WaitWakeCancelComplete @ 0x1C00168F0 (WaitWakeCancelComplete.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00069C0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008B60 (WPP_RECORDER_SF_dd.c)
 *     CancelParentWaitWakeArg @ 0x1C0014B50 (CancelParentWaitWakeArg.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014EBC (CompleteAllPdoWaitWakeIrps.c)
 *     SubmitParentWaitWakeIrp @ 0x1C00161CC (SubmitParentWaitWakeIrp.c)
 */

void __fastcall CheckParentWaitWake(char *Context)
{
  __int64 *v2; // rdi
  KIRQL v3; // bp
  char v4; // cl
  int v5; // edi
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+30h] [rbp-28h]

  v2 = (__int64 *)(Context + 1368);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(*v2, 4, 3, 33, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  v4 = Context[440];
  if ( !*((_DWORD *)Context + 102) )
  {
    if ( v4 )
    {
      v5 = _InterlockedExchange((volatile __int32 *)Context + 98, 1);
      KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v3);
      CancelParentWaitWakeArg((__int64)Context, v5);
      return;
    }
    goto LABEL_9;
  }
  if ( v4 )
  {
LABEL_9:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = *((_DWORD *)Context + 102);
      v6 = (unsigned __int8)Context[440];
      WPP_RECORDER_SF_dd(*v2, 4u, 3u, 0x22u, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids, v6, v7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v3);
    return;
  }
  Context[440] = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v3);
  if ( (int)SubmitParentWaitWakeIrp(Context) < 0 )
    CompleteAllPdoWaitWakeIrps(Context);
}
