/*
 * XREFs of ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?SetHolographic@CTopLevelWindow@@QEAAJ_N@Z
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ??4?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CalculateBackgroundType@CTopLevelWindow@@AEBA?AW4BackgroundType@1@XZ
 *     ?Create@CAtlasedImage@@SAJPEAPEAV1@@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?CreateHolographicSlate@CTopLevelWindow@@AEAAJXZ
 *     ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 *     ?GetBorderRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 *     ?GetEffectiveCornerStyle@CTopLevelWindow@@AEAA?AW4CORNER_STYLE@@XZ
 *     ?GetRoundedBorderColor@CTopLevelWindow@@AEAA?AU_D3DCOLORVALUE@@XZ
 *     ?GetShadowStyle@CTopLevelWindow@@AEAA?AW4ShadowStyle@CWindowBorder@@XZ
 *     ?GetWindowFramePart@CTopLevelWindow@@CAPEAVCBitmapSource@@PEAUWindowFrame@1@I@Z
 *     ?InsertAfterAtlasImage@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@0@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCVisualSurfaceProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?IsSheetOfGlass@CTopLevelWindow@@AEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?RemoveAtlasImage@CAtlasedRectsVisual@@QEAAXPEAVCAtlasedImage@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBitmapSource@CAtlasedImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetBorderModeForContentClip@CWindowBorder@@AEAAXXZ
 *     ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?SetDirtyFlags@CAtlasedImage@@IEAAXKK@Z
 *     ?SetIgnoreClipForHitTest@CVisual@@QEAAJ_N@Z
 *     ?SetRTLMirror@CVisual@@QEAAX_N@Z
 *     ?SetSize@CAtlasedImage@@QEAAXAEBUtagSIZE@@@Z
 *     ?UpdateButtonVisuals@CTopLevelWindow@@AEAAJPEBUWindowFrame@1@@Z
 *     ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsOpenThemeDataPresent
 */

__int64 __fastcall CTopLevelWindow::UpdateWindowVisuals(CTopLevelWindow *this)
{
  unsigned int v2; // r14d
  float v3; // xmm6_4
  int EffectiveCornerStyle; // ecx
  int v5; // ebx
  __int64 v6; // rbx
  struct CVisual *v7; // rdx
  int v8; // ebx
  char v9; // di
  BOOLEAN v10; // al
  int *v11; // r9
  __int64 v12; // rcx
  struct CTopLevelWindow::WindowFrame *v13; // r12
  char v14; // r13
  __int64 *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  bool v19; // bp
  CBaseObject **v20; // rbx
  unsigned int i; // edi
  struct tagSIZE *WindowFramePart; // rsi
  CBaseObject *v23; // rdx
  unsigned __int64 *v24; // rbx
  struct CVisual *v25; // rdx
  int inserted; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  int *v29; // r9
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  int *v33; // r9
  bool v34; // zf
  CBaseObject *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  int *v38; // r9
  __int64 v39; // r8
  int *v40; // r9
  __int64 v42; // r14
  int ShadowStyle; // ebp
  BOOL v44; // esi
  __int64 v45; // r8
  int *v46; // r9
  struct _D3DCOLORVALUE *RoundedBorderColor; // rdi
  int v48; // ebx
  int *v49; // r9
  struct tagRECT *BorderRect; // rax
  __int64 v51; // r8
  int v52; // eax
  unsigned int v53; // ebx
  CWindowBorder *v54; // rcx
  int BorderStructure; // eax
  unsigned int v56; // ebx
  char v57; // di
  int v58; // ecx
  int v59; // r10d
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rcx
  int v64; // eax
  int v65; // ecx
  __int64 v66; // rax
  __int64 v67; // rax
  struct CAtlasedImage *v68; // r8
  CAtlasedRectsVisual *v69; // rcx
  CAtlasedImage *v70; // r9
  CAtlasedImage *v71; // rcx
  CAtlasedImage *v72; // rcx
  CAtlasedImage *v73; // rcx
  CAtlasedImage *v74; // rcx
  CAtlasedImage *v75; // rcx
  CAtlasedImage *v76; // rcx
  CAtlasedImage *v77; // rcx
  CAtlasedImage *v78; // rcx
  CAtlasedImage *v79; // rcx
  CAtlasedImage *v80; // rcx
  CAtlasedImage *v81; // rcx
  CAtlasedImage *v82; // rcx
  CAtlasedImage *v83; // rcx
  CAtlasedImage *v84; // rcx
  CAtlasedImage *v85; // rcx
  CAtlasedImage *v86; // rcx
  CAtlasedImage *v87; // rcx
  CAtlasedImage *v88; // rcx
  CAtlasedImage *v89; // rcx
  CAtlasedImage *v90; // rcx
  CAtlasedImage *v91; // rcx
  CAtlasedImage *v92; // rcx
  CAtlasedImage *v93; // rcx
  CAtlasedImage *v94; // rcx
  CAtlasedImage *v95; // rcx
  CAtlasedImage *v96; // rcx
  CAtlasedImage *v97; // rcx
  CAtlasedImage *v98; // rcx
  CAtlasedImage *v99; // rcx
  int HolographicSlate; // eax
  unsigned __int64 v101; // rdx
  VisualCollection *v102; // rcx
  CBaseObject *v103; // rcx
  int v104; // [rsp+20h] [rbp-98h]
  unsigned int v105; // [rsp+20h] [rbp-98h]
  struct _D3DCOLORVALUE v106; // [rsp+40h] [rbp-78h] BYREF
  struct tagRECT v107; // [rsp+50h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = 0;
  if ( !IsOpenThemeDataPresent() )
  {
    return v2;
  }
  if ( *((_BYTE *)this + 864) )
  {
    goto LABEL_11;
  }
  v3 = 0.0;
  if ( (*((_BYTE *)this + 624) & 0x20) == 0 && (*(_DWORD *)(*((_QWORD *)this + 94) + 128LL) & 0x1000) == 0 )
  {
    EffectiveCornerStyle = CTopLevelWindow::GetEffectiveCornerStyle((__int64)this);
    if ( EffectiveCornerStyle >= 2 )
    {
      v58 = EffectiveCornerStyle - 2;
      if ( !v58 )
      {
        goto LABEL_49;
      }
      v65 = v58 - 1;
      if ( !v65 )
      {
        v3 = FLOAT_4_0;
        goto LABEL_6;
      }
      if ( v65 == 1 )
      {
LABEL_49:
        v3 = FLOAT_8_0;
      }
    }
  }
LABEL_6:
  v5 = *((_DWORD *)this + 156);
  if ( (v5 & 0x20) != 0 || IsOpenThemeDataPresent() && (v5 & 6) != 0 || v3 > 0.0 )
  {
    v42 = *((_QWORD *)this + 34);
    ShadowStyle = CTopLevelWindow::GetShadowStyle(this);
    v44 = (*(_BYTE *)(*((_QWORD *)this + 94) + 673LL) & 4) != 0;
    RoundedBorderColor = CTopLevelWindow::GetRoundedBorderColor(this, &v106, v45, v46);
    v48 = *(_DWORD *)(*((_QWORD *)this + 94) + 348LL);
    BorderRect = CTopLevelWindow::GetBorderRect(this, &v107, 0LL, v49);
    v52 = CWindowBorder::SetBorderParameters(v42, BorderRect, v51, v48, &RoundedBorderColor->r, v44, ShadowStyle);
    v53 = v52;
    if ( v52 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2254LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v52);
      return v53;
    }
    v54 = (CWindowBorder *)*((_QWORD *)this + 34);
    if ( !*((_QWORD *)v54 + 31) )
    {
      BorderStructure = CWindowBorder::CreateBorderStructure(v54);
      v56 = BorderStructure;
      if ( BorderStructure < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          224LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
          (const char *)(unsigned int)BorderStructure);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2255LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)v56);
        return v56;
      }
    }
  }
  else
  {
    v6 = *((_QWORD *)this + 34);
    v7 = *(struct CVisual **)(v6 + 248);
    if ( v7 )
    {
      VisualCollection::Remove((VisualCollection *)(v6 + 32), v7);
      if ( *(_QWORD *)(v6 + 264) )
      {
        v61 = *(_QWORD *)(v6 + 256);
        if ( v61 )
        {
          CVisualProxy::SetClip(*(CVisualProxy **)(v61 + 16), 0LL);
          CVisual::SetIgnoreClipForHitTest(*(CVisual **)(v6 + 256), 0, v62);
        }
      }
      Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease((CBaseObject **)(v6 + 248));
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(v6 + 272));
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(v6 + 280));
      Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease((CBaseObject **)(v6 + 264));
      *(struct _D3DCOLORVALUE *)&v106.r = 0LL;
      std::shared_ptr<CWindowBorder::CCachedBorderBrush>::operator=((_QWORD *)(v6 + 288), (__int64 *)&v106);
      if ( *(_QWORD *)&v106.b )
      {
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v106.b);
      }
      CWindowBorder::SetBorderModeForContentClip((CWindowBorder *)v6);
    }
  }
LABEL_11:
  v8 = *((_DWORD *)this + 156);
  v9 = *(_BYTE *)(*((_QWORD *)this + 94) + 675LL);
  v10 = IsOpenThemeDataPresent();
  v12 = 3LL;
  if ( v10 && (v8 & 6) != 0 )
  {
    v57 = v9 & 0x10;
    if ( (v8 & 0x20) != 0 )
    {
      if ( v57 || (v8 & 0x40) != 0 )
      {
        v13 = *(struct CTopLevelWindow::WindowFrame **)(CTopLevelWindow::s_rgpwfWindowFrames + 16);
        goto LABEL_14;
      }
    }
    else if ( v57 || (v8 & 0x40) != 0 )
    {
      v12 = 0LL;
      if ( (v8 & 2) != 0 )
      {
        v12 = 4LL;
      }
    }
    else
    {
      v12 = 1LL;
      if ( (v8 & 2) != 0 )
      {
        v12 = 5LL;
      }
    }
    v13 = *(struct CTopLevelWindow::WindowFrame **)(CTopLevelWindow::s_rgpwfWindowFrames + 8 * v12);
  }
  else
  {
    v13 = 0LL;
  }
LABEL_14:
  v14 = (*((_DWORD *)this + 156) & 0x20000) != 0;
  v15 = (__int64 *)*((_QWORD *)this + 36);
  v16 = *((unsigned __int8 *)v15 + 92);
  if ( v14 != (v16 & 1) )
  {
    v66 = *v15;
    *((_BYTE *)v15 + 92) = v14 | v16 & 0xFE;
    (*(void (__fastcall **)(__int64 *, __int64))(v66 + 24))(v15, 16LL);
  }
  v17 = *((_QWORD *)this + 74);
  v18 = *(unsigned __int8 *)(v17 + 92);
  if ( v14 != (v18 & 1) )
  {
    v67 = *(_QWORD *)v17;
    *(_BYTE *)(v17 + 92) = v14 | v18 & 0xFE;
    (*(void (__fastcall **)(__int64, __int64))(v67 + 24))(v17, 16LL);
  }
  v19 = v13 && (unsigned __int8)CDesktopManager::IsHighContrastMode(v17, v16, v18, v11);
  *(_QWORD *)&v106.r = 0LL;
  v20 = (CBaseObject **)((char *)this + 344);
  for ( i = 0; i < 0x16; ++i )
  {
    WindowFramePart = 0LL;
    if ( v19 )
    {
      if ( i - 18 <= 3 )
      {
        v23 = *v20;
LABEL_23:
        if ( v23 )
        {
          v69 = (CAtlasedRectsVisual *)*((_QWORD *)v23 + 10);
          if ( v69 )
          {
            CAtlasedRectsVisual::RemoveAtlasImage(v69, v23);
          }
          if ( *v20 )
          {
            CBaseObject::Release(*v20);
            *v20 = 0LL;
          }
        }
        goto LABEL_24;
      }
      WindowFramePart = (struct tagSIZE *)CTopLevelWindow::GetWindowFramePart(v13, i);
    }
    v23 = *v20;
    if ( !WindowFramePart )
    {
      goto LABEL_23;
    }
    if ( !v23 )
    {
      inserted = CAtlasedImage::Create(v20);
      v2 = inserted;
      if ( inserted < 0 )
      {
        v105 = 2299;
        goto LABEL_172;
      }
      v68 = *(struct CAtlasedImage **)&v106.r;
      *((_DWORD *)*v20 + 30) = i;
      inserted = CAtlasedRectsVisual::InsertAfterAtlasImage(*((CAtlasedRectsVisual **)this + 38), *v20, v68);
      v2 = inserted;
      if ( inserted < 0 )
      {
        v105 = 2304;
        goto LABEL_172;
      }
    }
    CAtlasedImage::SetBitmapSource(*v20, (struct CBitmapSource *)WindowFramePart);
    CAtlasedImage::SetSize((struct tagSIZE *)*v20, WindowFramePart + 3);
    *(_QWORD *)&v106.r = *v20;
LABEL_24:
    ++v20;
  }
  if ( !v19 )
  {
    goto LABEL_26;
  }
  if ( CTopLevelWindow::IsSheetOfGlass(this) )
  {
    if ( *((_DWORD *)v70 + 16) != 10 )
    {
      *((_DWORD *)v70 + 16) = 10;
      CAtlasedImage::SetDirtyFlags(v70, 1, 0x2000u);
    }
    v71 = (CAtlasedImage *)*((_QWORD *)this + 44);
    if ( *((_DWORD *)v71 + 16) != 8 )
    {
      *((_DWORD *)v71 + 16) = 8;
      CAtlasedImage::SetDirtyFlags(v71, 1, 0x2000u);
    }
    v72 = (CAtlasedImage *)*((_QWORD *)this + 45);
    if ( *((_DWORD *)v72 + 16) != 9 )
    {
      *((_DWORD *)v72 + 16) = 9;
      CAtlasedImage::SetDirtyFlags(v72, 1, 0x2000u);
    }
    v73 = (CAtlasedImage *)*((_QWORD *)this + 46);
    if ( *((_DWORD *)v73 + 16) != 2 )
    {
      *((_DWORD *)v73 + 16) = 2;
      CAtlasedImage::SetDirtyFlags(v73, 1, 0x2000u);
    }
    v74 = (CAtlasedImage *)*((_QWORD *)this + 47);
    if ( *((_DWORD *)v74 + 16) != 1 )
    {
      *((_DWORD *)v74 + 16) = 1;
      CAtlasedImage::SetDirtyFlags(v74, 1, 0x2000u);
    }
    v75 = (CAtlasedImage *)*((_QWORD *)this + 48);
    if ( *((_DWORD *)v75 + 16) != 6 )
    {
      *((_DWORD *)v75 + 16) = 6;
      CAtlasedImage::SetDirtyFlags(v75, 1, 0x2000u);
    }
    v76 = (CAtlasedImage *)*((_QWORD *)this + 49);
    if ( *((_DWORD *)v76 + 16) != 4 )
    {
      *((_DWORD *)v76 + 16) = 4;
      CAtlasedImage::SetDirtyFlags(v76, 1, 0x2000u);
    }
    v77 = (CAtlasedImage *)*((_QWORD *)this + 50);
    if ( *((_DWORD *)v77 + 16) != 5 )
    {
      *((_DWORD *)v77 + 16) = 5;
      CAtlasedImage::SetDirtyFlags(v77, 1, 0x2000u);
    }
    v78 = (CAtlasedImage *)*((_QWORD *)this + 52);
    if ( *((_DWORD *)v78 + 16) != 10 )
    {
      *((_DWORD *)v78 + 16) = 10;
      CAtlasedImage::SetDirtyFlags(v78, 1, 0x2000u);
    }
    v79 = (CAtlasedImage *)*((_QWORD *)this + 53);
    if ( *((_DWORD *)v79 + 16) != 8 )
    {
      *((_DWORD *)v79 + 16) = 8;
      CAtlasedImage::SetDirtyFlags(v79, 1, 0x2000u);
    }
    v80 = (CAtlasedImage *)*((_QWORD *)this + 54);
    if ( *((_DWORD *)v80 + 16) != 9 )
    {
      *((_DWORD *)v80 + 16) = 9;
      CAtlasedImage::SetDirtyFlags(v80, 1, 0x2000u);
    }
    v81 = (CAtlasedImage *)*((_QWORD *)this + 55);
    if ( *((_DWORD *)v81 + 16) != 2 )
    {
      *((_DWORD *)v81 + 16) = 2;
      CAtlasedImage::SetDirtyFlags(v81, 1, 0x2000u);
    }
    v82 = (CAtlasedImage *)*((_QWORD *)this + 56);
    if ( *((_DWORD *)v82 + 16) != 1 )
    {
      *((_DWORD *)v82 + 16) = 1;
      CAtlasedImage::SetDirtyFlags(v82, 1, 0x2000u);
    }
    v83 = (CAtlasedImage *)*((_QWORD *)this + 57);
    if ( *((_DWORD *)v83 + 16) != 6 )
    {
      *((_DWORD *)v83 + 16) = 6;
      CAtlasedImage::SetDirtyFlags(v83, 1, 0x2000u);
    }
    v84 = (CAtlasedImage *)*((_QWORD *)this + 58);
    if ( *((_DWORD *)v84 + 16) != 4 )
    {
      *((_DWORD *)v84 + 16) = 4;
      CAtlasedImage::SetDirtyFlags(v84, 1, 0x2000u);
    }
    v85 = (CAtlasedImage *)*((_QWORD *)this + 59);
    if ( *((_DWORD *)v85 + 16) != 5 )
    {
      *((_DWORD *)v85 + 16) = 5;
      goto LABEL_159;
    }
  }
  else
  {
    if ( *((_DWORD *)v70 + 16) )
    {
      *((_DWORD *)v70 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v70, 1, 0x2000u);
    }
    v86 = (CAtlasedImage *)*((_QWORD *)this + 44);
    if ( *((_DWORD *)v86 + 16) )
    {
      *((_DWORD *)v86 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v86, 1, 0x2000u);
    }
    v87 = (CAtlasedImage *)*((_QWORD *)this + 45);
    if ( *((_DWORD *)v87 + 16) )
    {
      *((_DWORD *)v87 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v87, 1, 0x2000u);
    }
    v88 = (CAtlasedImage *)*((_QWORD *)this + 46);
    if ( *((_DWORD *)v88 + 16) )
    {
      *((_DWORD *)v88 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v88, 1, 0x2000u);
    }
    v89 = (CAtlasedImage *)*((_QWORD *)this + 47);
    if ( *((_DWORD *)v89 + 16) )
    {
      *((_DWORD *)v89 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v89, 1, 0x2000u);
    }
    v90 = (CAtlasedImage *)*((_QWORD *)this + 48);
    if ( *((_DWORD *)v90 + 16) )
    {
      *((_DWORD *)v90 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v90, 1, 0x2000u);
    }
    v91 = (CAtlasedImage *)*((_QWORD *)this + 49);
    if ( *((_DWORD *)v91 + 16) )
    {
      *((_DWORD *)v91 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v91, 1, 0x2000u);
    }
    v92 = (CAtlasedImage *)*((_QWORD *)this + 50);
    if ( *((_DWORD *)v92 + 16) )
    {
      *((_DWORD *)v92 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v92, 1, 0x2000u);
    }
    v93 = (CAtlasedImage *)*((_QWORD *)this + 52);
    if ( *((_DWORD *)v93 + 16) )
    {
      *((_DWORD *)v93 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v93, 1, 0x2000u);
    }
    v94 = (CAtlasedImage *)*((_QWORD *)this + 53);
    if ( *((_DWORD *)v94 + 16) )
    {
      *((_DWORD *)v94 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v94, 1, 0x2000u);
    }
    v95 = (CAtlasedImage *)*((_QWORD *)this + 54);
    if ( *((_DWORD *)v95 + 16) )
    {
      *((_DWORD *)v95 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v95, 1, 0x2000u);
    }
    v96 = (CAtlasedImage *)*((_QWORD *)this + 55);
    if ( *((_DWORD *)v96 + 16) )
    {
      *((_DWORD *)v96 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v96, 1, 0x2000u);
    }
    v97 = (CAtlasedImage *)*((_QWORD *)this + 56);
    if ( *((_DWORD *)v97 + 16) )
    {
      *((_DWORD *)v97 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v97, 1, 0x2000u);
    }
    v98 = (CAtlasedImage *)*((_QWORD *)this + 57);
    if ( *((_DWORD *)v98 + 16) )
    {
      *((_DWORD *)v98 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v98, 1, 0x2000u);
    }
    v99 = (CAtlasedImage *)*((_QWORD *)this + 58);
    if ( *((_DWORD *)v99 + 16) )
    {
      *((_DWORD *)v99 + 16) = 0;
      CAtlasedImage::SetDirtyFlags(v99, 1, 0x2000u);
    }
    v85 = (CAtlasedImage *)*((_QWORD *)this + 59);
    if ( *((_DWORD *)v85 + 16) )
    {
      *((_DWORD *)v85 + 16) = 0;
LABEL_159:
      CAtlasedImage::SetDirtyFlags(v85, 1, 0x2000u);
    }
  }
LABEL_26:
  v24 = (unsigned __int64 *)((char *)this + 576);
  if ( (*((_DWORD *)this + 156) & 0x10080) != 0 )
  {
    if ( !*v24 )
    {
      inserted = CImage::Create((struct CImage **)this + 72);
      v2 = inserted;
      if ( inserted < 0 )
      {
        v105 = 2366;
        goto LABEL_172;
      }
      inserted = VisualCollection::InsertRelative(
                   (VisualCollection *)(*((_QWORD *)this + 36) + 32LL),
                   *v24,
                   *((struct CVisual **)this + 38),
                   1u,
                   v104);
      v2 = inserted;
      if ( inserted < 0 )
      {
        v105 = 2367;
        goto LABEL_172;
      }
      v60 = *((_DWORD *)this + 22);
      if ( (v60 & 0x20000) == 0 )
      {
        *((_DWORD *)this + 22) = v60 | 0x20000;
        CVisual::PropagateDirtyChildren(this);
      }
    }
    v59 = 2;
    if ( *((char *)this + 624) < 0 )
    {
      v59 = 3;
    }
    *(_DWORD *)(*v24 + 200) = v59;
    CVisual::SetRTLMirror((CVisual *)*v24, v14);
    goto LABEL_28;
  }
  v25 = (struct CVisual *)*v24;
  if ( *v24 )
  {
    v63 = *((_QWORD *)v25 + 3);
    if ( v63 )
    {
      inserted = VisualCollection::Remove((VisualCollection *)(v63 + 32), v25);
      v2 = inserted;
      if ( inserted < 0 )
      {
        v105 = 2382;
        goto LABEL_172;
      }
      v64 = *((_DWORD *)this + 22);
      if ( (v64 & 0x1000) == 0 )
      {
        *((_DWORD *)this + 22) = v64 | 0x1000;
        CVisual::PropagateDirtyChildren(this);
      }
    }
    if ( *v24 )
    {
      CBaseObject::Release((CBaseObject *)*v24);
      *v24 = 0LL;
    }
  }
LABEL_28:
  inserted = CTopLevelWindow::EnsureClientAreaNode(this);
  v2 = inserted;
  if ( inserted < 0 )
  {
    v105 = 2391;
  }
  else
  {
    v30 = CTopLevelWindow::CalculateBackgroundType((__int64)this, v27, v28, v29);
    v34 = (*((_BYTE *)this + 249) & 2) == 0;
    *((_DWORD *)this + 210) = v30;
    if ( v34 )
    {
      v35 = (CBaseObject *)*((_QWORD *)this + 101);
      if ( v35 )
      {
        CBaseObject::Release(v35);
        v101 = *((_QWORD *)this + 65);
        v102 = (VisualCollection *)(*((_QWORD *)this + 102) + 32LL);
        *((_QWORD *)this + 101) = 0LL;
        VisualCollection::InsertRelative(v102, v101, 0LL, 1u, v104);
        v103 = (CBaseObject *)*((_QWORD *)this + 102);
        if ( v103 )
        {
          CBaseObject::Release(v103);
          *((_QWORD *)this + 102) = 0LL;
        }
      }
    }
    else
    {
      HolographicSlate = CTopLevelWindow::CreateHolographicSlate(this);
      v2 = HolographicSlate;
      if ( HolographicSlate < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, HolographicSlate, 0x13Au);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x95Cu);
        return v2;
      }
    }
    inserted = CTopLevelWindow::UpdateSystemBackdropVisual(this, v31, v32, v33);
    v2 = inserted;
    if ( inserted < 0 )
    {
      v105 = 2398;
    }
    else
    {
      inserted = CTopLevelWindow::UpdateButtonVisuals((struct CButton **)this, v13);
      v2 = inserted;
      if ( inserted < 0 )
      {
        v105 = 2401;
      }
      else
      {
        inserted = CTopLevelWindow::UpdateCaptionAccentColor(this, v36, v37, v38);
        v2 = inserted;
        if ( inserted < 0 )
        {
          v105 = 2403;
        }
        else
        {
          inserted = CTopLevelWindow::UpdateText(this, v13, v39, v40);
          v2 = inserted;
          if ( inserted >= 0 )
          {
            return v2;
          }
          v105 = 2406;
        }
      }
    }
  }
LABEL_172:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, v105);
  return v2;
}
