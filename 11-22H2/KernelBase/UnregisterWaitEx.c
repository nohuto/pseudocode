/*
 * XREFs of UnregisterWaitEx @ 0x180079500
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall UnregisterWaitEx(HANDLE WaitHandle, HANDLE CompletionEvent)
{
  int v3; // eax

  if ( WaitHandle )
  {
    v3 = RtlDeregisterWaitEx(WaitHandle, CompletionEvent);
    if ( (CompletionEvent == (HANDLE)-1LL || v3 != 259) && v3 >= 0 )
      return 1;
    sub_18002BF60(v3);
  }
  else
  {
    RtlSetLastWin32Error(6u);
  }
  return 0;
}
