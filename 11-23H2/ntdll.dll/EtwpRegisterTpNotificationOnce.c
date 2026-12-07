/*
 * XREFs of EtwpRegisterTpNotificationOnce
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     NtTraceControl
 *     TpAllocWait
 *     TpReleaseWait
 *     TpSetWaitEx
 *     ZwCreateEvent
 */

__int64 __fastcall EtwpRegisterTpNotificationOnce(PRTL_RUN_ONCE RunOnce, PVOID Parameter, PVOID *Context)
{
  ULONG ReturnLength; // [rsp+30h] [rbp-20h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-18h] BYREF
  PTP_WAIT WaitReturn; // [rsp+40h] [rbp-10h] BYREF
  int InputBuffer; // [rsp+78h] [rbp+28h] BYREF

  WaitReturn = 0LL;
  EventHandle = 0LL;
  if ( ZwCreateEvent(&EventHandle, 0x1F0003u, 0LL, SynchronizationEvent, 0) >= 0 )
  {
    if ( TpAllocWait(&WaitReturn, EtwpNotificationThread, EventHandle, 0LL) >= 0 )
    {
      TpSetWaitEx(WaitReturn, EventHandle, 0LL, 0LL);
      InputBuffer = (int)EventHandle;
      if ( NtTraceControl(EtwAddNotificationEvent, &InputBuffer, 4u, 0LL, 0, &ReturnLength) >= 0 )
      {
        return 1LL;
      }
    }
    if ( WaitReturn )
    {
      TpReleaseWait(WaitReturn);
    }
  }
  if ( EventHandle )
  {
    NtClose(EventHandle);
  }
  return 0LL;
}
