/*
 * XREFs of PathUnquoteSpacesW @ 0x18005F990
 * Callers:
 *     PathParseIconLocationW @ 0x18005F8E0 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

BOOL __stdcall PathUnquoteSpacesW(LPWSTR lpsz)
{
  BOOL v1; // edi
  __int64 v4; // r8

  v1 = 0;
  if ( lpsz )
  {
    if ( *lpsz == 34 )
    {
      v4 = lstrlenW(lpsz) - 1;
      if ( lpsz[v4] == 34 )
      {
        lpsz[v4] = 0;
        memmove(lpsz, lpsz + 1, v4 * 2);
        return 1;
      }
    }
  }
  return v1;
}
