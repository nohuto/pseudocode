/*
 * XREFs of SetThreadContext @ 0x1800FEF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetThreadContext(HANDLE hThread, const CONTEXT *lpContext)
{
  int v2; // eax

  v2 = NtSetContextThread(hThread, (PCONTEXT)lpContext);
  if ( v2 >= 0 )
    return 1;
  sub_18002BF60(v2);
  return 0;
}
