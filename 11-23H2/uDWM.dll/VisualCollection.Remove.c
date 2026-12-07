/*
 * XREFs of ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?_CleanupAnimation@CLoginTransition@@AEAAXXZ
 *     ?_CleanupHighZOrderClone@CTransitionVisualController@@IEAAXAEAUTlwPair@1@@Z
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 *     ?_RemoveLauncherClones@CLivePreview@@AEAAJXZ
 *     ?_RemoveSnapshotFromVisualTreeIfExists@CTransitionVisualController@@IEAAXPEAVCTransitionWindowSnapshot@@@Z
 *     ?_RemoveVisualByIndex@CProjectionBorderManager@@AEAAXH@Z
 *     ?_RemoveVisuals@CProjectionBorderManager@@AEAAXAEAV?$DynArray@PEAVCProjectionBorderVisual@@$0A@@@@Z
 *     ?_StageCloneRelative@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCVisual@@_N122PEA_N@Z
 *     ?_UpdateAcrylicBlurBehind@CAccent@@IEAAJXZ
 *     ?AdjustNonClientBackgroundTreePosition@CTopLevelWindow@@AEAAJXZ
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?CreateHolographicSlate@CTopLevelWindow@@AEAAJXZ
 *     ?DesktopFree@CWindowList@@AEAAXPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPFREE@@@Z
 *     ?DesktopThumbnailChange@CWindowList@@UEAAJPEAUIDwmWindow@@UtagRECT@@1EK@Z
 *     ?DestroyDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 *     ?DestroyWindowTarget@CTopLevelWindow@@QEAAJXZ
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?EndTransition@CAccent@@QEAAJXZ
 *     ?EnsureAcrylicSheet@CWindowList@@AEAAJXZ
 *     ?ForceAtlasInitialize@CContactManager@@QEAAX_K@Z
 *     ?ForceDisconnectClientArea@CTopLevelWindow@@QEAAXXZ
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCVisual@@_K_N@Z
 *     ?HideGhost@CAnimatedTransitionVisual@@UEAAJXZ
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?InsertInteropVisualIntoTree@CGlobalLightSet@@AEAAJXZ
 *     ?NotifyWindowDestruction@CDesktopThumbnailBase@@UEAAXPEAVCWindowData@@@Z
 *     ?OnSystemBackdropUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnThumbnailRemoved@CTopLevelWindow@@QEAAJPEAVCVisual@@@Z
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 *     ?RecloneWindow@CDesktopThumbnailBase@@QEAAXPEAVCWindowData@@@Z
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 *     ?RemoveAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?RemoveFromTree@AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?RemoveInteropVisualFromTree@CGlobalLightSet@@AEAAXXZ
 *     ?RemoveOwnedWindowRepresentation@CSecondaryWindowRepresentation@@AEAAXI@Z
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 *     ?RemoveTargetsForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@_NK@Z
 *     ?RemoveTLWClone@CTransitionVisualController@@QEAAXPEBVCTopLevelWindow@@_N1@Z
 *     ?ScheduleEntranceAnimation@CDisplaySecondaryOnlyToExtendAnimatedVisual@@AEAAJXZ
 *     ?SetContent@CWindowBorder@@QEAAJPEAVCVisual@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?StealStagedVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     ?Stop@CScreenRotation@@QEAAX_N0@Z
 *     ?UnregisterThumbnail@CWindowList@@AEAAJPEAVCThumbnailData@@@Z
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 *     ?UpdateButtonVisuals@CTopLevelWindow@@AEAAJPEBUWindowFrame@1@@Z
 *     ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateOutputDuplication@CProjectionBorderManager@@UEAAJPEBU_D3DKMT_OUTPUTDUPL_LOWBOX_CONTEXTS_@@@Z
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall VisualCollection::Remove(VisualCollection *this, struct CVisual *a2)
{
  unsigned int v2; // edi
  unsigned int v4; // edx
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax

  v2 = 0;
  if ( *((_QWORD *)a2 + 3) )
  {
    v4 = *((_DWORD *)this + 10);
    v5 = 0LL;
    if ( v4 )
    {
      v6 = *((_QWORD *)this + 2);
      while ( *(struct CVisual **)(v6 + 8 * v5) != a2 )
      {
        v5 = (unsigned int)(v5 + 1);
        if ( (unsigned int)v5 >= v4 )
        {
          return v2;
        }
      }
      if ( (_DWORD)v5 != -1 )
      {
        ++*((_DWORD *)this + 12);
        if ( (unsigned int)v5 >= v4 )
        {
          v2 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x194u);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x12Bu);
        }
        else
        {
          if ( (unsigned int)v5 < v4 - 1 )
          {
            do
            {
              v7 = (unsigned int)(v5 + 1);
              *(_QWORD *)(v6 + 8LL * (unsigned int)v5) = *(_QWORD *)(v6 + 8 * v7);
              LODWORD(v5) = v5 + 1;
              v4 = *((_DWORD *)this + 10);
            }
            while ( (unsigned int)v7 < v4 - 1 );
          }
          *((_DWORD *)this + 10) = v4 - 1;
          if ( (*((_BYTE *)a2 + 92) & 4) != 0
            && (v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1)),
                v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v8 + 16) + 16LL)
                                                                       + 392LL))(
                       *(_QWORD *)(*(_QWORD *)(v8 + 16) + 16LL),
                       *(unsigned int *)(*(_QWORD *)(v8 + 16) + 24LL),
                       *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 24LL)),
                v2 = v9,
                v9 < 0) )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x12Fu);
          }
          else
          {
            v10 = (*(__int64 (__fastcall **)(struct CVisual *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, 0LL);
            v2 = v10;
            if ( v10 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x132u);
            }
            else if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 2, 0xFFFFFFFF) == 1 )
            {
              (**(void (__fastcall ***)(struct CVisual *, __int64))a2)(a2, 1LL);
            }
          }
        }
      }
    }
  }
  return v2;
}
