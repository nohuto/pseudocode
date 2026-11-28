/*
 * XREFs of WaitWakeFinishCompletionWorker @ 0x1C0016490
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00069C0 (WPP_RECORDER_SF_.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014EBC (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015990 (FinishWaitWakeCompletionForFunctionSuspend.c)
 */

void __fastcall WaitWakeFinishCompletionWorker(char *Context)
{
  int v2; // edx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(*((_QWORD *)Context + 171), 4, 3, 25, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
  if ( Context[1362] )
  {
    if ( *((_DWORD *)Context + 144) != 2 )
    {
      FinishWaitWakeCompletionForFunctionSuspend(Context);
      return;
    }
    v2 = -1073741536;
  }
  else
  {
    v2 = 0;
  }
  CompleteAllPdoWaitWakeIrps(Context, v2);
}
