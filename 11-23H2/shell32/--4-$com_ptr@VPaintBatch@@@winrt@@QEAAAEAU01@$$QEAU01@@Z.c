/*
 * XREFs of ??4?$com_ptr@VPaintBatch@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800D0880
 * Callers:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x180156094 (-_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z.c)
 *     ?_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ @ 0x1801562C0 (-_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ @ 0x1800D08C4 (-unconditional_release_ref@-$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ.c)
 */

__int64 *__fastcall winrt::com_ptr<PaintBatch>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rax

  if ( a1 != a2 )
  {
    if ( *a1 )
      winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref();
    v4 = *a2;
    *a2 = 0LL;
    *a1 = v4;
  }
  return a1;
}
