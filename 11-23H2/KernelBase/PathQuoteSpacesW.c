/*
 * XREFs of PathQuoteSpacesW @ 0x180004680
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     StrChrW @ 0x180023350 (StrChrW.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

BOOL __stdcall PathQuoteSpacesW(LPWSTR lpsz)
{
  BOOL v1; // ebp
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rbx

  v1 = 0;
  if ( lpsz )
  {
    if ( StrChrW(lpsz, 0x20u) )
    {
      v4 = lstrlenW(lpsz) + 1;
      if ( v4 + 1 < 260 )
      {
        v5 = v4;
        v6 = v4;
        memmove_0(lpsz + 1, lpsz, v6 * 2);
        *lpsz = 34;
        lpsz[v5 + 1] = 0;
        lpsz[v6] = 34;
        return 1;
      }
    }
  }
  return v1;
}
