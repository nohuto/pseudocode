/*
 * XREFs of ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 * Callers:
 *     ?Activate@CLivePreview@@QEAAJXZ
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?_CollectExcludedImmersiveWindows@CLivePreview@@AEAAJAEAV?$DynArray@PEAVCWindowData@@$0A@@@@Z
 *     ?_FindLivePreviewWindow@CLivePreview@@AEAAPEAVCTopLevelWindow@@PEAUHWND__@@@Z
 *     ?_SetupWindowPreview@CLivePreview@@AEAAJPEAVCWindowData@@PEAUHWND__@@_NW4Enum@LivePreviewWindowState@@PEAVCVisual@@2@Z
 *     ?_StartAnimateOpaqueVisuals@CLivePreview@@AEAAJAEBV?$DynArray@PEAVCWindowData@@$0A@@@_N@Z
 *     ?GetMDIOwner@CWindowData@@QEAAPEAV1@XZ
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowTitleChange@CLivePreview@@QEAAXPEBVCWindowData@@@Z
 *     ?UpdateTitle@CTopLevelWindow@@QEAAJPEAG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLivePreview::_AnimateOpaqueVisuals(CLivePreview *this)
{
  char v2; // di
  char v3; // r12
  unsigned int v4; // r9d
  unsigned int v5; // r15d
  unsigned __int64 v6; // rbx
  __int64 v7; // r13
  unsigned int v8; // r8d
  int v9; // r14d
  int v10; // r15d
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  __int64 v14; // r13
  int v15; // r12d
  __int64 v16; // r14
  __int64 v17; // rdx
  struct CVisual *v18; // rbx
  struct CWindowData *MDIOwner; // rax
  __int64 *v20; // r12
  int v21; // eax
  CTopLevelWindow *LivePreviewWindow; // rax
  int v23; // eax
  int started; // eax
  __int128 v26; // [rsp+40h] [rbp-28h] BYREF
  int v27; // [rsp+50h] [rbp-18h]
  __int64 v28; // [rsp+54h] [rbp-14h]
  _QWORD *v29; // [rsp+B0h] [rbp+48h] BYREF
  char v30; // [rsp+B8h] [rbp+50h]
  int v31; // [rsp+C0h] [rbp+58h]
  unsigned int v32; // [rsp+C8h] [rbp+60h]

  v2 = 1;
  v30 = 1;
  v31 = *((_DWORD *)this + 92);
  v3 = 0;
  v26 = 0LL;
  v27 = 0;
  v4 = 0;
  v28 = 0LL;
  v5 = 0;
  v6 = *((_QWORD *)this + 62);
  v7 = *((_QWORD *)this + 63);
  while ( v6 != v7 )
  {
    v8 = v5 + 1;
    if ( v5 + 1 < v5 )
    {
      v9 = -2147024362;
      v13 = 181;
      goto LABEL_18;
    }
    if ( v8 > v4 )
    {
      v29 = (_QWORD *)v6;
      v9 = DynArrayImpl<0>::Grow((char **)&v26, 8u, 1, 0, (unsigned __int64 *)&v29);
      if ( v9 < 0 )
      {
        v13 = 192;
LABEL_18:
        v12 = v9;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, v13);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x2DDu);
        goto LABEL_47;
      }
      v10 = HIDWORD(v28);
      *(_QWORD *)((unsigned int)(8 * HIDWORD(v28)) + (_QWORD)v26) = *v29;
      v5 = v10 + 1;
      HIDWORD(v28) = v5;
      v4 = v28;
    }
    else
    {
      *(_QWORD *)(v26 + 8LL * v5++) = *(_QWORD *)v6;
      HIDWORD(v28) = v8;
    }
    if ( *(_DWORD *)(*(_QWORD *)v6 + 132LL) == 1 )
    {
      v3 = 1;
    }
    v6 += 8LL;
  }
  if ( (*((_QWORD *)this + 63) - *((_QWORD *)this + 62) < 8uLL || v3) && *((_DWORD *)this + 134) != 4 )
  {
    v11 = CLivePreview::_CollectExcludedImmersiveWindows(this, (__int64)&v26);
    v12 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x2E7u);
      goto LABEL_47;
    }
    v5 = HIDWORD(v28);
  }
  v14 = 0LL;
  if ( !v5 )
  {
    goto LABEL_44;
  }
  v15 = v31;
  do
  {
    LOBYTE(v29) = 0;
    v16 = *(_QWORD *)(v26 + 8 * v14);
    v32 = v15
       || (*(_BYTE *)(v16 + 676) & 1) != 0
       || *(_DWORD *)(v16 + 132) != 1 && *(_BYTE *)(*((_QWORD *)this + 66) + 56LL);
    v17 = (unsigned int)(*((_DWORD *)this + 92) - 1);
    if ( (int)v17 < 0 )
    {
LABEL_31:
      v30 = 0;
    }
    else
    {
      while ( *(_QWORD *)(*((_QWORD *)this + 43) + 48 * v17 + 24) != *(_QWORD *)(v16 + 40) )
      {
        v17 = (unsigned int)(v17 - 1);
        if ( (int)v17 < 0 )
        {
          goto LABEL_31;
        }
      }
      LOBYTE(v29) = 1;
    }
    v18 = 0LL;
    if ( (*(_BYTE *)(v16 + 673) & 1) != 0 )
    {
      MDIOwner = CWindowData::GetMDIOwner((HWND *)v16);
      if ( MDIOwner )
      {
        v20 = (__int64 *)((char *)MDIOwner + 40);
        if ( !(_BYTE)v29 )
        {
          v21 = CLivePreview::_SetupWindowPreview(this, (__int64)MDIOwner, *v20, 1, v32, 0LL, 1);
          v12 = v21;
          if ( v21 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x30Eu);
            goto LABEL_47;
          }
        }
        LivePreviewWindow = CLivePreview::_FindLivePreviewWindow(this, (HWND)*v20);
        v18 = LivePreviewWindow;
        if ( LivePreviewWindow )
        {
          CTopLevelWindow::UpdateTitle(LivePreviewWindow, *(unsigned __int16 **)(v16 + 16));
        }
        v15 = v31;
      }
    }
    if ( !(_BYTE)v29 )
    {
      v23 = CLivePreview::_SetupWindowPreview(this, v16, *(_QWORD *)(v16 + 40), 0, v32, v18, v18 == 0LL);
      v12 = v23;
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v23, 0x31Cu);
        goto LABEL_47;
      }
    }
    CLivePreview::OnWindowTitleChange(this, (unsigned __int16 **)v16);
    v14 = (unsigned int)(v14 + 1);
  }
  while ( (unsigned int)v14 < v5 );
  if ( v30 || v15 )
  {
LABEL_44:
    v2 = 0;
  }
  started = CLivePreview::_StartAnimateOpaqueVisuals((__int64)this, (__int64)&v26, v2);
  v12 = started;
  if ( started < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x322u);
  }
LABEL_47:
  DynArrayImpl<0>::~DynArrayImpl<0>(&v26);
  return v12;
}
