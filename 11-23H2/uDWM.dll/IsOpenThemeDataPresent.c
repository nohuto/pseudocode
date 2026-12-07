/*
 * XREFs of IsOpenThemeDataPresent
 * Callers:
 *     ??0CWindowData@@QEAA@XZ
 *     ?CalculateBackgroundType@CTopLevelWindow@@AEBA?AW4BackgroundType@1@XZ
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?GetEffectiveCornerStyle@CTopLevelWindow@@AEAA?AW4CORNER_STYLE@@XZ
 *     ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     ?LoadTheme@CDesktopManager@@AEAAJXZ
 *     ?OnSettingsUpdated@CTopLevelWindow@@QEAAXK@Z
 *     ?OnWindowStyleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 *     ?s_ChooseWindowFrameFromStyle@CTopLevelWindow@@CAPEAUWindowFrame@1@I_N0@Z
 *     ?UnloadTheme@CDesktopManager@@AEAAXXZ
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateIcon@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateMarginsDependentOnStyle@CTopLevelWindow@@AEAA_NXZ
 *     ?UpdatePinnedParts@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsOpenThemeDataPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180148230 == 1 )
  {
    return 1;
  }
  if ( dword_180148230 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&Namespace, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180148230 = 2 - (Present != 0);
  return result;
}
