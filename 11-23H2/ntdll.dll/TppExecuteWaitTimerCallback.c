/*
 * XREFs of TppExecuteWaitTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     TppETWCallbackDequeue
 *     TppExecuteWaitCallback
 */

void __fastcall TppExecuteWaitTimerCallback(_DWORD *Instance, __int64 a2)
{
  __int64 *v3; // rbx
  _BYTE *v5; // r8

  v3 = (__int64 *)(a2 - 200);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v5 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v5 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v5 )
  {
    TppETWCallbackDequeue(v3[18], a2, v3[10], v3[11], v3[13]);
  }
  TppExecuteWaitCallback(Instance, (__int64)v3, 0x102u);
}
