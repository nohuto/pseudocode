/*
 * XREFs of ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ @ 0x1800ACA9C
 * Callers:
 *     ?IsFileExplorerInSlateMode@@YA_NXZ @ 0x1800ACA44 (-IsFileExplorerInSlateMode@@YA_NXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D8770 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall TabletModeHelpers::HasConvertibleSlateModeChanged(TabletModeHelpers *this)
{
  int v2; // [rsp+40h] [rbp+8h] BYREF

  return (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
                L"ConvertibleSlateModeChanged",
                0,
                &v2) >= 0
      && v2;
}
