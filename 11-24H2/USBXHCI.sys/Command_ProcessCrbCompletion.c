/*
 * XREFs of Command_ProcessCrbCompletion
 * Callers:
 *     Command_ControllerResetPostReset
 *     Command_FailAllCommands
 *     Command_HandleCommandRingStoppedEvent
 *     Command_InternalSendCommand
 *     Command_SendCommand
 *     Command_WdfEvtWatchdogTimerFunction
 * Callees:
 *     _guard_dispatch_icall
 *     Endpoint_OnCancelSetDequeuePointerCompletion
 */

void __fastcall Command_ProcessCrbCompletion(__int64 a1, int a2, __int128 *a3)
{
  void (*v3)(void); // rax

  v3 = *(void (**)(void))(a1 + 40);
  if ( (char *)v3 == (char *)Endpoint_OnCancelSetDequeuePointerCompletion )
  {
    Endpoint_OnCancelSetDequeuePointerCompletion(a1, a2, a3);
  }
  else
  {
    v3();
  }
}
