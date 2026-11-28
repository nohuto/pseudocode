/*
 * XREFs of UnregisterWaitEx @ 0x1800793F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall UnregisterWaitEx(HANDLE WaitHandle, HANDLE CompletionEvent)
{
  int v3; // eax

  if ( WaitHandle )
  {
    v3 = RtlDeregisterWaitEx(WaitHandle, CompletionEvent);
    if ( (CompletionEvent == (HANDLE)-1LL || v3 != 259) && v3 >= 0 )
      return 1;
    BaseSetLastNTError(v3);
  }
  else
  {
    RtlSetLastWin32Error(6u);
  }
  return 0;
}
