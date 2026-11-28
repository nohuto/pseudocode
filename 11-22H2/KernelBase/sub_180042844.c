/*
 * XREFs of sub_180042844 @ 0x180042844
 * Callers:
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 */

char sub_180042844()
{
  struct _TEB *v0; // rax
  HANDLE *NlsCache; // rbx

  v0 = NtCurrentTeb();
  if ( v0->NlsCache )
  {
    NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
    v0 = (struct _TEB *)&qword_180382D40;
    if ( NlsCache != &qword_180382D40 )
    {
      if ( NlsCache[1] )
        CloseHandle(NlsCache[1]);
      if ( *NlsCache )
      {
        NtClose(*NlsCache);
        *NlsCache = 0LL;
      }
      LOBYTE(v0) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NlsCache);
    }
  }
  return (char)v0;
}
