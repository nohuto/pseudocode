/*
 * XREFs of XilCommand_AdvanceCommandRingControlDequeuePointer
 * Callers:
 *     Command_HandleCommandRingStoppedEvent
 *     Command_WdfEvtWatchdogTimerFunction
 * Callees:
 *     XilCommand_SendAdvanceDequeuePointerRequest
 */

void __fastcall XilCommand_AdvanceCommandRingControlDequeuePointer(__int64 a1, int a2)
{
  __int64 v2; // rcx

  v2 = a1 + 136;
  if ( *(_BYTE *)v2 )
  {
    XilCommand_SendAdvanceDequeuePointerRequest(v2, a2);
  }
  else
  {
    *(_DWORD *)(v2 + 72) = a2;
  }
}
