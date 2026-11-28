/*
 * XREFs of PathQuoteSpacesW @ 0x180006540
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x18003D860 (StrChrW.c)
 *     lstrlenW @ 0x180040B00 (lstrlenW.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 */

BOOL __stdcall PathQuoteSpacesW(LPWSTR lpsz)
{
  BOOL v1; // esi
  int v4; // eax
  int v5; // ebp

  v1 = 0;
  if ( lpsz )
  {
    if ( StrChrW(lpsz, 0x20u) )
    {
      v4 = lstrlenW(lpsz);
      v5 = v4 + 1;
      if ( v4 + 2 < 260 )
      {
        memmove_0(lpsz + 1, lpsz, 2LL * v5);
        *lpsz = 34;
        lpsz[v5] = 34;
        lpsz[v5 + 1] = 0;
        return 1;
      }
    }
  }
  return v1;
}
