/*
 * XREFs of Wow64GetThreadContext @ 0x18017D2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall Wow64GetThreadContext(HANDLE hThread, PWOW64_CONTEXT lpContext)
{
  int ThreadContext; // eax

  ThreadContext = RtlWow64GetThreadContext(hThread, lpContext);
  if ( ThreadContext >= 0 )
    return 1;
  sub_18002BF60(ThreadContext);
  return 0;
}
