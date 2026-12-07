/*
 * XREFs of ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 * Callers:
 *     ?_UpdateAnimatedProperties@CThumbnailVisual@@AEAAJK@Z
 *     ?EndTransition@CThumbnailVisual@@UEAAXXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?OnClientMarginsChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnRepresentationTypeUpdated@CThumbnailVisual@@QEAAXXZ
 *     ?OnRootVisualChanged@CThumbnailVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?OnSizeChanged@CThumbnailVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?OnSWRInvalidated@CThumbnailVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 *     ?UpdateThumbnailsForNewWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CThumbnailVisual::SetDirtyFlags(CThumbnailVisual *this, int a2)
{
  __int64 v2; // rax
  CThumbnailVisual *v4; // rbx
  __int64 v5; // rcx
  CVisual *v6; // rcx
  int v7; // eax

  v2 = *((_QWORD *)this + 47);
  v4 = this;
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 34) )
    {
      v5 = *(_QWORD *)(v2 + 16);
      if ( v5 )
      {
        v6 = *(CVisual **)(v5 + 440);
        if ( v6 )
        {
          v7 = *((_DWORD *)v6 + 22);
          if ( (v7 & 0x8000000) == 0 )
          {
            *((_DWORD *)v6 + 22) = v7 | 0x8000000;
            CVisual::PropagateDirtyChildren(v6);
          }
        }
      }
    }
  }
  if ( (a2 & *((_DWORD *)v4 + 22)) != a2 )
  {
    *((_DWORD *)v4 + 22) |= a2;
    while ( 1 )
    {
      v4 = (CThumbnailVisual *)*((_QWORD *)v4 + 3);
      if ( !v4 || (*((_BYTE *)v4 + 88) & 1) != 0 )
      {
        break;
      }
      (*(void (__fastcall **)(CThumbnailVisual *))(*(_QWORD *)v4 + 32LL))(v4);
    }
  }
}
