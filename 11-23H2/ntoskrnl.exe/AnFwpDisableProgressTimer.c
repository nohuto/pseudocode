/*
 * XREFs of AnFwpDisableProgressTimer
 * Callers:
 *     AnFwDisplayFade
 *     AnFwDisplayProgressIndicator
 *     AnFwpBackgroundUpdateTimer
 * Callees:
 *     BgpFwFreeMemory
 *     BgpGxRectangleDestroy
 *     KeCancelTimer
 *     RaspClearCache
 */

void AnFwpDisableProgressTimer()
{
  bool v0; // cl
  PVOID *v1; // rbx
  _QWORD *v2; // rax

  if ( byte_140CF7BB0 )
  {
    v0 = 0;
    if ( (dword_140C0E4B0 & 0x100000) != 0 )
    {
      v0 = (dword_140C0E4B0 & 0x1000) != 0;
    }
    byte_140CF7BB0 = 0;
    if ( (dword_140C0E4B0 & 0xC00) != 0xC00 && !v0 )
    {
      KeCancelTimer(&stru_140D16B80);
    }
    v1 = (PVOID *)TxtpTextCache;
    v2 = *(_QWORD **)TxtpTextCache;
    if ( *((PVOID **)TxtpTextCache + 1) != &TxtpTextCache )
    {
LABEL_8:
      __fastfail(3u);
    }
    while ( 1 )
    {
      if ( (PVOID *)v2[1] != v1 )
      {
        goto LABEL_8;
      }
      TxtpTextCache = v2;
      v2[1] = &TxtpTextCache;
      if ( v1 == &TxtpTextCache )
      {
        break;
      }
      BgpGxRectangleDestroy(v1[6]);
      BgpFwFreeMemory(v1);
      v1 = (PVOID *)TxtpTextCache;
      if ( *((PVOID **)TxtpTextCache + 1) != &TxtpTextCache )
      {
        goto LABEL_8;
      }
      v2 = *(_QWORD **)TxtpTextCache;
    }
    dword_140C043D8 = 0;
    if ( RasterizerInitialized )
    {
      RaspClearCache();
    }
  }
}
