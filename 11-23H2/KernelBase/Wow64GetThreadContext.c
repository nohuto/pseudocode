/*
 * XREFs of Wow64GetThreadContext @ 0x180175C70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall Wow64GetThreadContext(HANDLE hThread, PWOW64_CONTEXT lpContext)
{
  int ThreadContext; // eax

  ThreadContext = RtlWow64GetThreadContext(hThread, lpContext);
  if ( ThreadContext >= 0 )
    return 1;
  BaseSetLastNTError(ThreadContext);
  return 0;
}
