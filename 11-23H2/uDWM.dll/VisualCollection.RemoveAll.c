/*
 * XREFs of ?RemoveAll@VisualCollection@@QEAAJXZ
 * Callers:
 *     ??1CDesktopThumbnailCVIVisual@@MEAA@XZ
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ??1CVisual@@MEAA@XZ
 *     ??_GCCanvasVisual@@MEAAPEAXI@Z
 *     ?_CleanupClonedVisualTree@CLivePreview@@AEAAJXZ
 *     ?_CleanupNonStaticsResources@CAccent@@IEAAXXZ
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_StageCloneWithOwnedWindows@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCVisual@@HW4StagedBackgroundPolicy@1@@Z
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCVisual@@_K_N@Z
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     ?Stop@CScreenRotation@@QEAAX_N0@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 *     ?UpdateWindowClones@CDesktopThumbnailBase@@QEAAJXZ
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall VisualCollection::RemoveAll(VisualCollection *this)
{
  unsigned int v2; // esi
  __int64 v4; // r14
  int v5; // eax
  unsigned int v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax

  v2 = 0;
  if ( *((_DWORD *)this + 10) )
  {
    ++*((_DWORD *)this + 12);
    do
    {
      v4 = 8LL * v2;
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v4 + *((_QWORD *)this + 2)) + 80LL))(
             *(_QWORD *)(v4 + *((_QWORD *)this + 2)),
             0LL);
      v6 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x14Du);
        return v6;
      }
      v7 = *(_QWORD *)(v4 + *((_QWORD *)this + 2));
      if ( v7 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 8), 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(__int64, __int64))v7)(v7, 1LL);
        }
        *(_QWORD *)(v4 + *((_QWORD *)this + 2)) = 0LL;
      }
      ++v2;
    }
    while ( v2 < *((_DWORD *)this + 10) );
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v8 + 16) + 16LL) + 384LL))(
           *(_QWORD *)(*(_QWORD *)(v8 + 16) + 16LL),
           *(unsigned int *)(*(_QWORD *)(v8 + 16) + 24LL));
    v2 = v9;
    if ( v9 >= 0 )
    {
      goto LABEL_2;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x152u);
  }
  else
  {
LABEL_2:
    *((_DWORD *)this + 10) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)this + 16, 8u);
  }
  return v2;
}
