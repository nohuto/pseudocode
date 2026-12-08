/*
 * XREFs of ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 * Callees:
 *     ??0CAnimationComponent@@QEAA@PEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@@Z
 *     ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_GetSnapshotIndex@CTransitionVisualController@@IEAAHPEAUHWND__@@@Z
 *     ?_MoveOwnedWindowTreeOffscreen@CTransitionVisualController@@KAXPEAVCWindowData@@@Z
 *     ?_MoveWindowOffscreen@CTransitionVisualController@@KAXPEAVCTopLevelWindow@@_N@Z
 *     ?_RecursivelyRenderOwnedWindows@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 *     ?_RemoveSnapshotFromVisualTreeIfExists@CTransitionVisualController@@IEAAXPEAVCTransitionWindowSnapshot@@@Z
 *     ?_SetDesktopId@CTransitionVisualController@@IEAAJ_K@Z
 *     ?_StageCloneRelative@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCVisual@@_N122PEA_N@Z
 *     ?_StageCloneWithOwnedWindows@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCVisual@@HW4StagedBackgroundPolicy@1@@Z
 *     ?_StopAnimations@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CVisual@@SAJPEAPEAV1@@Z
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetBrush@CTransitionWindowSnapshot@@QEAAJPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEAM@Z
 *     ?GetClonableOwnedWindowCount@CTransitionVisualController@@SAHPEAVCWindowData@@@Z
 *     ?GetIconicThumbnailRepresentation@CTransitionVisualController@@QEAAJPEAVCWindowData@@PEAVCAnimationComponent@@PEBUtagRECT@@U?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAPEAVCVisual@@@Z
 *     ?GetMonitorRectFromRectImpl@CTransitionVisualController@@KAXPEBUtagRECT@@PEAU2@@Z
 *     ?GetShellWindowForDesktop@CWindowList@@QEAAPEAUHWND__@@_K@Z
 *     ?GetStoredSnapshotNoRefByIndex@CTransitionVisualController@@QEAAJHPEAPEAVCTransitionWindowSnapshot@@@Z
 *     ?GetSurfaceFromExistingAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@PEBUtagRECT@@_NPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEA_NPEAUMilPoint3F@@@Z
 *     ?GetSurfaceFromThumbnail@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@_NPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEAUMilPoint3F@@@Z
 *     ?HasVisibleStyle@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?IsGhostWindow@CWindowData@@QEBA_NPEAPEAUHWND__@@@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?IsRTL@CStoryboard@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?RecordWindowRect@CAnimationComponent@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetClientAreaBrush@CAnimatedTransitionVisual@@QEAAJPEAVCImageLegacyMilBrushProxy@@PEAVCCachedVisualImageProxy@@PEAUMilPoint3F@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?StealStagedVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0pddddddd_EtwEventWriteTransfer
 *     McTemplateU0pp_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTransitionVisualController::CreateAnimationComponent(
        CTransitionVisualController *a1,
        struct CWindowData *WindowDataByHwnd,
        int a3,
        char a4,
        int a5,
        struct CStoryboard *a6,
        LPRECT lprc,
        tagRECT *a8,
        int a9,
        char a10,
        struct CAnimationComponent **a11)
{
  tagRECT *v14; // r14
  volatile signed __int32 *v15; // r13
  CAnimatedTransitionVisual *v16; // r15
  __int64 v17; // rax
  int v18; // eax
  int inserted; // edi
  unsigned int v20; // eax
  int SnapshotIndex; // eax
  CTransitionVisualController *v22; // rcx
  struct CStoryboard *v23; // rbx
  float v24; // r12d
  int v25; // edx
  int v26; // edi
  int v27; // ecx
  int v28; // eax
  HWND *v29; // rdx
  int v30; // ebx
  int v31; // ecx
  int v32; // eax
  int v33; // eax
  int v34; // eax
  bool v35; // di
  __int64 v36; // r8
  int v37; // ecx
  __int64 v38; // r9
  int v39; // ecx
  unsigned __int8 v40; // r12
  char v41; // bl
  CBaseObject *v42; // rax
  int Brush; // eax
  CTransitionVisualController *v44; // rcx
  const struct tagRECT *v45; // r9
  struct CWindowData *v46; // rdx
  const struct tagRECT *v47; // r8
  char v48; // di
  CAnimationComponent *v49; // r12
  tagRECT *v50; // rbx
  char v51; // r14
  CTransitionVisualController *v52; // rcx
  __int64 v53; // r8
  int v54; // eax
  bool IsRTL; // al
  tagRECT v56; // xmm0
  LONG v57; // eax
  int v58; // ecx
  __m128i v59; // xmm0
  LONG v60; // ecx
  unsigned int v61; // r8d
  int v62; // edx
  __m128i v63; // xmm0
  __int64 v64; // rdx
  __int64 v65; // rcx
  char v66; // bl
  struct CStoryboard *v67; // r14
  struct CAnimationComponent **v68; // rax
  CAnimatedTransitionVisual *v69; // rcx
  CTransitionVisualController *v70; // rbx
  int v71; // eax
  CTransitionVisualController *v72; // rcx
  CTransitionVisualController *v73; // rcx
  struct tagRECT *v75; // r9
  int DesktopAnimationComponent; // eax
  bool v77; // zf
  int ClonableOwnedWindowCount; // eax
  const struct tagRECT *v79; // r9
  int SurfaceFromThumbnail; // eax
  int v81; // r9d
  int v82; // r15d
  int v83; // ecx
  int v84; // eax
  CTransitionVisualController **v85; // rax
  struct CTopLevelWindow *v86; // rdi
  int v87; // eax
  int v88; // eax
  CBaseObject *v89; // rbx
  int v90; // eax
  __int64 v91; // rcx
  int v92; // edx
  tagRECT *v93; // r9
  struct CWindowData *v94; // rdx
  const struct tagRECT *v95; // r9
  char v96; // r8
  struct CVisual *v97; // rdx
  __int128 v98; // xmm1
  __int128 v99; // xmm6
  int v100; // eax
  int v101; // eax
  int v102; // [rsp+28h] [rbp-E0h]
  unsigned int v103; // [rsp+28h] [rbp-E0h]
  char v104; // [rsp+58h] [rbp-B0h]
  char v105; // [rsp+59h] [rbp-AFh]
  char v106; // [rsp+5Ah] [rbp-AEh]
  char v107; // [rsp+5Bh] [rbp-ADh]
  bool v108[4]; // [rsp+5Ch] [rbp-ACh] BYREF
  char v109; // [rsp+60h] [rbp-A8h]
  char v110; // [rsp+61h] [rbp-A7h]
  char v111; // [rsp+62h] [rbp-A6h]
  int v112; // [rsp+64h] [rbp-A4h]
  char v113; // [rsp+68h] [rbp-A0h]
  int v114; // [rsp+6Ch] [rbp-9Ch]
  CBaseObject *v115; // [rsp+70h] [rbp-98h] BYREF
  float v116[2]; // [rsp+78h] [rbp-90h] BYREF
  CTransitionVisualController *v117; // [rsp+80h] [rbp-88h]
  CAnimationComponent *v118; // [rsp+88h] [rbp-80h]
  int v119; // [rsp+90h] [rbp-78h]
  struct CTopLevelWindow *v120; // [rsp+98h] [rbp-70h]
  struct CStoryboard *v121; // [rsp+A0h] [rbp-68h]
  CBaseObject *v122; // [rsp+A8h] [rbp-60h] BYREF
  CBaseObject *v123; // [rsp+B0h] [rbp-58h] BYREF
  CBaseObject *v124; // [rsp+B8h] [rbp-50h] BYREF
  int v125; // [rsp+C0h] [rbp-48h]
  CAnimatedTransitionVisual *v126; // [rsp+C8h] [rbp-40h] BYREF
  struct CAnimationComponent **v127; // [rsp+D0h] [rbp-38h] BYREF
  float v128; // [rsp+D8h] [rbp-30h] BYREF
  float v129; // [rsp+DCh] [rbp-2Ch]
  int v130; // [rsp+E0h] [rbp-28h]
  tagRECT *v131; // [rsp+E8h] [rbp-20h]
  struct CTransitionWindowSnapshot *v132; // [rsp+F0h] [rbp-18h] BYREF
  CBaseObject *v133; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v134; // [rsp+100h] [rbp-8h] BYREF
  tagRECT v135; // [rsp+108h] [rbp+0h] BYREF
  struct tagRECT v136; // [rsp+118h] [rbp+10h] BYREF

  v113 = a4;
  v114 = a3;
  v117 = a1;
  v119 = a5;
  v121 = a6;
  v131 = a8;
  v127 = a11;
  v14 = 0LL;
  v15 = 0LL;
  v115 = 0LL;
  v16 = 0LL;
  v126 = 0LL;
  v118 = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  v128 = 1.0;
  v129 = 1.0;
  v130 = 1065353216;
  v17 = *(_QWORD *)a6;
  LODWORD(v116[0]) = a3 & 0xFFF;
  v125 = (*(__int64 (__fastcall **)(struct CStoryboard *))(v17 + 120))(a6) & 0x10;
  v133 = 0LL;
  v18 = CTransitionVisualController::_SetDesktopId(a1, *((_QWORD *)WindowDataByHwnd + 17));
  inserted = v18;
  if ( v18 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v18,
      0x342u);
    return (unsigned int)inserted;
  }
  if ( !v125 )
  {
    v14 = lprc;
  }
  if ( *((_DWORD *)WindowDataByHwnd + 33) == 1
    && (unsigned int)GetDesktopID(1LL, (__int64)&v134)
    && *((HWND *)WindowDataByHwnd + 5) == CWindowList::GetShellWindowForDesktop(
                                            *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                                            v134) )
  {
    CTransitionVisualController::GetMonitorRectFromRectImpl((const struct tagRECT *)WindowDataByHwnd + 3, &v136);
    v75 = &v136;
    if ( v14 )
    {
      v75 = v14;
    }
    v70 = v117;
    DesktopAnimationComponent = CTransitionVisualController::CreateDesktopAnimationComponent(
                                  v117,
                                  WindowDataByHwnd,
                                  v119,
                                  v75,
                                  0,
                                  (*((_DWORD *)WindowDataByHwnd + 170) & 0x4000000) != 0,
                                  v121,
                                  v127);
    inserted = DesktopAnimationComponent;
    if ( DesktopAnimationComponent < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        DesktopAnimationComponent,
        0x354u);
      return (unsigned int)inserted;
    }
    goto LABEL_102;
  }
  v112 = 0;
  v135 = 0LL;
  v132 = 0LL;
  v120 = 0LL;
  v108[2] = 0;
  v111 = 0;
  v108[0] = 0;
  v20 = *((_DWORD *)WindowDataByHwnd + 170);
  LODWORD(v116[1]) = (v20 >> 18) & 1;
  if ( a4 )
  {
    if ( (v20 & 0x20000000) != 0 )
    {
      SnapshotIndex = CTransitionVisualController::_GetSnapshotIndex(v117, *((HWND *)WindowDataByHwnd + 5));
      if ( (int)CTransitionVisualController::GetStoredSnapshotNoRefByIndex(v22, SnapshotIndex, &v132) >= 0 )
      {
        v104 = 1;
        v23 = v121;
LABEL_11:
        v24 = v116[0];
        goto LABEL_12;
      }
    }
  }
  v104 = 0;
  v23 = v121;
  if ( (*((_DWORD *)WindowDataByHwnd + 170) & 0x2000000) != 0 )
  {
    goto LABEL_11;
  }
  v24 = v116[0];
  if ( ((*(__int64 (__fastcall **)(struct CStoryboard *, _QWORD, _QWORD))(*(_QWORD *)v121 + 120LL))(
          v121,
          LODWORD(v116[0]),
          0LL) & 0x20) == 0 )
  {
    v106 = 1;
    goto LABEL_13;
  }
LABEL_12:
  v106 = 0;
LABEL_13:
  if ( v125
    || (v107 = 0,
        ((*(__int64 (__fastcall **)(struct CStoryboard *, _QWORD, _QWORD))(*(_QWORD *)v23 + 120LL))(
           v23,
           LODWORD(v24),
           0LL) & 0x40) != 0) )
  {
    v107 = 1;
  }
  v25 = *((_DWORD *)WindowDataByHwnd + 173) - *((_DWORD *)WindowDataByHwnd + 171);
  v26 = *((_DWORD *)WindowDataByHwnd + 181) - *((_DWORD *)WindowDataByHwnd + 179);
  v27 = 0;
  if ( v26 >= 0 )
  {
    v27 = *((_DWORD *)WindowDataByHwnd + 181) - *((_DWORD *)WindowDataByHwnd + 179);
  }
  v28 = 0;
  if ( v25 >= 0 )
  {
    v28 = *((_DWORD *)WindowDataByHwnd + 173) - *((_DWORD *)WindowDataByHwnd + 171);
  }
  if ( v28 > v27 )
  {
    v26 = 0;
    if ( v25 >= 0 )
    {
      v26 = *((_DWORD *)WindowDataByHwnd + 173) - *((_DWORD *)WindowDataByHwnd + 171);
    }
  }
  else if ( v26 < 0 )
  {
    v26 = 0;
  }
  v29 = (HWND *)(unsigned int)(*((_DWORD *)WindowDataByHwnd + 174) - *((_DWORD *)WindowDataByHwnd + 172));
  v30 = *((_DWORD *)WindowDataByHwnd + 182) - *((_DWORD *)WindowDataByHwnd + 180);
  v31 = 0;
  if ( (int)v29 >= 0 )
  {
    v31 = *((_DWORD *)WindowDataByHwnd + 174) - *((_DWORD *)WindowDataByHwnd + 172);
  }
  v32 = 0;
  if ( v30 >= 0 )
  {
    v32 = *((_DWORD *)WindowDataByHwnd + 182) - *((_DWORD *)WindowDataByHwnd + 180);
  }
  if ( v31 > v32 )
  {
    v30 = 0;
    if ( (int)v29 >= 0 )
    {
      v30 = *((_DWORD *)WindowDataByHwnd + 174) - *((_DWORD *)WindowDataByHwnd + 172);
    }
  }
  else if ( v30 < 0 )
  {
    v30 = 0;
  }
  if ( (*((_DWORD *)WindowDataByHwnd + 170) & 0x10000000) == 0
    || (v110 = 1, (int)CTransitionVisualController::GetClonableOwnedWindowCount(WindowDataByHwnd) <= 0) )
  {
    v110 = 0;
  }
  if ( (*((_DWORD *)WindowDataByHwnd + 29) & 0x20000000) == 0
    && !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 508)
    || (v77 = *((_QWORD *)WindowDataByHwnd + 60) == 0LL, v109 = 1, v77) )
  {
    v109 = 0;
  }
  if ( !a10 )
  {
    goto LABEL_139;
  }
  v33 = 0;
  if ( *((_DWORD *)WindowDataByHwnd + 14) - *((_DWORD *)WindowDataByHwnd + 12) >= 0 )
  {
    v33 = *((_DWORD *)WindowDataByHwnd + 14) - *((_DWORD *)WindowDataByHwnd + 12);
  }
  if ( v33 < v26 )
  {
    goto LABEL_139;
  }
  v34 = 0;
  if ( *((_DWORD *)WindowDataByHwnd + 15) - *((_DWORD *)WindowDataByHwnd + 13) >= 0 )
  {
    v34 = *((_DWORD *)WindowDataByHwnd + 15) - *((_DWORD *)WindowDataByHwnd + 13);
  }
  if ( v34 < v30
    || (*((_DWORD *)WindowDataByHwnd + 170) & 0x1000000) != 0
    && (*((_DWORD *)WindowDataByHwnd + 171) || *((_DWORD *)WindowDataByHwnd + 172)) )
  {
LABEL_139:
    v35 = 0;
  }
  else
  {
    v35 = 1;
  }
  v108[1] = v35;
  LOBYTE(v36) = CWindowData::IsGhostWindow((HWND *)WindowDataByHwnd, v29);
  v105 = v36;
  v37 = *((_DWORD *)WindowDataByHwnd + 170);
  if ( (v37 & 0x200000) != 0 )
  {
    if ( (v37 & 0x10000000) != 0 )
    {
      ClonableOwnedWindowCount = CTransitionVisualController::GetClonableOwnedWindowCount(WindowDataByHwnd);
      v38 = 0LL;
      if ( ClonableOwnedWindowCount )
      {
        goto LABEL_45;
      }
      LOBYTE(v36) = v105;
    }
    else
    {
      v38 = 0LL;
    }
    if ( (*((_BYTE *)WindowDataByHwnd + 672) & 4) == 0
      && !(_BYTE)v36
      && ((*((_DWORD *)WindowDataByHwnd + 170) & 0x1000000) == 0
       || !*((_DWORD *)WindowDataByHwnd + 171) && !*((_DWORD *)WindowDataByHwnd + 172)) )
    {
      v108[3] = 1;
      goto LABEL_46;
    }
  }
  else
  {
    v38 = 0LL;
  }
LABEL_45:
  v108[3] = 0;
  LOBYTE(v36) = v105;
LABEL_46:
  v39 = *((_DWORD *)WindowDataByHwnd + 140);
  if ( v39 == 1
    && (*(_QWORD *)&v136.left = **((_QWORD **)WindowDataByHwnd + 67),
        (*(_DWORD *)(*(_QWORD *)&v136.left + 36LL) & 0x900000) == 0x900000) )
  {
    v40 = 1;
  }
  else
  {
    v40 = 0;
    *(_QWORD *)&v136.left = 0LL;
  }
  v41 = 0;
  if ( (_BYTE)v36 && !v40 && (*((_BYTE *)WindowDataByHwnd + 676) & 1) != 0 && v35 && v39 )
  {
    v79 = v14;
    if ( !v14 )
    {
      v79 = (const struct tagRECT *)((char *)WindowDataByHwnd + 48);
    }
    SurfaceFromThumbnail = CTransitionVisualController::GetSurfaceFromThumbnail(
                             **((_QWORD **)WindowDataByHwnd + 67),
                             *(_QWORD *)(**((_QWORD **)WindowDataByHwnd + 67) + 24LL),
                             *((_DWORD *)WindowDataByHwnd + 170),
                             v79,
                             v107,
                             &v122,
                             &v123,
                             &v128);
    v38 = 0LL;
    if ( SurfaceFromThumbnail >= 0 )
    {
      v106 = 0;
      v41 = 1;
    }
  }
  if ( !v104 && !*((_QWORD *)WindowDataByHwnd + 3) )
  {
    WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                         *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                         *((HWND *)WindowDataByHwnd + 5));
    if ( !WindowDataByHwnd )
    {
      inserted = -2147024890;
      v103 = 915;
LABEL_262:
      v81 = inserted;
      goto LABEL_263;
    }
  }
  v42 = (CBaseObject *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64, __int64, __int64))(*(_QWORD *)WPF::g_pProcessHeap
                                                                                             + 16LL))(
                         WPF::g_pProcessHeap,
                         160LL,
                         v36,
                         v38);
  v124 = v42;
  if ( !v42 )
  {
    v118 = 0LL;
    goto LABEL_261;
  }
  v118 = (CAnimationComponent *)CAnimationComponent::CAnimationComponent(
                                  (__int64)v42,
                                  *((_QWORD *)WindowDataByHwnd + 5),
                                  v114,
                                  v119,
                                  (__int64)v121);
  if ( !v118 )
  {
LABEL_261:
    inserted = -2147024882;
    v103 = 919;
    goto LABEL_262;
  }
  inserted = CTransitionVisualController::_EnsureTransitionVisualRoot(v117);
  if ( inserted < 0 )
  {
    v103 = 921;
    goto LABEL_262;
  }
  Brush = CTransitionVisualController::_EnsureStagingVisualRoot(v117);
  inserted = Brush;
  if ( Brush < 0 )
  {
    v103 = 922;
LABEL_166:
    v81 = Brush;
LABEL_263:
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v81,
      v103);
    goto LABEL_105;
  }
  if ( v40
    || CWindowData::IsImmersiveWindow(WindowDataByHwnd) && (*((_BYTE *)WindowDataByHwnd + 676) & 0x10) != 0 && v106 )
  {
    v82 = 8 * v40 + 2;
    v112 = v82;
    v50 = v14;
    if ( v131 && v14 )
    {
      v50 = v131;
    }
    if ( (v114 & 0x4000000) != 0 || v105 )
    {
      v83 = 4096;
      v84 = 12288;
    }
    else
    {
      v83 = 0;
      v84 = 0x2000;
    }
    if ( v50 )
    {
      v84 = v83;
    }
    v93 = v50;
    if ( !v50 )
    {
      v93 = (tagRECT *)((char *)WindowDataByHwnd + 48);
    }
    if ( v40 )
    {
      v94 = *(struct CWindowData **)(*(_QWORD *)&v136.left + 24LL);
    }
    else
    {
      v94 = WindowDataByHwnd;
    }
    v49 = v118;
    if ( (int)CTransitionVisualController::GetIconicThumbnailRepresentation(
                (__int64)&v133,
                (__int64)v94,
                (__int64)v118,
                (__int64)v93,
                v84,
                &v133) >= 0 )
    {
      v86 = v133;
      v120 = v133;
      v112 = v82;
      goto LABEL_237;
    }
LABEL_236:
    v86 = v120;
LABEL_237:
    v51 = 0;
    if ( v86 )
    {
      goto LABEL_77;
    }
    goto LABEL_74;
  }
  if ( v108[1] )
  {
    if ( v41 )
    {
      goto LABEL_176;
    }
    v45 = v14;
    if ( !v14 )
    {
      v45 = (const struct tagRECT *)((char *)WindowDataByHwnd + 48);
    }
    if ( v105 && *((_DWORD *)WindowDataByHwnd + 140) )
    {
      v85 = (CTransitionVisualController **)*((_QWORD *)WindowDataByHwnd + 67);
      v44 = *v85;
      v46 = (struct CWindowData *)*((_QWORD *)*v85 + 3);
    }
    else
    {
      v46 = WindowDataByHwnd;
    }
    if ( (int)CTransitionVisualController::GetSurfaceFromThumbnail(
                (__int64)v44,
                (__int64)v46,
                *((_DWORD *)WindowDataByHwnd + 170),
                v45,
                v107,
                &v122,
                &v123,
                &v128) >= 0 )
    {
LABEL_176:
      v112 = 4;
      if ( CTransitionVisualController::HasVisibleStyle(*((HWND *)WindowDataByHwnd + 5)) )
      {
        CTransitionVisualController::_MoveWindowOffscreen(*((struct CTopLevelWindow **)WindowDataByHwnd + 55), 1);
      }
      goto LABEL_179;
    }
  }
  if ( a10 )
  {
    v47 = v14;
    if ( !v14 )
    {
      v47 = (const struct tagRECT *)((char *)WindowDataByHwnd + 48);
    }
    v48 = v104;
    v49 = v118;
    if ( (int)CTransitionVisualController::GetSurfaceFromExistingAnimationComponent(
                v117,
                v118,
                v47,
                v104,
                &v122,
                &v123,
                &v108[2],
                (struct MilPoint3F *)&v128) >= 0 )
    {
      v112 = 3;
      if ( CTransitionVisualController::HasVisibleStyle(*((HWND *)WindowDataByHwnd + 5)) )
      {
        CTransitionVisualController::_MoveWindowOffscreen(*((struct CTopLevelWindow **)WindowDataByHwnd + 55), 1);
      }
      if ( v108[2] )
      {
        *((_BYTE *)v49 + 67) = 1;
      }
      goto LABEL_179;
    }
  }
  else
  {
    v49 = v118;
    v48 = v104;
  }
  if ( v108[3] )
  {
    v112 = 6;
    inserted = CVisual::Create(&v115);
    if ( inserted < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        inserted,
        0x3ECu);
      goto LABEL_187;
    }
    v15 = (volatile signed __int32 *)v115;
    Brush = CTransitionVisualController::_StageCloneRelative(
              v117,
              *((struct CTopLevelWindow **)WindowDataByHwnd + 55),
              v115,
              0,
              0LL,
              1,
              1,
              0LL);
    inserted = Brush;
    if ( Brush < 0 )
    {
      v103 = 1005;
      goto LABEL_166;
    }
    v111 = 1;
LABEL_179:
    v50 = v14;
    v51 = 0;
    goto LABEL_74;
  }
  if ( !v48 )
  {
    if ( a10 && v109 && *(_QWORD *)(*((_QWORD *)WindowDataByHwnd + 60) + 24LL) )
    {
      v112 = 11;
      if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 508) && v14 )
      {
        OffsetRect(v14, -*((_DWORD *)WindowDataByHwnd + 16), -*((_DWORD *)WindowDataByHwnd + 18));
        OffsetRect(v14, -*((_DWORD *)WindowDataByHwnd + 24), -*((_DWORD *)WindowDataByHwnd + 26));
      }
      v86 = *(struct CTopLevelWindow **)(*((_QWORD *)WindowDataByHwnd + 60) + 24LL);
      v120 = v86;
LABEL_225:
      v50 = v14;
      goto LABEL_237;
    }
    v50 = v14;
    if ( !v110 )
    {
      goto LABEL_236;
    }
    v124 = 0LL;
    v112 = 8;
    CTransitionVisualController::_RecursivelyRenderOwnedWindows(v44, WindowDataByHwnd);
    inserted = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                 + 6)
                                                               + 24LL)
                                                 + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                      + 6)
                                                                    + 24LL));
    if ( inserted < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        inserted,
        0x422u);
      goto LABEL_105;
    }
    v87 = CVisual::Create(&v115);
    inserted = v87;
    if ( v87 >= 0 )
    {
      v124 = 0LL;
      v88 = CVisual::Create(&v124);
      inserted = v88;
      if ( v88 >= 0 )
      {
        v15 = (volatile signed __int32 *)v115;
        v89 = v124;
        inserted = VisualCollection::InsertRelative(
                     (CBaseObject *)((char *)v115 + 32),
                     (unsigned __int64)v124,
                     0LL,
                     0,
                     v102);
        if ( inserted >= 0 )
        {
          v136.left = -*((_DWORD *)WindowDataByHwnd + 12);
          v136.top = -*((_DWORD *)WindowDataByHwnd + 13);
          CVisual::SetOffset((struct tagPOINT *)v89, (const struct tagPOINT *)&v136);
          v90 = CTransitionVisualController::_StageCloneWithOwnedWindows(
                  (__int64)v117,
                  *((struct CTopLevelWindow **)WindowDataByHwnd + 55),
                  v89,
                  a9,
                  SLODWORD(v116[1]));
          inserted = v90;
          if ( v90 >= 0 )
          {
            if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
            {
              McTemplateU0pp_EtwEventWriteTransfer(
                v91,
                &CommitChannel_Transition_OwnedWindow,
                WindowDataByHwnd,
                *((_QWORD *)WindowDataByHwnd + 5));
            }
            *((_QWORD *)v49 + 4) = v15;
            if ( v15 )
            {
              _InterlockedIncrement(v15 + 2);
              v15 = (volatile signed __int32 *)v115;
              v89 = v124;
            }
            if ( (*((_DWORD *)WindowDataByHwnd + 170) & 0x20000000) != 0 && v113 )
            {
              *((_BYTE *)v49 + 67) = 1;
            }
            v92 = *((_DWORD *)WindowDataByHwnd + 170);
            if ( (v92 & 0x20000000) != 0 )
            {
              CTransitionVisualController::_MoveOwnedWindowTreeOffscreen((struct CTopLevelWindow **)WindowDataByHwnd);
              v92 = *((_DWORD *)WindowDataByHwnd + 170);
            }
            v86 = *(struct CTopLevelWindow **)(*((_QWORD *)v89 + 6) + 8LL * LODWORD(v116[1]));
            v120 = v86;
            if ( (v92 & 0x80000) == 0 || (v108[0] = 1, (*((_BYTE *)WindowDataByHwnd + 673) & 0x20) == 0) )
            {
              v108[0] = 0;
            }
            if ( v89 )
            {
              CBaseObject::Release(v89);
            }
            goto LABEL_225;
          }
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
            2LL,
            v90,
            0x42Fu);
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
            2LL,
            inserted,
            0x428u);
        }
        if ( v89 )
        {
          CBaseObject::Release(v89);
        }
LABEL_105:
        if ( v122 )
        {
          CBaseObject::Release(v122);
        }
        v49 = v118;
        if ( !v118 )
        {
          goto LABEL_109;
        }
        goto LABEL_108;
      }
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        v88,
        0x427u);
      if ( v124 )
      {
        CBaseObject::Release(v124);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        v87,
        0x426u);
    }
LABEL_187:
    v15 = (volatile signed __int32 *)v115;
    goto LABEL_105;
  }
  v112 = 7;
  if ( CTransitionVisualController::HasVisibleStyle(*((HWND *)WindowDataByHwnd + 5)) )
  {
    CTransitionVisualController::_MoveOwnedWindowTreeOffscreen((struct CTopLevelWindow **)WindowDataByHwnd);
  }
  Brush = CTransitionWindowSnapshot::GetBrush(v132, &v122, &v123, &v116[1]);
  inserted = Brush;
  if ( Brush < 0 )
  {
    v103 = 1026;
    goto LABEL_166;
  }
  v129 = 1.0 / v116[1];
  v128 = 1.0 / v116[1];
  *((_BYTE *)v49 + 67) = 1;
  v50 = v14;
  v51 = 1;
LABEL_74:
  if ( !v122 )
  {
    v112 = 9;
    v120 = (struct CTopLevelWindow *)*((_QWORD *)WindowDataByHwnd + 55);
    CTransitionVisualController::_MoveWindowOffscreen(v120, 1);
    *(_BYTE *)(*((_QWORD *)WindowDataByHwnd + 55) + 248LL) |= 0x80u;
  }
  v49 = v118;
LABEL_77:
  CAnimationComponent::RecordWindowRect(v49);
  if ( !IsRectEmpty((const RECT *)((char *)WindowDataByHwnd + 748)) )
  {
    *(_OWORD *)((char *)v49 + 104) = *(_OWORD *)((char *)WindowDataByHwnd + 748);
    *((_DWORD *)v49 + 17) = 2;
  }
  CTransitionVisualController::_StopAnimations(v52, (HWND *)WindowDataByHwnd, v53);
  v54 = CAnimatedTransitionVisual::Create(&v126);
  inserted = v54;
  if ( v54 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v54,
      0x466u);
    v16 = v126;
    goto LABEL_105;
  }
  IsRTL = CStoryboard::IsRTL();
  v16 = v126;
  *((_BYTE *)v126 + 972) = IsRTL;
  if ( v50 )
  {
    v56 = *v50;
  }
  else if ( v51 )
  {
    v56 = *(tagRECT *)(*(_QWORD *)(*((_QWORD *)v132 + 36) + 32LL) + 48LL);
  }
  else
  {
    v56 = *(tagRECT *)((char *)v49 + 88);
  }
  v135 = v56;
  v57 = v56.right - v56.left;
  if ( v56.right - v56.left < 0 )
  {
    v57 = 0;
  }
  LODWORD(v131) = v57;
  v58 = v135.bottom - v135.top;
  if ( v135.bottom - v135.top < 0 )
  {
    v58 = 0;
  }
  HIDWORD(v131) = v58;
  *((_QWORD *)v16 + 119) = v131;
  if ( !v50 )
  {
    v59 = *(__m128i *)((char *)v49 + 120);
    v60 = 0;
    if ( v135.right - v135.left >= 0 )
    {
      v60 = v135.right - v135.left;
    }
    v61 = *(_OWORD *)((char *)v49 + 120);
    v135.right = v60 - v59.m128i_i32[1];
    v62 = 0;
    if ( v135.bottom - v135.top >= 0 )
    {
      v62 = v135.bottom - v135.top;
    }
    v63 = _mm_srli_si128(v59, 8);
    v135.bottom = v62 - v63.m128i_i32[1];
    *(_QWORD *)&v135.left = __PAIR64__(_mm_cvtsi128_si32(v63), v61);
  }
  if ( v122 )
  {
    inserted = CAnimatedTransitionVisual::SetClientAreaBrush(v16, v122, v123, (struct MilPoint3F *)&v128);
    if ( inserted < 0 )
    {
      v103 = 1171;
      goto LABEL_262;
    }
    goto LABEL_95;
  }
  if ( v111 )
  {
    inserted = CAnimatedTransitionVisual::StealStagedVisual(v16, (struct CVisual *)v15);
    if ( inserted >= 0 )
    {
LABEL_95:
      v66 = v114;
LABEL_96:
      v67 = v121;
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0pddddddd_EtwEventWriteTransfer(
          v65,
          v64,
          *((_QWORD *)WindowDataByHwnd + 5),
          *((_DWORD *)v121 + 18),
          v66,
          v112,
          v135.left,
          v135.top,
          v135.right,
          v135.bottom);
      }
      if ( v125 )
      {
        v98 = *(_OWORD *)((char *)WindowDataByHwnd + 684);
        v99 = *(_OWORD *)((char *)WindowDataByHwnd + 716);
        *(_OWORD *)((char *)v16 + 888) = v98;
        *(_OWORD *)((char *)v16 + 824) = v98;
        v100 = *((_DWORD *)v16 + 24);
        if ( (v100 & 0x1000) == 0 )
        {
          *((_DWORD *)v16 + 24) = v100 | 0x1000;
          CVisual::PropagateDirtyChildren((CAnimatedTransitionVisual *)((char *)v16 + 8));
        }
        *(_OWORD *)((char *)v16 + 904) = v99;
        v101 = *((_DWORD *)v16 + 24);
        if ( (v101 & 0x1000) == 0 )
        {
          *((_DWORD *)v16 + 24) = v101 | 0x1000;
          CVisual::PropagateDirtyChildren((CAnimatedTransitionVisual *)((char *)v16 + 8));
        }
        *((_BYTE *)v16 + 986) = 1;
      }
      *((_DWORD *)v16 + 184) = *((_DWORD *)v67 + 18);
      *((_DWORD *)v16 + 185) = v119;
      if ( (*(char (__fastcall **)(struct CStoryboard *, _QWORD))(*(_QWORD *)v67 + 120LL))(v67, LODWORD(v116[0])) < 0 )
      {
        *((_BYTE *)v16 + 1037) = 0;
      }
      v68 = v127;
      *v127 = v49;
      _InterlockedIncrement((volatile signed __int32 *)v49 + 2);
      v69 = v126;
      *((_QWORD *)*v68 + 5) = v126;
      _InterlockedIncrement((volatile signed __int32 *)v69 + 4);
      v15 = (volatile signed __int32 *)v115;
      v16 = v126;
      v70 = v117;
LABEL_102:
      if ( (*((_DWORD *)WindowDataByHwnd + 170) & 0x20000000) != 0 )
      {
        v127 = 0LL;
        v71 = CTransitionVisualController::_GetSnapshotIndex(v70, *((HWND *)WindowDataByHwnd + 5));
        if ( (int)CTransitionVisualController::GetStoredSnapshotNoRefByIndex(
                    v72,
                    v71,
                    (struct CTransitionWindowSnapshot **)&v127) >= 0 )
        {
          CTransitionVisualController::_RemoveSnapshotFromVisualTreeIfExists(
            v73,
            (struct CTransitionWindowSnapshot *)v127);
        }
      }
      goto LABEL_105;
    }
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      inserted,
      0x49Au);
  }
  else
  {
    v95 = &v135;
    if ( v51 )
    {
      v95 = 0LL;
    }
    v66 = v114;
    if ( (v114 & 0x4000000) == 0 || (v96 = 1, v108[0]) )
    {
      v96 = 0;
    }
    v97 = v120;
    if ( v15 )
    {
      v97 = (struct CVisual *)v15;
    }
    inserted = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)v16, v97, v96, v95);
    if ( inserted >= 0 )
    {
      goto LABEL_96;
    }
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      inserted,
      0x49Eu);
  }
LABEL_108:
  CBaseObject::Release(v49);
LABEL_109:
  if ( v15 )
  {
    CBaseObject::Release((CBaseObject *)v15);
  }
  if ( v16 )
  {
    CBaseObject::Release((CAnimatedTransitionVisual *)((char *)v16 + 8));
  }
  if ( v123 )
  {
    CBaseObject::Release(v123);
  }
  if ( v133 )
  {
    CBaseObject::Release(v133);
  }
  return (unsigned int)inserted;
}
