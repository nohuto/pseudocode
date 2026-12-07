/*
 * XREFs of ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 * Callers:
 *     ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_CollectExcludedImmersiveWindows@CLivePreview@@AEAAJAEAV?$DynArray@PEAVCWindowData@@$0A@@@@Z
 *     ?_StartAnimateOpaqueVisuals@CLivePreview@@AEAAJAEBV?$DynArray@PEAVCWindowData@@$0A@@@_N@Z
 *     ?AcceptBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@AEAV?$DynArray@PEAVCBitmapSource@@$0A@@@@Z
 *     ?CreateGlyphsFromAtlas@CTopLevelWindow@@CAJQEAX@Z
 *     ?EnsureCount@CMILResourceCache@@IEAAJI@Z
 *     ?HasIconicBitmapChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?Initialize@CButton@@MEAAJXZ
 *     ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InsertAt@?$DynArray@PEAVCWindowData@@$0A@@@QEAAJAEBQEAVCWindowData@@I@Z
 *     ?InsertAt@?$DynArray@ULivePreviewVisual@@$0A@@@QEAAJAEBULivePreviewVisual@@I@Z
 *     ?InsertAt@?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@QEAAJAEBUTOUCH_DRAG_POINT@@I@Z
 *     ?InsertAtlasImageAtIndex@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@I@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?OwnerChange@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 *     ?QueueDestroySprite@CWindowList@@QEAAJPEAVCWindowData@@@Z
 *     ?RedrawVisual@CButton@@AEAAJXZ
 *     ?RegisterBitmapInUse@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@_N@Z
 *     ?SetOwner@CWindowList@@AEAAJPEAVCWindowData@@0@Z
 *     ?SetVisualStates@CButton@@QEAAJAEBVCBitmapSourceArray@@0M@Z
 *     ?SyncWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@PEAVCWindowData@@@Z
 *     ?UpdateSharedVirtualDesktopVisual@CWindowList@@UEAAJKPEBUMILCMD_DWM_REDIRECTION_UPDATESHAREDVIRTUALDESKTOPVISUAL@@PEBU_REMOTE_PORT_VIEW@@@Z
 *     ?Validate@CAtlasedImage@@QEAAJXZ
 *     ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 */

__int64 __fastcall DynArrayImpl<0>::Grow(char **a1, unsigned int a2, int a3, int a4, unsigned __int64 *a5)
{
  unsigned int v5; // eax
  unsigned int v8; // r10d
  unsigned int v9; // eax
  unsigned __int64 v10; // rcx
  unsigned int v11; // edi
  unsigned int v12; // edi
  int v13; // r9d
  unsigned int v14; // r8d
  unsigned int v15; // eax
  int v16; // r9d
  unsigned int v17; // ebx
  int v19; // eax
  unsigned int v20; // ebp
  int v21; // eax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r8
  char *v24; // rcx
  char *v25; // [rsp+50h] [rbp+8h] BYREF

  v5 = *((_DWORD *)a1 + 6);
  v8 = v5 + a3;
  if ( v5 + a3 < v5 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024362, 0xE7u);
    return 2147942934LL;
  }
  v9 = *((_DWORD *)a1 + 5);
  if ( v8 <= v9 )
  {
    return 0LL;
  }
  v10 = a2 * (unsigned __int64)v8;
  if ( v10 > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024362, 0xF0u);
    return 2147942934LL;
  }
  v11 = v8;
  if ( !a4 )
  {
    v12 = v8 - v9;
    if ( v9 > 0x10 )
    {
      v14 = 8092;
      v13 = v9;
      if ( v9 >= 0x1F9C )
      {
        goto LABEL_8;
      }
    }
    else
    {
      v13 = 16;
    }
    v14 = v13;
LABEL_8:
    if ( v12 <= v14 )
    {
      v12 = v14;
    }
    v11 = v9 + v12;
    if ( v11 < v9 || a2 * (unsigned __int64)v11 > 0xFFFFFFFF )
    {
      v11 = v8;
    }
    else
    {
      LODWORD(v10) = a2 * v11;
    }
  }
  if ( a2 == 8 )
  {
    v15 = 0x1FFFFFFF;
  }
  else
  {
    v15 = 0xFFFFFFFF / a2;
  }
  if ( v11 <= v15 )
  {
    if ( *a1 == a1[1] )
    {
      if ( !(_DWORD)v10 )
      {
        v16 = -2147024809;
LABEL_19:
        v17 = v16;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x111u);
        return v17;
      }
      v25 = (char *)(*(__int64 (__fastcall **)(WPF::HeapBase *, _QWORD))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
                      WPF::g_pProcessHeap,
                      (unsigned int)v10);
      v24 = v25;
      if ( !v25 )
      {
        v16 = -2147024882;
        goto LABEL_19;
      }
      v19 = *((_DWORD *)a1 + 6);
      v20 = 0;
      if ( v19 )
      {
        memcpy_0(v25, *a1, a2 * v19);
        v24 = v25;
      }
    }
    else
    {
      v25 = *a1;
      v21 = (*(__int64 (__fastcall **)(WPF::HeapBase *, char **, _QWORD))(*(_QWORD *)WPF::g_pProcessHeap + 24LL))(
              WPF::g_pProcessHeap,
              &v25,
              (unsigned int)v10);
      v20 = v21;
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x12Au);
        return v20;
      }
      v22 = (unsigned __int64)*a1;
      v24 = v25;
      if ( v25 != *a1 )
      {
        if ( a5 )
        {
          v23 = *a5;
          if ( *a5 >= v22 && v23 < v22 + *((_DWORD *)a1 + 5) * a2 )
          {
            *a5 = (unsigned __int64)&v25[v23 - v22];
          }
        }
      }
    }
    *((_DWORD *)a1 + 5) = v11;
    *a1 = v24;
    return v20;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024362, 0x10Au);
  return 2147942934LL;
}
