/*
 * XREFs of ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x180106A44
 * Callers:
 *     ?v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x18021D7F0 (-v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18021D9F0 (-v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x18005CE10 (-IsPPIEdition@@YA_NXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1801A8584 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     SHRegGetUSDWORDW @ 0x18040248C (SHRegGetUSDWORDW.c)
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
                 L"AllowTitlebarOverlay");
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
