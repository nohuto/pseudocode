/*
 * XREFs of Wow64SetThreadContext @ 0x18017D300
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall Wow64SetThreadContext(HANDLE hThread, const WOW64_CONTEXT *lpContext)
{
  int v2; // eax

  v2 = RtlWow64SetThreadContext(hThread, (PWOW64_CONTEXT)lpContext);
  if ( v2 >= 0 )
    return 1;
  sub_18002BF60(v2);
  return 0;
}
