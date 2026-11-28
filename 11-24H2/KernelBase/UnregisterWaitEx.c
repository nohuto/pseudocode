/*
 * XREFs of UnregisterWaitEx @ 0x1800DE860
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall UnregisterWaitEx(HANDLE WaitHandle, HANDLE CompletionEvent)
{
  int v3; // eax

  if ( WaitHandle )
  {
    v3 = RtlDeregisterWaitEx(WaitHandle, CompletionEvent);
    if ( CompletionEvent != (HANDLE)-1LL && v3 == 259 || v3 < 0 )
    {
      BaseSetLastNTError(v3);
      return 0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    RtlSetLastWin32Error(6u);
    return 0;
  }
}
