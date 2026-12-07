/*
 * XREFs of ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWindowData@@QEAA@XZ
 *     ??1CAutoRestoreAnimationWindowData@@QEAA@XZ
 *     ?_AddAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 *     ?_AdjustSourceOffsetsForOffscreenContent@CAppArrangementDelayed@@AEAAXPEAVCWindowData@@@Z
 *     ?_Create3DComponent@CGroupingStoryboard@@IEAAJPEAVCWindowData@@@Z
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddBitmapAnimationComponent@CStoryboard@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddDesktopAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@HAEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddNullComponentWithWindowScreen@CStoryboard@@IEAAJPEAVCWindowData@@H_NPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateGuttersForApp@CGroupingStoryboard@@IEAAJPEAVCWindowData@@PEBUtagRECT@@1W4DWMTRANSITION_TARGET@@PEAPEAVCAnimationComponent@@3@Z
 *     ?_GetImmersiveGhostWindow@CAppArrangementBase@@IEAAPEAVCWindowData@@PEAV2@@Z
 *     ?_IsOnAnimatingMonitor@CAppArrangementBase@@IEAA_NAEBUtagRECT@@@Z
 *     ?_IsPartOfGroup@CGroupingStoryboard@@IEAA_NPEAVCWindowData@@@Z
 *     ?_SetUnifiedCenter@CGroupingStoryboard@@IEAAXPEAVCAnimationComponent@@@Z
 *     ?_StopTrackingWindow@CStoryboard@@IEAAJPEAVCWindowData@@@Z
 *     ?_WindowEnumCallback@CAppArrangementBase@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?GetBitmapRects@CTransitionVisualController@@QEAAJPEAUHWND__@@PEAUtagRECT@@1@Z
 *     ?GetClonableOwnedWindowCount@CTransitionVisualController@@SAHPEAVCWindowData@@@Z
 *     ?GetPVLTarget@CAppArrangementDelayed@@UEAAHW4DWMTRANSITION_TARGET@@@Z
 *     ?GetSpecialTargetInfo@CAppArrangementDelayed@@UEAA?AW4SpecialTargetInfo@@W4DWMTRANSITION_TARGET@@@Z
 *     ?GetWindowBeginStyle@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAK@Z
 *     ?GetWindowEndPosition@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagPOINT@@@Z
 *     ?GetWindowEndSize@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagSIZE@@@Z
 *     ?HasUsableBitmapResource@CTransitionVisualController@@QEAA_NPEAUHWND__@@PEAVCStoryboard@@@Z
 *     ?IsDesktopThumbnailInSnapshot@CDesktopThumbnail@@SA_NXZ
 *     ?IsGhostWindow@CWindowData@@QEBA_NPEAPEAUHWND__@@@Z
 *     ?IsWindowTrackedAndCloakChanged@CWindowPropertyTracker@@QEAA_NPEAUHWND__@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Scale2D@CAnimatedTransitionVisual@@UEAAJPEBUTA_TRANSFORM_2D@@@Z
 *     ?SetAndSaveAnimationData@CAutoRestoreAnimationWindowData@@QEAAXPEBVCWindowData@@PEAV2@@Z
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall CAppArrangementDelayed::_WindowEnumCallback(
        struct CAnimationComponent **a1,
        __int64 a2,
        char a3,
        int *a4)
{
  char v7; // r12
  int v8; // edi
  CBaseObject *v9; // r14
  struct tagPOINT **v10; // r13
  __int64 v11; // rdx
  CAppArrangementDelayed *v12; // rcx
  __int64 v13; // r8
  unsigned __int64 v14; // rbx
  struct tagRECT v15; // xmm7
  tagRECT v16; // xmm6
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  int PVLTarget; // eax
  int v20; // eax
  int BitmapRects; // eax
  bool v22; // r12
  char v23; // r12
  int v24; // eax
  int v25; // eax
  CBaseObject *v26; // rbx
  CBaseObject *v27; // rsi
  int v29; // eax
  tagRECT *v30; // rax
  struct tagPOINT *v31; // rax
  CVisual *v32; // rcx
  LONG x; // eax
  bool v34; // zf
  LONG v35; // r12d
  unsigned int v36; // eax
  int v37; // ecx
  int v38; // eax
  CStoryboard *v39; // rcx
  int v40; // eax
  struct tagRECT *v41; // rax
  int v42; // eax
  CBaseObject *v43; // rdi
  __int64 v44; // rax
  CVisual *v45; // rcx
  int v46; // eax
  CStoryboard *v47; // rcx
  int v48; // eax
  CStoryboard *v49; // rcx
  int v50; // eax
  int v51; // eax
  int v52; // eax
  bool IsDesktopThumbnailInSnapshot; // al
  __int64 v54; // rax
  unsigned __int64 v55; // rax
  LONG v56; // ecx
  unsigned __int64 v57; // rax
  LONG v58; // ecx
  __int64 v59; // rax
  CVisual *v60; // rcx
  int v61; // eax
  int v62; // eax
  int v63; // eax
  __int64 v64; // rcx
  char v65; // r12
  int v66; // edi
  struct tagRECT *v67; // r14
  CAppArrangementBase *v68; // rcx
  char v69; // di
  struct CWindowData *ImmersiveGhostWindow; // r8
  __int64 v71; // r8
  int v72; // eax
  int v73; // eax
  __int64 v74; // rax
  CVisual *v75; // rcx
  int v76; // eax
  int v77; // eax
  CAnimatedTransitionVisual *v78; // rcx
  __int64 v79; // rcx
  bool v80; // [rsp+59h] [rbp-AFh]
  CBaseObject *v81; // [rsp+60h] [rbp-A8h] BYREF
  CBaseObject *v82; // [rsp+68h] [rbp-A0h] BYREF
  CBaseObject *v83; // [rsp+70h] [rbp-98h] BYREF
  struct tagPOINT v84; // [rsp+78h] [rbp-90h] BYREF
  CBaseObject *v85; // [rsp+80h] [rbp-88h] BYREF
  CBaseObject *v86; // [rsp+88h] [rbp-80h] BYREF
  int *v87; // [rsp+90h] [rbp-78h]
  _QWORD v88[2]; // [rsp+98h] [rbp-70h] BYREF
  int v89; // [rsp+A8h] [rbp-60h]
  _DWORD v90[7]; // [rsp+ACh] [rbp-5Ch] BYREF
  struct tagRECT v91; // [rsp+C8h] [rbp-40h] BYREF
  tagRECT rc; // [rsp+D8h] [rbp-30h] BYREF
  struct tagSIZE v93[2]; // [rsp+E8h] [rbp-20h] BYREF
  struct tagRECT v94; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v95[864]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v96; // [rsp+468h] [rbp+360h]

  v87 = a4;
  v7 = 0;
  v8 = 0;
  v9 = 0LL;
  v81 = 0LL;
  v86 = 0LL;
  v83 = 0LL;
  v82 = 0LL;
  v10 = 0LL;
  v85 = 0LL;
  CWindowData::CWindowData((CWindowData *)v95);
  v96 = 0LL;
  CAppArrangementBase::_WindowEnumCallback((struct CStoryboard *)a1, a2, a3, v87);
  if ( (a3 & 1) == 0 )
  {
    goto LABEL_51;
  }
  v14 = *(_DWORD *)(a2 + 680) & 0xFFF;
  if ( (_DWORD)v14 == 21 )
  {
    CAppArrangementDelayed::_AdjustSourceOffsetsForOffscreenContent(v12, (struct CWindowData *)a2);
  }
  v91 = 0LL;
  v15 = 0LL;
  v94 = 0LL;
  if ( (*(_DWORD *)(a2 + 680) & 0x800000) != 0 )
  {
    rc = *(tagRECT *)(a2 + 732);
  }
  else
  {
    rc = *(tagRECT *)(a2 + 48);
    v84 = 0LL;
    v93[0] = 0LL;
    if ( (int)CWindowPropertyTracker::GetWindowEndPosition(
                (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
                *(HWND *)(a2 + 40),
                &v84) >= 0 )
    {
      OffsetRect(&rc, v84.x - rc.left, v84.y - rc.top);
    }
    if ( (int)CWindowPropertyTracker::GetWindowEndSize(
                (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
                *(HWND *)(a2 + 40),
                v93) >= 0 )
    {
      rc.right = v93[0].cx + rc.left;
      rc.bottom = v93[0].cy + rc.top;
    }
  }
  v16 = rc;
  *(tagRECT *)&v93[0].cx = rc;
  if ( (*(_DWORD *)(a2 + 680) & 0x1000000) != 0 )
  {
    v16 = *(tagRECT *)(a2 + 700);
    *(tagRECT *)&v93[0].cx = v16;
  }
  v17 = (unsigned int)(v14 - 23);
  v80 = (unsigned int)v17 <= 0x2D && (v18 = 0x200000010061LL, _bittest64(&v18, v17))
     || CGroupingStoryboard::_IsPartOfGroup((CGroupingStoryboard *)a1, (struct CWindowData *)a2);
  v84.x = CAppArrangementDelayed::GetSpecialTargetInfo((__int64)a1, *(_WORD *)(a2 + 680) & 0xFFF) & 8;
  if ( CTransitionVisualController::HasUsableBitmapResource(
         *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
         *(HWND *)(a2 + 40),
         (struct CStoryboard *)a1) )
  {
    PVLTarget = CAppArrangementDelayed::GetPVLTarget((__int64)a1, v14);
    v20 = CStoryboard::_CreateAndAddBitmapAnimationComponent(
            (CStoryboard *)a1,
            *(HWND *)(a2 + 40),
            v14,
            PVLTarget,
            (volatile signed __int32 **)&v85);
    v8 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v20, 0xF31u);
LABEL_20:
      v10 = (struct tagPOINT **)v85;
      goto LABEL_49;
    }
    BitmapRects = CTransitionVisualController::GetBitmapRects(
                    *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
                    *(HWND *)(a2 + 40),
                    &v91,
                    &v94);
    v8 = BitmapRects;
    if ( BitmapRects < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, BitmapRects, 0xF32u);
      goto LABEL_20;
    }
    v10 = (struct tagPOINT **)v85;
    v15 = v94;
  }
  if ( (unsigned int)v14 > 0x22 )
  {
    if ( (_DWORD)v14 != 37 )
    {
      if ( (_DWORD)v14 == 38 )
      {
        goto LABEL_91;
      }
      if ( (_DWORD)v14 != 39 )
      {
        if ( (_DWORD)v14 != 43 )
        {
          if ( (_DWORD)v14 == 47 )
          {
            goto LABEL_91;
          }
          if ( (_DWORD)v14 != 52 )
          {
            if ( (_DWORD)v14 != 70 && (_DWORD)v14 != 83 )
            {
              goto LABEL_63;
            }
            goto LABEL_91;
          }
        }
LABEL_37:
        v23 = 1;
        v24 = CAppArrangementDelayed::GetPVLTarget((__int64)a1, v14);
        v25 = CStoryboard::_CreateAndAddNullComponentWithWindowScreen(
                (CStoryboard *)a1,
                (struct CWindowData *)a2,
                v24,
                1,
                &v81);
        v8 = v25;
        if ( v25 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v25, 0xFDAu);
LABEL_39:
          v9 = v81;
          goto LABEL_40;
        }
        v9 = v81;
LABEL_165:
        if ( v9 && !v23 )
        {
          v74 = *((_QWORD *)v9 + 5);
          *(tagRECT *)(v74 + 872) = rc;
          v75 = (CVisual *)(v74 + 8);
          v76 = *(_DWORD *)(v74 + 96);
          if ( (v76 & 0x1000) == 0 )
          {
            *((_DWORD *)v75 + 22) = v76 | 0x1000;
            CVisual::PropagateDirtyChildren(v75);
          }
          v77 = CAppArrangementDelayed::GetPVLTarget((__int64)a1, v14);
          v78 = (CAnimatedTransitionVisual *)*((_QWORD *)v9 + 5);
          if ( v77 == 3 )
          {
            CAnimatedTransitionVisual::SetBeginAlpha(v78, 0.0);
            CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)v9 + 5), &rc);
            *((_BYTE *)v9 + 73) = 0;
            if ( v86 )
            {
              *((_BYTE *)v86 + 73) = 0;
            }
          }
          else if ( v77 == 1 )
          {
            v88[0] = 0LL;
            v88[1] = 0LL;
            v89 = 0;
            BYTE1(v90[2]) = 0;
            HIWORD(v90[2]) = 0;
            v90[3] = 0;
            strcpy((char *)v90, "33s?33s?");
            v90[4] = 1056964608;
            v90[5] = 1056964608;
            CAnimatedTransitionVisual::Scale2D(v78, (const struct TA_TRANSFORM_2D *)v88);
            CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)v9 + 5), (const struct tagRECT *)v93);
          }
          else
          {
            CAnimatedTransitionVisual::SetBeginRect((struct tagPOINT *)v78, (const struct tagRECT *)v93);
          }
          if ( (unsigned int)v14 <= 0x22 && (v79 = 0x400200040LL, _bittest64(&v79, v14)) || (_DWORD)v14 == 83 )
          {
            CAnimatedTransitionVisual::SetBeginAlpha(*((CAnimatedTransitionVisual **)v9 + 5), 0.0);
          }
          if ( (_DWORD)v14 == 28 )
          {
            *((_BYTE *)v9 + 73) = 0;
          }
          goto LABEL_67;
        }
LABEL_63:
        if ( (_DWORD)v14 != 68 )
        {
          goto LABEL_35;
        }
        *(_OWORD *)&v93[0].cx = *(_OWORD *)(a2 + 700);
        v30 = (tagRECT *)(a2 + 732);
        if ( (*(_DWORD *)(a2 + 680) & 0x800000) == 0 )
        {
          v30 = (tagRECT *)v93;
        }
        rc = *v30;
LABEL_67:
        v22 = v80;
LABEL_68:
        if ( !v10 )
        {
          goto LABEL_76;
        }
        CAnimatedTransitionVisual::SetBeginRect(v10[5], &v91);
        v31 = v10[5];
        *(struct tagRECT *)&v31[109].x = v15;
        v32 = (CVisual *)&v31[1];
        x = v31[12].x;
        v11 = 4096LL;
        if ( (x & 0x1000) == 0 )
        {
          *((_DWORD *)v32 + 22) = x | 0x1000;
          CVisual::PropagateDirtyChildren(v32);
        }
        if ( (_DWORD)v14 != 1 && (_DWORD)v14 != 3 )
        {
          if ( (_DWORD)v14 == 6 )
          {
            CAnimatedTransitionVisual::SetBeginAlpha((CAnimatedTransitionVisual *)v10[5], 0.0);
LABEL_76:
            v34 = !v22;
            v35 = v84.x;
            if ( !v34 )
            {
              v36 = 22;
              if ( v84.x )
              {
                v36 = v14;
              }
              CGroupingStoryboard::_CreateGuttersForApp(
                (CStoryboard *)a1,
                a2,
                &rc,
                &rc.left,
                v36,
                (CBaseObject *)&v83,
                (CBaseObject *)&v82);
            }
            if ( v35 )
            {
              if ( v9 )
              {
                CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v9);
              }
              v27 = v83;
              if ( v83 )
              {
                CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v83);
              }
              v26 = v82;
              if ( v82 )
              {
                CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v82);
              }
              if ( v10 )
              {
                CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, (struct CAnimationComponent *)v10);
              }
              goto LABEL_41;
            }
LABEL_40:
            v26 = v82;
            v27 = v83;
LABEL_41:
            if ( v9 )
            {
              CBaseObject::Release(v9);
            }
            goto LABEL_43;
          }
          if ( (_DWORD)v14 != 30 )
          {
            goto LABEL_76;
          }
        }
        CAnimatedTransitionVisual::SetBeginAlpha((CAnimatedTransitionVisual *)v10[5], 0.0);
        HIBYTE(v10[5][121].x) = 1;
        LOBYTE(v10[5][123].x) = 1;
        goto LABEL_76;
      }
    }
LABEL_90:
    v7 = 1;
    goto LABEL_91;
  }
  if ( (_DWORD)v14 == 34 )
  {
    goto LABEL_90;
  }
  if ( (_DWORD)v14 != 1 && (_DWORD)v14 != 3 )
  {
    if ( (_DWORD)v14 == 6 || (_DWORD)v14 == 21 )
    {
      goto LABEL_91;
    }
    if ( (_DWORD)v14 != 22 )
    {
      if ( (_DWORD)v14 != 23 && (_DWORD)v14 != 28 )
      {
        if ( (_DWORD)v14 != 29 )
        {
          if ( (_DWORD)v14 != 30 )
          {
LABEL_35:
            v22 = 0;
            goto LABEL_68;
          }
          goto LABEL_52;
        }
        goto LABEL_90;
      }
LABEL_91:
      v37 = *(_DWORD *)(a2 + 680);
      if ( (v37 & 0x20000000) != 0 && (unsigned int)(v14 - 38) <= 1 )
      {
        v38 = CStoryboard::_AddAnimationComponent((CStoryboard *)a1, a1[23]);
        v8 = v38;
        if ( v38 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v38, 0xF4Cu);
          goto LABEL_49;
        }
        goto LABEL_111;
      }
      if ( (_DWORD)v14 != 37 && (_DWORD)v14 != 23 )
      {
        if ( CWindowData::IsGhostWindow((HWND *)a2, (HWND *)v11) )
        {
          v40 = CStoryboard::_StopTrackingWindow(v39, (struct CWindowData *)a2);
          v8 = v40;
          if ( v40 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v40, 0xF6Du);
            goto LABEL_49;
          }
        }
        goto LABEL_111;
      }
      if ( (v37 & 0x1000000) != 0 )
      {
        v41 = (struct tagRECT *)(a2 + 684);
      }
      else
      {
        v41 = 0LL;
      }
      v42 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(
              (CStoryboard *)a1,
              (struct CWindowData *)a2,
              1,
              2,
              v41,
              0LL,
              0xFFFFFFFF,
              1,
              &v86);
      v8 = v42;
      if ( v42 >= 0 )
      {
        v43 = v86;
        CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)v86 + 5), (const struct tagRECT *)v93);
        v44 = *((_QWORD *)v43 + 5);
        *(tagRECT *)(v44 + 872) = v16;
        v45 = (CVisual *)(v44 + 8);
        v46 = *(_DWORD *)(v44 + 96);
        if ( (v46 & 0x1000) == 0 )
        {
          *((_DWORD *)v45 + 22) = v46 | 0x1000;
          CVisual::PropagateDirtyChildren(v45);
        }
        if ( CWindowPropertyTracker::IsWindowTrackedAndCloakChanged(
               (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
               *(HWND *)(a2 + 40),
               1)
          || (v48 = CStoryboard::_StopTrackingWindow(v47, (struct CWindowData *)a2), v8 = v48, v48 >= 0) )
        {
LABEL_111:
          if ( (int)CWindowPropertyTracker::GetWindowBeginStyle(
                      (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
                      *(HWND *)(a2 + 40),
                      (unsigned int *)&v85) >= 0
            && ((unsigned int)v85 & 0x20000000) != 0
            && (*(_DWORD *)(a2 + 116) & 0x20000000) == 0 )
          {
            v50 = CStoryboard::_StopTrackingWindow(v49, (struct CWindowData *)a2);
            v8 = v50;
            if ( v50 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v50, 0xF76u);
              goto LABEL_105;
            }
          }
          if ( v7 )
          {
            v94 = *(struct tagRECT *)(a2 + 716);
            v51 = CAppArrangementDelayed::GetPVLTarget((__int64)a1, *(_DWORD *)(a2 + 680));
            v52 = CStoryboard::_CreateAndAddDesktopAnimationComponent(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    v51,
                    &v94,
                    0,
                    &v81);
            v8 = v52;
            if ( v52 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v52, 0xF81u);
              goto LABEL_39;
            }
            IsDesktopThumbnailInSnapshot = CDesktopThumbnail::IsDesktopThumbnailInSnapshot();
            v9 = v81;
            if ( IsDesktopThumbnailInSnapshot )
            {
              v54 = *((_QWORD *)v81 + 5);
              if ( v54 )
              {
                v55 = *(_QWORD *)(v54 + 952);
                v56 = 0;
                if ( rc.right - rc.left >= 0 )
                {
                  v56 = rc.right - rc.left;
                }
                if ( v56 > (int)v55 )
                {
                  rc.right = v55 + rc.left;
                }
                v57 = HIDWORD(v55);
                v58 = 0;
                if ( rc.bottom - rc.top >= 0 )
                {
                  v58 = rc.bottom - rc.top;
                }
                if ( v58 > (int)v57 )
                {
                  rc.bottom = v57 + rc.top;
                }
              }
              *(tagRECT *)&v93[0].cx = rc;
            }
            CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)v81 + 5), &rc);
            v59 = *((_QWORD *)v9 + 5);
            *(tagRECT *)(v59 + 872) = rc;
            v60 = (CVisual *)(v59 + 8);
            v61 = *(_DWORD *)(v59 + 96);
            if ( (v61 & 0x1000) == 0 )
            {
              *((_DWORD *)v60 + 22) = v61 | 0x1000;
              CVisual::PropagateDirtyChildren(v60);
            }
          }
          else if ( (_DWORD)v14 == 47 )
          {
            v62 = CAppArrangementDelayed::GetPVLTarget((__int64)a1, 47);
            v63 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    0,
                    v62,
                    (struct tagRECT *)(a2 + 684),
                    0LL,
                    0xFFFFFFFF,
                    1,
                    &v81);
            v8 = v63;
            if ( v63 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v63, 0xF9Au);
              goto LABEL_39;
            }
            v9 = v81;
            *((_BYTE *)v81 + 73) = 0;
          }
          else
          {
            v65 = ((unsigned int)v14 > 0x26 || (v64 = 0x4010E00040LL, !_bittest64(&v64, v14))) && (_DWORD)v14 != 83;
            v66 = *(_DWORD *)(a2 + 680);
            if ( (v66 & 0x1000000) != 0 )
            {
              v67 = (struct tagRECT *)(a2 + 684);
            }
            else
            {
              v67 = 0LL;
            }
            if ( (unsigned int)CAppArrangementDelayed::GetPVLTarget((__int64)a1, v14) == 3 )
            {
              v67 = (struct tagRECT *)(a2 + 716);
              v66 &= ~0x4000000u;
              *(_DWORD *)(a2 + 680) = v66;
            }
            v69 = (_DWORD)v14 != 37
               && (_DWORD)v14 != 23
               && ((_DWORD)v14 != 21 && (_DWORD)v14 != 83
                || (v66 & 0x10000000) == 0
                || (int)CTransitionVisualController::GetClonableOwnedWindowCount((struct CWindowData *)a2) <= 0);
            if ( ((_DWORD)v14 == 21 || (_DWORD)v14 == 6 || (_DWORD)v14 == 83) && (*(_BYTE *)(a2 + 676) & 8) != 0 )
            {
              if ( *(_QWORD *)(a2 + 480) )
              {
                ImmersiveGhostWindow = CAppArrangementBase::_GetImmersiveGhostWindow(v68, (struct CWindowData *)a2);
                if ( ImmersiveGhostWindow )
                {
                  CAutoRestoreAnimationWindowData::SetAndSaveAnimationData(
                    (CAutoRestoreAnimationWindowData *)v95,
                    (const struct CWindowData *)a2,
                    ImmersiveGhostWindow);
                  a2 = v71;
                }
              }
            }
            v72 = CAppArrangementDelayed::GetPVLTarget((__int64)a1, v14);
            v73 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    v65,
                    v72,
                    v67,
                    0LL,
                    0xFFFFFFFF,
                    v69,
                    &v81);
            v8 = v73;
            if ( v73 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v73, 0xFCAu);
              goto LABEL_39;
            }
            v9 = v81;
          }
          v23 = 0;
          goto LABEL_165;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v48, 0xF63u);
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v42, 0xF58u);
      }
LABEL_105:
      v26 = v82;
      v27 = v83;
LABEL_43:
      if ( v86 )
      {
        CBaseObject::Release(v86);
      }
      if ( v27 )
      {
        CBaseObject::Release(v27);
      }
      if ( v26 )
      {
        CBaseObject::Release(v26);
      }
      goto LABEL_49;
    }
    if ( !CAppArrangementBase::_IsOnAnimatingMonitor((CAppArrangementBase *)a1, (const struct tagRECT *)(a2 + 48)) )
    {
      goto LABEL_35;
    }
    goto LABEL_37;
  }
LABEL_52:
  v29 = CGroupingStoryboard::_Create3DComponent((CGroupingStoryboard *)a1, (struct CWindowData *)a2);
  v8 = v29;
  if ( v29 >= 0 )
  {
    goto LABEL_35;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v29, 0xFE4u);
LABEL_49:
  if ( v10 )
  {
    CBaseObject::Release((CBaseObject *)v10);
  }
LABEL_51:
  *v87 = v8;
  CAutoRestoreAnimationWindowData::~CAutoRestoreAnimationWindowData((CAutoRestoreAnimationWindowData *)v95, v11, v13);
  return 1;
}
