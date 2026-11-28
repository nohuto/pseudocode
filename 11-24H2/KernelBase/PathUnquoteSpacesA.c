/*
 * XREFs of PathUnquoteSpacesA @ 0x1801394A0
 * Callers:
 *     PathParseIconLocationA @ 0x180139360 (PathParseIconLocationA.c)
 * Callees:
 *     lstrlenA @ 0x180038A60 (lstrlenA.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

BOOL __stdcall PathUnquoteSpacesA(LPSTR lpsz)
{
  BOOL v1; // edi
  size_t v3; // r8

  v1 = 0;
  if ( lpsz )
  {
    if ( *lpsz == 34 )
    {
      v3 = lstrlenA(lpsz) - 1LL;
      if ( lpsz[v3] == 34 )
      {
        lpsz[v3] = 0;
        memmove_0(lpsz, lpsz + 1, v3);
        return 1;
      }
    }
  }
  return v1;
}
