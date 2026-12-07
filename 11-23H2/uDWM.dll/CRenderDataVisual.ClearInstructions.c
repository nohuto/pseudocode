/*
 * XREFs of ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 * Callers:
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?_CleanupClonedVisualTree@CLivePreview@@AEAAJXZ
 *     ?_UpdateAcrylicBlurBehind@CAccent@@IEAAJXZ
 *     ?_UpdateInstructions@CProjectionBorderVisual@@IEAAJXZ
 *     ?_UpdateInstructions@CSolidRectangleVisual@@IEAAJXZ
 *     ?_UpdateSolidFill@CAccent@@IEAAJPEAVCRenderDataVisual@@KPEBV?$TMilRect_@MUMilRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@M@Z
 *     ?_UpdateSolidFill@CImmersiveWindowIconic@@AEAAJXZ
 *     ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?DestroyDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 *     ?DirtyForRebuild@CLegacyNonClientBackground@@AEAAXXZ
 *     ?DrawBackground@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?InitializeVisualTreeClone@CAccent@@IEAAJPEAV1@@Z
 *     ?OnBlurBehindUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnSizeChanged@CTopLevelWindow3D@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     ?Stop@CScreenRotation@@QEAAX_N0@Z
 *     ?Stop@CTetherVisual@@UEAAXXZ
 *     ?Stop@CTouchPressHoldVisual@@UEAAXXZ
 *     ?UpdateBackgroundInstructionsAndSize@CScreenRotation@@AEAAJPEBUtagSIZE@@_N@Z
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateInstructions@CTetherVisual@@IEAAJXZ
 *     ?UpdateOpacityAndLocation@CTouchPressHoldVisual@@IEAAJXZ
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 *     ?UpdateRectInternal@CAcrylicSheet@@AEAAJAEBUtagRECT@@@Z
 *     ?UpdateVisual@CTouchDragVisual@@AEAAJXZ
 *     ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 *     ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 *     ?ValidateVisual@CImage@@UEAAJXZ
 *     ?ValidateVisual@CLivePreview@@UEAAJXZ
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRenderDataVisual::ClearInstructions(CRenderDataVisual *this)
{
  __int64 v2; // rbp
  char *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx

  if ( *((int *)this + 70) > 0 )
  {
    v2 = *((int *)this + 70);
    v3 = (char *)this + 256;
    v4 = 0LL;
    do
    {
      v5 = *(_QWORD *)(*(_QWORD *)v3 + 8 * v4);
      if ( v5 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(__int64, __int64))v5)(v5, 1LL);
        }
        *(_QWORD *)(*(_QWORD *)v3 + 8 * v4) = 0LL;
      }
      ++v4;
    }
    while ( v4 < v2 );
    *((_DWORD *)v3 + 6) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)v3, 8u);
    (*(void (__fastcall **)(CRenderDataVisual *, __int64))(*(_QWORD *)this + 24LL))(this, 4LL);
  }
  return 0LL;
}
