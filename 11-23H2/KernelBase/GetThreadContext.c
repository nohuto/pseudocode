/*
 * XREFs of GetThreadContext @ 0x180089810
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetThreadContext(HANDLE hThread, LPCONTEXT lpContext)
{
  int ContextThread; // eax

  ContextThread = NtGetContextThread(hThread, lpContext);
  if ( ContextThread >= 0 )
    return 1;
  BaseSetLastNTError(ContextThread);
  return 0;
}
