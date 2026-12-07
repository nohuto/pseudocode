/*
 * XREFs of BgpTxtDestroyRegion
 * Callers:
 *     BgpDisplayCharacterDestroyContext
 *     BgpDisplayCharacterGetContext
 *     BgpFwLibraryDisable
 * Callees:
 *     BgpFwFreeMemory
 *     BgpGxRectangleDestroy
 *     RaspClearCache
 */

void __fastcall BgpTxtDestroyRegion(_QWORD *p3)
{
  _DWORD *v2; // rcx
  _DWORD *v3; // rcx
  PVOID *v4; // rbx
  _QWORD *v5; // rax

  if ( p3 && (p3[9] & 1) != 0 )
  {
    v2 = (_DWORD *)p3[3];
    if ( v2 )
    {
      BgpGxRectangleDestroy(v2);
    }
    v3 = (_DWORD *)p3[4];
    if ( v3 )
    {
      BgpGxRectangleDestroy(v3);
    }
    if ( (*((_DWORD *)p3 + 15) & 1) != 0 )
    {
      v4 = (PVOID *)TxtpTextCache;
      v5 = *(_QWORD **)TxtpTextCache;
      if ( *((PVOID **)TxtpTextCache + 1) != &TxtpTextCache )
      {
FatalListEntryError_122:
        __fastfail(3u);
      }
      while ( 1 )
      {
        if ( (PVOID *)v5[1] != v4 )
        {
          goto FatalListEntryError_122;
        }
        TxtpTextCache = v5;
        v5[1] = &TxtpTextCache;
        if ( v4 == &TxtpTextCache )
        {
          break;
        }
        BgpGxRectangleDestroy(v4[6]);
        BgpFwFreeMemory(v4);
        v4 = (PVOID *)TxtpTextCache;
        if ( *((PVOID **)TxtpTextCache + 1) != &TxtpTextCache )
        {
          goto FatalListEntryError_122;
        }
        v5 = *(_QWORD **)TxtpTextCache;
      }
      dword_140C043D8 = 0;
      if ( RasterizerInitialized )
      {
        RaspClearCache();
      }
    }
    BgpFwFreeMemory(p3);
  }
}
