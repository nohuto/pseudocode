/*
 * XREFs of XilCommand_WriteDoorbell
 * Callers:
 *     Command_HandleCommandRingStoppedEvent
 *     Command_WdfEvtWatchdogTimerFunction
 *     XilCommand_AddCommandCRBToRing
 * Callees:
 *     XilCommand_SendRequestToRingDoorbell
 */

int __fastcall XilCommand_WriteDoorbell(__int64 a1)
{
  _DWORD *v1; // rax
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 152) )
  {
    v1 = *(_DWORD **)(a1 + 152);
    *v1 = 0;
    _InterlockedOr(v3, 0);
  }
  else
  {
    LODWORD(v1) = XilCommand_SendRequestToRingDoorbell(a1 + 136);
  }
  return (int)v1;
}
