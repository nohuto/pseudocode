/*
 * XREFs of ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1800E591A
 * Callers:
 *     ?v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x180202FC0 (-v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1802033E0 (-v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x18001E33C (-IsPPIEdition@@YA_NXZ.c)
 *     SHRegGetUSDWORDW @ 0x180062724 (SHRegGetUSDWORDW.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1801888C4 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 */

char __fastcall TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode(TitlebarOverlayHelpers *this)
{
  int v1; // eax
  char v2; // bl
  int USDWORDW; // eax

  v1 = `TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay;
  v2 = 0;
  if ( !`TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay )
  {
    USDWORDW = SHRegGetUSDWORDW(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                 L"AllowTitlebarOverlay",
                 0xFFFFFFFF);
    if ( USDWORDW == -1 )
    {
      if ( IsPPIEdition() )
      {
        `TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay = 2;
        return v2;
      }
      v1 = 1;
    }
    else
    {
      v1 = 2 - (USDWORDW != 0);
    }
    `TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode'::`2'::allowOverlay = v1;
  }
  if ( v1 == 1 )
    return TabletModeHelpers::IsTabletMode(this);
  return v2;
}
