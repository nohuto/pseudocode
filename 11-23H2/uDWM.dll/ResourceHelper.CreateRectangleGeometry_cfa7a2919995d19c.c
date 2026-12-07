/*
 * XREFs of ?CreateRectangleGeometry@ResourceHelper@@SAJPEBUtagRECT@@PEAPEAVCRectangleGeometryProxy@@@Z
 * Callers:
 *     ?_SetAnimationClipRegion@CTransitionVisualController@@IEAAJPEAVCVisual@@PEBUtagRECT@@@Z
 *     ?DrawBackground@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateAccentBlurRect@CAccent@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateBackgroundInstructionsAndSize@CScreenRotation@@AEAAJPEBUtagSIZE@@_N@Z
 *     ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateClientAreaBounds@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateDestinationRect@CIconicAnimatedVisual@@AEAAJXZ
 *     ?UpdateGeometry2DWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateWindowTarget@CTopLevelWindow@@QEAAJXZ
 * Callees:
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 */

__int64 __fastcall ResourceHelper::CreateRectangleGeometry(
        const struct tagRECT *a1,
        struct CRectangleGeometryProxy **a2)
{
  int v2; // r8d
  LONG v3; // eax
  __int64 v4; // r9
  LONG v5; // r10d
  LONG top; // edx
  LONG left; // ecx

  v2 = 0;
  v3 = a1->bottom - a1->top;
  v4 = 0LL;
  v5 = a1->right - a1->left;
  top = a1->top;
  left = a1->left;
  if ( v3 >= 0 )
  {
    v4 = (unsigned int)v3;
  }
  if ( v5 >= 0 )
  {
    v2 = v5;
  }
  return ResourceHelper::CreateRectangleGeometry(left, top, v2, v4, a2);
}
