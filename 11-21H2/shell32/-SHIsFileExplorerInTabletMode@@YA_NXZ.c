/*
 * XREFs of ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x1800AC510
 * Callers:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x1800AC000 (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x1800AC4C4 (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800AC948 (SHRegGetUSDWORDW.c)
 *     ?IsFileExplorerInSlateMode@@YA_NXZ @ 0x1800ACA44 (-IsFileExplorerInSlateMode@@YA_NXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800ACBCC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 */

bool __fastcall SHIsFileExplorerInTabletMode(TabletModeHelpers *a1)
{
  return TabletModeHelpers::IsTabletMode(a1)
      || IsFileExplorerInSlateMode()
      || (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"UseCompactMode") == 0;
}
