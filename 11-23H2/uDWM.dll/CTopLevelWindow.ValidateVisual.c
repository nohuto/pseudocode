/*
 * XREFs of ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCaptionColor@CTopLevelWindow@@AEBAKXZ
 *     ?GetCurrentStyle@CTopLevelWindow@@SA?AW4NCAREA_FLAGS@@PEBVCWindowData@@_N@Z
 *     ?GetTransparentGradientColorForAccent@CTopLevelWindow@@AEBAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyTlwTitleBackgroundChange@CDesktopThumbnailBase@@QEAAXPEBVCTopLevelWindow@@K@Z
 *     ?OnMarginsOrSizeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 *     ?ResyncTitleBackgroundColorForClonedWindow@CTopLevelWindow@@QEAAJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 *     ?UpdateClientAreaBounds@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateDCompVisuals@CTopLevelWindow@@AEAAXXZ
 *     ?UpdateGDISurface@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateIcon@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateLivePreviewAnimation@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateMarginsDependentOnStyle@CTopLevelWindow@@AEAA_NXZ
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateRectFromWindow@CProjectionBorderVisual@@QEAAXPEAVCWindowData@@@Z
 *     ?UpdateTransform@CVisual@@AEAAJXZ
 *     ?UpdateWindowScale@CTopLevelWindow@@AEAAXXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     IsOpenThemeDataPresent
 */

__int64 __fastcall CTopLevelWindow::ValidateVisual(CTopLevelWindow *this)
{
  int v1; // eax
  char v3; // di
  __int64 v4; // rdx
  int v5; // r15d
  int v6; // ebp
  int v7; // r14d
  int v8; // r12d
  char v9; // r13
  int v10; // esi
  _DWORD *v11; // rax
  int v12; // r9d
  int v13; // r11d
  int v14; // r10d
  int v15; // edi
  int v16; // ecx
  int v17; // ecx
  int v18; // r8d
  _DWORD *v19; // rsi
  int v20; // r8d
  int v21; // edx
  int v22; // eax
  int v23; // ecx
  int v24; // r9d
  int v25; // ecx
  int v26; // r10d
  int v27; // eax
  int v28; // r8d
  int v29; // r11d
  int v30; // edi
  char v31; // al
  int v32; // esi
  char v33; // di
  int CurrentStyle; // eax
  float *v35; // rcx
  int v36; // edi
  char v37; // al
  bool v38; // cl
  char v39; // si
  bool v40; // r14
  __int64 v41; // rdx
  __int64 v42; // r8
  int *v43; // r9
  unsigned int v44; // r13d
  int v45; // eax
  int v46; // eax
  int v48; // eax
  float v49; // xmm2_4
  float v50; // xmm3_4
  float v51; // xmm1_4
  char v52; // si
  char v53; // al
  DWORD CaptionColor; // eax
  CDesktopManager *v55; // rbp
  __int64 v56; // rcx
  unsigned int i; // r12d
  __int64 v58; // rcx
  CTopLevelWindow *v59; // rcx
  int v60; // eax
  unsigned int v61; // ebp
  int v62; // eax
  unsigned int v63; // ebp
  struct CWindowData *v64; // rdx
  const RECT *v65; // rcx
  int updated; // eax
  __int64 v67; // rcx
  int v68; // eax
  unsigned int v69; // ebp
  int v70; // eax
  unsigned int v71; // r14d
  int v72; // eax
  unsigned int v73; // ebp
  struct CWindowData *v74; // rdx
  const RECT *v75; // rcx
  __int64 v76; // rbp
  char v77; // di
  CSecondaryWindowRepresentation *v78; // rcx
  int v79; // eax
  __int64 v80; // rax
  bool v81; // al
  int v82; // eax
  unsigned int v83; // edi
  int v84; // eax
  int v85; // eax
  unsigned int v86; // r14d
  int v87; // eax
  unsigned int v88; // edi
  int v89; // eax
  unsigned int v90; // edi
  int v91; // eax
  __int64 v92; // r10
  unsigned __int64 v93; // r9
  __int64 v94; // rdx
  int v95; // eax
  int v96; // eax
  int v97; // [rsp+30h] [rbp-68h]
  int v98; // [rsp+34h] [rbp-64h]
  int v99; // [rsp+38h] [rbp-60h]
  __int128 v100; // [rsp+40h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  char v102; // [rsp+A0h] [rbp+8h]
  unsigned int v103; // [rsp+A0h] [rbp+8h]
  unsigned int v104; // [rsp+A0h] [rbp+8h]
  unsigned int v105; // [rsp+A0h] [rbp+8h]
  char v106; // [rsp+A8h] [rbp+10h]
  bool v107; // [rsp+A8h] [rbp+10h]
  char v108; // [rsp+B0h] [rbp+18h]
  char v109; // [rsp+B8h] [rbp+20h]

  v1 = *((_DWORD *)this + 22);
  v3 = 0;
  v108 = 0;
  v4 = v1 & 8;
  v98 = v1 & 8;
  v99 = v1 & 0x4000;
  v5 = v1 & 2;
  v6 = v1 & 0x100000;
  v7 = v1 & 0x200000;
  v8 = v1 & 0x1000000;
  v9 = 0;
  LOBYTE(v10) = 0;
  if ( (*((_BYTE *)this + 248) & 8) != 0 )
  {
    v87 = CVisual::ValidateVisual(this);
    v88 = v87;
    if ( v87 >= 0 )
    {
      if ( (*((_DWORD *)this + 22) & 0x800000) != 0 )
      {
        CTopLevelWindow::UpdateLivePreviewAnimation((CLivePreviewTimeline **)this);
        *((_DWORD *)this + 22) &= ~0x800000u;
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4565LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)v87);
    return v88;
  }
  if ( (v1 & 0x40000) != 0 )
  {
    CTopLevelWindow::UpdateWindowScale(this, v4);
    *((_DWORD *)this + 22) &= ~0x40000u;
    v1 = *((_DWORD *)this + 22);
    LODWORD(v4) = v98;
    v108 = 1;
  }
  if ( (v1 & 0x40E000) != 0 || v7 || v5 || (_DWORD)v4 || v8 || v6 )
  {
    v11 = (_DWORD *)*((_QWORD *)this + 94);
    v12 = v11[16];
    v13 = v11[18];
    v14 = v11[17];
    v15 = v11[19];
    if ( v12 != *((_DWORD *)this + 157) )
    {
      *((_DWORD *)this + 157) = v12;
      v9 = 1;
    }
    if ( v14 != *((_DWORD *)this + 158) )
    {
      *((_DWORD *)this + 158) = v14;
      v9 = 1;
    }
    if ( v13 != *((_DWORD *)this + 159) )
    {
      *((_DWORD *)this + 159) = v13;
      v9 = 1;
    }
    if ( v15 != *((_DWORD *)this + 160) )
    {
      *((_DWORD *)this + 160) = v15;
      v9 = 1;
    }
    v16 = v11[14] - v11[12];
    if ( v16 < 0 )
    {
      v16 = 0;
    }
    v17 = v16 - v14 - v12;
    v18 = v11[15] - v11[13];
    if ( v18 < 0 )
    {
      v18 = 0;
    }
    v19 = (_DWORD *)*((_QWORD *)this + 94);
    v20 = v18 - v15 - v13;
    v21 = v19[24];
    if ( v21 == 0x7FFFFFFF && v19[25] == 0x7FFFFFFF && v19[26] == 0x7FFFFFFF && v19[27] == 0x7FFFFFFF )
    {
      v24 = v17 / 2 + v12;
      v26 = (v17 + 1) / 2 + v14;
      v29 = v20 / 2 + v13;
      v27 = (v20 + 1) / 2;
    }
    else
    {
      v22 = v19[25];
      if ( v17 < v21 )
      {
        v21 = v17;
      }
      v23 = v17 - v21;
      v24 = v21 + v12;
      if ( v23 < v22 )
      {
        v22 = v23;
      }
      v25 = v19[26];
      v26 = v22 + v14;
      v27 = v19[27];
      if ( v20 < v25 )
      {
        v25 = v20;
      }
      v28 = v20 - v25;
      v29 = v25 + v13;
      if ( v28 < v27 )
      {
        v27 = v28;
      }
    }
    v30 = v27 + v15;
    v31 = 0;
    if ( v24 != *((_DWORD *)this + 161) )
    {
      *((_DWORD *)this + 161) = v24;
      v31 = 1;
    }
    if ( v26 != *((_DWORD *)this + 162) )
    {
      *((_DWORD *)this + 162) = v26;
      v31 = 1;
    }
    if ( v29 != *((_DWORD *)this + 163) )
    {
      *((_DWORD *)this + 163) = v29;
      v31 = 1;
    }
    if ( v30 != *((_DWORD *)this + 164) )
    {
      *((_DWORD *)this + 164) = v30;
      v31 = 1;
    }
    v109 = v9 | v31;
    if ( (unsigned __int8)v9 | (unsigned __int8)v31 )
    {
      v74 = (struct CWindowData *)*((_QWORD *)this + 94);
      v75 = (const RECT *)*((_QWORD *)v74 + 58);
      if ( v75 )
      {
        CProjectionBorderVisual::UpdateRectFromWindow(v75, v74);
      }
    }
    v32 = *((_DWORD *)this + 156);
    if ( !IsOpenThemeDataPresent() || (v106 = 1, (v32 & 6) == 0) )
    {
      v106 = 0;
    }
    v33 = 0;
    v102 = 0;
    CurrentStyle = CTopLevelWindow::GetCurrentStyle(*((_QWORD *)this + 94), 0LL);
    if ( CurrentStyle != *((_DWORD *)this + 156) )
    {
      v33 = 1;
      *((_DWORD *)this + 156) = CurrentStyle;
      v102 = 1;
    }
    if ( (int)CTopLevelWindow::UpdateColorizationColor(this) >= 0
      && (v35 = (float *)*((_QWORD *)this + 77)) != 0LL
      && (*(_BYTE *)(*((_QWORD *)this + 94) + 672LL) & 8) != 0
      && (*((_DWORD *)this + 161) || *((_DWORD *)this + 163) || *((_DWORD *)this + 162) || *((_DWORD *)this + 164))
      && ((v49 = v35[8] * v35[4], v50 = v35[8] * v35[5], v51 = v35[8] * v35[6], 1.0 != *((float *)this + 186))
       || v49 != *((float *)this + 183)
       || v50 != *((float *)this + 184)
       || v51 != *((float *)this + 185)) )
    {
      *((float *)this + 183) = v49;
      v9 = 1;
      *((float *)this + 184) = v50;
      *((float *)this + 185) = v51;
      *((_DWORD *)this + 186) = 1065353216;
      v52 = *((_DWORD *)this + 156) ^ v32;
      v102 = 1;
      v36 = v52 & 0x20;
      v97 = *((_DWORD *)this + 156);
      v10 = v52 & 0x40;
    }
    else
    {
      v9 = v33;
      v97 = *((_DWORD *)this + 156);
      v36 = ((unsigned __int8)v32 ^ (unsigned __int8)v97) & 0x20;
      v10 = ((unsigned __int8)v32 ^ (unsigned __int8)v97) & 0x40;
      if ( !v102 )
      {
        goto LABEL_44;
      }
    }
    v53 = IsOpenThemeDataPresent() && (v97 & 6) != 0;
    if ( v106 != v53 )
    {
      v37 = 1;
LABEL_45:
      if ( v36 || v10 || v7 || v37 )
      {
        LOBYTE(v10) = 1;
      }
      v107 = !*((_QWORD *)this + 65) && *(_QWORD *)(*((_QWORD *)this + 94) + 144LL);
      v3 = v109 | CTopLevelWindow::UpdateMarginsDependentOnStyle(this);
      if ( v8 || v3 || v102 || (_BYTE)v10 || v107 || v6 )
      {
        v64 = (struct CWindowData *)*((_QWORD *)this + 94);
        v65 = (const RECT *)*((_QWORD *)v64 + 58);
        if ( v65 )
        {
          if ( v3 )
          {
            CProjectionBorderVisual::UpdateRectFromWindow(v65, v64);
          }
          if ( v7 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 94) + 464LL) + 24LL))(
              *(_QWORD *)(*((_QWORD *)this + 94) + 464LL),
              0x4000LL);
          }
        }
        updated = CTopLevelWindow::UpdateWindowVisuals(this);
        v104 = updated;
        if ( updated < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x114Cu);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            4595LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
            (const char *)v104);
          return v104;
        }
      }
      *((_DWORD *)this + 22) &= 0xFE9F1FFF;
      v1 = *((_DWORD *)this + 22);
      goto LABEL_58;
    }
LABEL_44:
    v37 = 0;
    goto LABEL_45;
  }
LABEL_58:
  if ( (v1 & 0x4000000) != 0 )
  {
    v48 = CTopLevelWindow::UpdateClientAreaBounds(this);
    v103 = v48;
    if ( v48 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4602LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v48);
      return v103;
    }
    *((_DWORD *)this + 22) &= ~0x4000000u;
    v1 = *((_DWORD *)this + 22);
  }
  if ( (v1 & 0x2000000) != 0 )
  {
    v79 = CTopLevelWindow::UpdateGDISurface(this);
    v105 = v79;
    if ( v79 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4609LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v79);
      return v105;
    }
    *((_DWORD *)this + 22) &= ~0x2000000u;
    v1 = *((_DWORD *)this + 22);
  }
  v38 = v6 || v7;
  v39 = v38 | v10;
  if ( (v1 & 0x10000) != 0 )
  {
    v67 = *((_QWORD *)this + 71);
    if ( v67 )
    {
      v85 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v67 + 48LL))(
              v67,
              *(_QWORD *)(*((_QWORD *)this + 94) + 16LL));
      v86 = v85;
      if ( v85 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v85, 0x13C3u);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4620LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)v86);
        return v86;
      }
    }
    *((_DWORD *)this + 22) &= ~0x10000u;
    v1 = *((_DWORD *)this + 22);
  }
  if ( (v1 & 0x20000) != 0 )
  {
    v70 = CTopLevelWindow::UpdateIcon(this);
    v71 = v70;
    if ( v70 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4626LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v70);
      return v71;
    }
    *((_DWORD *)this + 22) &= ~0x20000u;
  }
  v40 = v3 || v5;
  if ( IsOpenThemeDataPresent() && ((*((_DWORD *)this + 22) & 0x1000) != 0 || v9 || v3 || v108 || v8 || v6) )
  {
    v60 = CTopLevelWindow::UpdateNCAreaPositionsAndSizes(this);
    v61 = v60;
    if ( v60 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4642LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v60);
      return v61;
    }
    *((_DWORD *)this + 22) &= ~0x1000u;
  }
  if ( *((_QWORD *)this + 71) && v39 )
  {
    CaptionColor = CTopLevelWindow::GetCaptionColor(this);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 71) + 32LL))(*((_QWORD *)this + 71), CaptionColor);
    v55 = CDesktopManager::s_pDesktopManagerInstance;
    v44 = 0;
    v43 = (int *)*((_QWORD *)this + 94);
    v42 = 0LL;
    v56 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 57);
    v41 = *(unsigned int *)(v56 + 368);
    if ( (_DWORD)v41 )
    {
      v92 = *(_QWORD *)(v56 + 344);
      while ( *(int **)(v92 + 48LL * (unsigned int)v42 + 8) != v43 )
      {
        v42 = (unsigned int)(v42 + 1);
        if ( (unsigned int)v42 >= (unsigned int)v41 )
        {
          goto LABEL_115;
        }
      }
      CTopLevelWindow::ResyncTitleBackgroundColorForClonedWindow(*(CTopLevelWindow **)(v92 + 48LL * (unsigned int)v42));
      v55 = CDesktopManager::s_pDesktopManagerInstance;
    }
LABEL_115:
    for ( i = 0; i < *((_DWORD *)v55 + 188); ++i )
    {
      CDesktopThumbnailBase::NotifyTlwTitleBackgroundChange(
        *(CDesktopThumbnailBase **)(*((_QWORD *)v55 + 91) + 8LL * i),
        this);
    }
    v58 = *(_QWORD *)(*((_QWORD *)this + 94) + 480LL);
    if ( v58 )
    {
      v59 = *(CTopLevelWindow **)(v58 + 24);
      if ( v59 )
      {
        CTopLevelWindow::ResyncTitleBackgroundColorForClonedWindow(v59);
      }
    }
  }
  else
  {
    v44 = 0;
  }
  v45 = *((_DWORD *)this + 22);
  if ( (v45 & 2) != 0 )
  {
    v72 = (*(__int64 (__fastcall **)(CTopLevelWindow *, _QWORD))(*(_QWORD *)this + 96LL))(this, 0LL);
    v73 = v72;
    if ( v72 < 0 )
    {
      v93 = (unsigned int)v72;
      v94 = 129LL;
      goto LABEL_207;
    }
    *((_DWORD *)this + 22) &= ~2u;
    v45 = *((_DWORD *)this + 22);
  }
  if ( (v45 & 8) != 0 )
  {
    v84 = (*(__int64 (__fastcall **)(CTopLevelWindow *))(*(_QWORD *)this + 184LL))(this);
    v73 = v84;
    if ( v84 < 0 )
    {
      v93 = (unsigned int)v84;
      v94 = 136LL;
      goto LABEL_207;
    }
    *((_DWORD *)this + 22) &= ~8u;
    v45 = *((_DWORD *)this + 22);
  }
  if ( (v45 & 0x10) != 0 )
  {
    v95 = CVisual::UpdateTransform((CVisualProxy **)this);
    v73 = v95;
    if ( v95 < 0 )
    {
      v93 = (unsigned int)v95;
      v94 = 143LL;
      goto LABEL_207;
    }
    *((_DWORD *)this + 22) &= ~0x10u;
    v45 = *((_DWORD *)this + 22);
  }
  if ( (v45 & 0x20) != 0 )
  {
    v91 = (*(__int64 (__fastcall **)(CTopLevelWindow *))(*(_QWORD *)this + 168LL))(this);
    v73 = v91;
    if ( v91 < 0 )
    {
      v93 = (unsigned int)v91;
      v94 = 150LL;
      goto LABEL_207;
    }
    *((_DWORD *)this + 22) &= ~0x20u;
    v45 = *((_DWORD *)this + 22);
  }
  if ( (v45 & 0x40) != 0 )
  {
    v96 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                          + 16LL)
                                                            + 352LL))(
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL),
            *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 24LL),
            (char *)this + 204);
    v73 = v96;
    if ( v96 >= 0 )
    {
      *((_DWORD *)this + 22) &= ~0x40u;
      goto LABEL_82;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v96, 0x3B1u);
    v93 = v73;
    v94 = 157LL;
LABEL_207:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v94,
      (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
      (const char *)v93);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4680LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)v73);
    return v73;
  }
LABEL_82:
  if ( v39 || v40 || v99 )
  {
    v62 = CTopLevelWindow::UpdateNCAreaBackground(this);
    v63 = v62;
    if ( v62 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4687LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v62);
      return v63;
    }
    *((_DWORD *)this + 22) &= ~0x100000u;
  }
  if ( (*((_DWORD *)this + 22) & 0x80000) != 0 || v40 )
  {
    v68 = CTopLevelWindow::UpdateClientBlur(this);
    v69 = v68;
    if ( v68 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4694LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v68);
      return v69;
    }
    *((_DWORD *)this + 22) &= ~0x80000u;
  }
  if ( v3 )
  {
    v76 = *((_QWORD *)this + 94);
    v77 = *((_BYTE *)this + 248) & 0x20;
    if ( *(_DWORD *)(v76 + 520) )
    {
      do
      {
        v78 = *(CSecondaryWindowRepresentation **)(*(_QWORD *)(v76 + 496) + 8LL * v44);
        v100 = *((_OWORD *)v78 + 4);
        if ( (_QWORD)v100 == v76 && (!v77 && DWORD2(v100) == 1 || v77 && DWORD2(v100) == 3) )
        {
          CSecondaryWindowRepresentation::OnMarginsOrSizeUpdated(v78, v41, v42, v43);
        }
        ++v44;
      }
      while ( v44 < *(_DWORD *)(v76 + 520) );
    }
  }
  if ( !*((_QWORD *)this + 37) )
  {
    goto LABEL_89;
  }
  v80 = *((_QWORD *)this + 94);
  v81 = (*(_BYTE *)(v80 + 172) & 2) == 0 && v39 && *(_DWORD *)(v80 + 168) == 2;
  if ( v40 || v98 )
  {
    if ( !v81 )
    {
      goto LABEL_179;
    }
    goto LABEL_213;
  }
  if ( v81 )
  {
LABEL_213:
    *(_DWORD *)(*((_QWORD *)this + 94) + 176LL) = CTopLevelWindow::GetTransparentGradientColorForAccent(this);
LABEL_179:
    v89 = CAccent::UpdateAccentPolicy(
            *((CAccent **)this + 37),
            (const struct tagRECT *)(*((_QWORD *)this + 94) + 48LL),
            (__m128i *)(*((_QWORD *)this + 94) + 168LL),
            *(struct CBaseGeometryProxy **)(*((_QWORD *)this + 94) + 424LL));
    v90 = v89;
    if ( v89 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4722LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)v89);
      return v90;
    }
  }
  v82 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 48LL))(*((_QWORD *)this + 37));
  v83 = v82;
  if ( v82 >= 0 )
  {
LABEL_89:
    v46 = *((_DWORD *)this + 22);
    if ( (v46 & 0x800000) != 0 )
    {
      CTopLevelWindow::UpdateLivePreviewAnimation((CLivePreviewTimeline **)this);
      *((_DWORD *)this + 22) &= ~0x800000u;
      v46 = *((_DWORD *)this + 22);
    }
    if ( (v46 & 0x8000000) != 0 )
    {
      CTopLevelWindow::UpdateDCompVisuals(this);
      *((_DWORD *)this + 22) &= ~0x8000000u;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4725LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)v82);
  return v83;
}
