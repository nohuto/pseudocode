/*
 * XREFs of ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 * Callers:
 *     ?_AddPPIRectangleInstruction@CDesktopWindowReplacement@@AEAAJKH@Z
 *     ?_AddRectInstruction@CProjectionBorderVisual@@IEAAJAEBUtagRECT@@AEBU_D3DCOLORVALUE@@@Z
 *     ?_Ensure3DRenderData@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?_UpdateInstructions@CSolidRectangleVisual@@IEAAJXZ
 *     ?_UpdateSolidFill@CAccent@@IEAAJPEAVCRenderDataVisual@@KPEBV?$TMilRect_@MUMilRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@M@Z
 *     ?_UpdateSolidFill@CImmersiveWindowIconic@@AEAAJXZ
 *     ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?AddDrawSolidBackgroundInstructions@CDesktopWindowReplacement@@QEAAJK@Z
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?AddInstructionsForBackgroundInNewVirtualScreen@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?AddSolidBrushInstruction@CThumbnailAnimatedVisual@@QEAAJPEAVCRectangleGeometryProxy@@KM@Z
 *     ?CreateDrawMesh2DInstruction@CTouchDragVisual@@AEAAJPEBUMesh2D@@PEAPEAVCGeometry2dGroupProxy@@PEAPEAVCMeshGeometry2dProxy@@@Z
 *     ?DrawBackground@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?EnsureRenderData@CTopLevelWindow3D@@AEAAJXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?InitializeVisualTreeClone@CRenderDataVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?SetupInstructions@CIconicAnimatedVisual@@AEAAJXZ
 *     ?SetVisual@CDesktopThumbnailCVIVisual@@QEAAJPEAVCDesktopThumbnailCVI@@AEBUtagRECT@@@Z
 *     ?UpdateBackgroundInstructionsAndSize@CScreenRotation@@AEAAJPEBUtagSIZE@@_N@Z
 *     ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateGeometry2DAndOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2DWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateInstructions@CTetherVisual@@IEAAJXZ
 *     ?UpdateOpacityAndLocation@CTouchPressHoldVisual@@IEAAJXZ
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 *     ?UpdateRectInternal@CAcrylicSheet@@AEAAJAEBUtagRECT@@@Z
 *     ?ValidateVisual@CImage@@UEAAJXZ
 *     ?ValidateVisual@CLegacyNonClientBackground@@UEAAJXZ
 *     ?ValidateVisual@CTransitionWindowSnapshot@@UEAAJXZ
 * Callees:
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRenderDataVisual::AddInstruction(
        CRenderDataVisual *this,
        struct CRenderDataInstruction *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // edi
  char *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r8
  int v9; // esi
  unsigned int v11; // eax
  struct CRenderDataInstruction *v12; // [rsp+58h] [rbp+10h] BYREF
  struct CRenderDataInstruction **v13; // [rsp+60h] [rbp+18h] BYREF

  v12 = a2;
  v4 = 0;
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
    v6 = (char *)this + 256;
    v7 = *((unsigned int *)this + 70);
    v8 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v8 < (unsigned int)v7 )
    {
      v4 = -2147024362;
      v11 = 181;
      v9 = -2147024362;
      LODWORD(a4) = -2147024362;
    }
    else
    {
      if ( (unsigned int)v8 <= *((_DWORD *)this + 69) )
      {
        *(_QWORD *)(*(_QWORD *)v6 + 8 * v7) = v12;
        *((_DWORD *)this + 70) = v8;
        goto LABEL_6;
      }
      v13 = &v12;
      v9 = DynArrayImpl<0>::Grow((char **)this + 32, 8u, 1, 0, (unsigned __int64 *)&v13);
      a4 = (unsigned int)v9;
      v4 = v9;
      if ( v9 >= 0 )
      {
        v8 = (unsigned int)(8 * *((_DWORD *)v6 + 6));
        *(_QWORD *)(v8 + *(_QWORD *)v6) = *v13;
        ++*((_DWORD *)v6 + 6);
LABEL_6:
        (*(void (__fastcall **)(CRenderDataVisual *, __int64, __int64, __int64))(*(_QWORD *)this + 24LL))(
          this,
          4LL,
          v8,
          a4);
        return v4;
      }
      v11 = 192;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, a4, v11);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x2Eu);
  }
  return v4;
}
