/*
 * XREFs of ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 * Callers:
 *     ?ChildContentChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?ClipChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ContentProtectionChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?CreateSprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ForceIconicRepresentationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?FreezeRepresentationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?GDISurfaceChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnThumbnailAdded@CTopLevelWindow@@QEAAJPEAVCVisual@@@Z
 *     ?OnThumbnailRemoved@CTopLevelWindow@@QEAAJPEAVCVisual@@@Z
 *     ?OnVisibilityUpdated@CWindowData@@QEAAJXZ
 *     ?OwnerChange@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 *     ?SetOwner@CWindowList@@AEAAJPEAVCWindowData@@0@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowData::NotifyRepresentationChanged(CWindowData *this)
{
  unsigned int v1; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  __int64 v6; // rbx
  __int64 v7; // r14
  int v8; // eax
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+40h] [rbp-18h]
  int v11; // [rsp+44h] [rbp-14h]
  unsigned int v12; // [rsp+48h] [rbp-10h]

  v1 = 0;
  if ( *((_DWORD *)this + 130) )
  {
    v9 = 0LL;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    if ( (int)DynArrayImpl<0>::AddMultipleAndSet((__int64)&v9, 8u, *((_DWORD *)this + 130), *((_QWORD *)this + 62)) >= 0 )
    {
      v6 = 0LL;
      if ( v12 )
      {
        v7 = v9;
        while ( 1 )
        {
          v8 = CSecondaryWindowRepresentation::OnRepresentationUpdated(
                 *(CSecondaryWindowRepresentation **)(v7 + 8 * v6),
                 v3,
                 v4,
                 v5);
          v1 = v8;
          if ( v8 < 0 )
          {
            break;
          }
          v6 = (unsigned int)(v6 + 1);
          if ( (unsigned int)v6 >= v12 )
          {
            goto LABEL_8;
          }
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x535u);
      }
    }
LABEL_8:
    DynArrayImpl<0>::~DynArrayImpl<0>(&v9);
  }
  return v1;
}
