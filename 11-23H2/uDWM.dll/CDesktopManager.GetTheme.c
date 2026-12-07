/*
 * XREFs of ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 * Callers:
 *     ??0CAnimationComponent@@QEAA@PEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@@Z
 *     ?_AddBorderInstructions@CThumbnailVisual@@AEAAJXZ
 *     ?EnsureImages@CTopLevelWindow@@SAJXZ
 *     ?GetAnimationDuration@@YAJHHPEAK@Z
 *     ?GetAtlasImageFromTheme@CTopLevelWindow@@CAPEAVCBitmapSource@@PEAX@Z
 *     ?GetPerspectiveValue@CTransitionVisualController@@SAJHHPEAM@Z
 *     ?Initialize@CDirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CIndirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CPenBarrelKeyVisual@@MEAAJXZ
 *     ?Initialize@CPressTapVisual@@MEAAJXZ
 *     ?Initialize@CTetherVisual@@MEAAJXZ
 *     ?Initialize@CTouchDragVisual@@MEAAJXZ
 *     ?LoadTheme@CDesktopManager@@AEAAJXZ
 *     ?ReadSystemColors@CTopLevelWindow@@SAXXZ
 *     ?SetupStoryboard@CAnimationEngine@@AEAAJPEAVCTransitionVisualSet@1@@Z
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopManager::GetTheme(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  if ( !a1 )
  {
    return *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 69);
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 71);
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 72);
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 73);
  }
  if ( v3 == 1 )
  {
    return *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 74);
  }
  return 0LL;
}
