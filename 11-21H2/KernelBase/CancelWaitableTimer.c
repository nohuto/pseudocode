/*
 * XREFs of CancelWaitableTimer @ 0x18006F8A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall CancelWaitableTimer(HANDLE hTimer)
{
  int v1; // eax

  v1 = NtCancelTimer(hTimer, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
