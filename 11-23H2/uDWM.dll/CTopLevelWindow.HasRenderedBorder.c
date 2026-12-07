/*
 * XREFs of ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 * Callers:
 *     ?ComputeWindowFrameMargins@CTopLevelWindow@@AEBAXPEAU_MARGINS@@@Z
 *     ?GetCaptionButtonBounds@CWindowList@@AEAAJPEAUHWND__@@_NPEAUtagRECT@@@Z
 *     ?GetEffectiveSystemBackdropType@CTopLevelWindow@@AEBA?AW4SYSTEMBACKDROP_TYPE@@XZ
 *     ?GetTitleBarInfo@CTopLevelWindow@@QEAAXPEAUtagTITLEBARINFOEX@@PEA_N@Z
 * Callees:
 *     IsOpenThemeDataPresent
 */

char __fastcall CTopLevelWindow::HasRenderedBorder(char a1)
{
  BOOLEAN v2; // al
  char v3; // dl

  v2 = IsOpenThemeDataPresent();
  v3 = 0;
  if ( v2 )
  {
    return (a1 & 6) != 0;
  }
  return v3;
}
