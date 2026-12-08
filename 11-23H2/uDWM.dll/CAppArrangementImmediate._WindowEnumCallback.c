/*
 * XREFs of ?_WindowEnumCallback@CAppArrangementImmediate@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddBitmapAnimationComponent@CStoryboard@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddDesktopAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@HAEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddNullComponentWithWindowScreen@CStoryboard@@IEAAJPEAVCWindowData@@H_NPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateGuttersForApp@CGroupingStoryboard@@IEAAJPEAVCWindowData@@PEBUtagRECT@@1W4DWMTRANSITION_TARGET@@PEAPEAVCAnimationComponent@@3@Z
 *     ?_GetUnionRect@CGroupingStoryboard@@IEAAJW4DWMTRANSITION_TARGET@@PEAUtagRECT@@@Z
 *     ?_GroupingIndexByTarget@CGroupingStoryboard@@IEAAJW4DWMTRANSITION_TARGET@@PEAI@Z
 *     ?_HandleThumbnailTag@CAppArrangementImmediate@@AEAAJPEAVCWindowData@@_N@Z
 *     ?_IsOnAnimatingMonitor@CAppArrangementBase@@IEAA_NAEBUtagRECT@@@Z
 *     ?_IsPartOfGroup@CGroupingStoryboard@@IEAA_NPEAVCWindowData@@@Z
 *     ?_SetUnifiedCenter@CGroupingStoryboard@@IEAAXPEAVCAnimationComponent@@@Z
 *     ?_WindowEnumCallback@CAppArrangementBase@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?GetBitmapRects@CTransitionVisualController@@QEAAJPEAUHWND__@@PEAUtagRECT@@1@Z
 *     ?GetGutterWidth@CTransitionVisualController@@QEAAJHPEAH@Z
 *     ?GetPVLTarget@CAppArrangementImmediate@@UEAAHW4DWMTRANSITION_TARGET@@@Z
 *     ?GetSpecialTargetInfo@CAppArrangementImmediate@@UEAA?AW4SpecialTargetInfo@@W4DWMTRANSITION_TARGET@@@Z
 *     ?HasUsableBitmapResource@CTransitionVisualController@@QEAA_NPEAUHWND__@@PEAVCStoryboard@@@Z
 *     ?IsLauncherShownAboveWindow@CImmersiveState@@QEAA_NPEBVCWindowData@@@Z
 *     ?IsRTL@CStoryboard@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ResizeToSnapshot@CStoryboard@@SAXPEAUHWND__@@AEBUtagRECT@@PEAU3@@Z
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

char __fastcall CAppArrangementImmediate::_WindowEnumCallback(__int64 a1, __int64 a2, char a3, int *a4)
{
  int v4; // r14d
  CBaseObject *v5; // rsi
  unsigned int v9; // ebx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  char v13; // r13
  __int64 v14; // rcx
  char SpecialTargetInfo; // al
  HWND v16; // rdx
  int v17; // r12d
  int PVLTarget; // eax
  int v19; // eax
  int BitmapRects; // eax
  __int64 v21; // rdx
  struct tagRECT *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r12
  __m128i *v25; // rax
  __m128i v26; // xmm0
  unsigned __int64 v27; // r13
  int v28; // edx
  int v29; // eax
  __int64 v30; // r8
  unsigned int v31; // r9d
  int v32; // r11d
  __int64 v33; // rdx
  __int64 v34; // rdx
  bool v35; // zf
  unsigned int v36; // ecx
  int v37; // eax
  int v38; // eax
  CBaseObject *v39; // rbx
  CBaseObject *v40; // rdi
  char result; // al
  int v42; // r12d
  int v43; // eax
  int v44; // edx
  int v45; // eax
  int v46; // eax
  char v47; // r12
  struct tagRECT *v48; // rsi
  int v49; // eax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  char v53; // si
  int v54; // edx
  int v55; // eax
  int v56; // eax
  int v57; // eax
  int v58; // eax
  unsigned __int64 v59; // rax
  __int64 v60; // rcx
  struct tagRECT v61; // xmm0
  __int64 v62; // rax
  CVisual *v63; // rcx
  int v64; // eax
  _DWORD *v65; // rax
  CVisual *v66; // rcx
  int v67; // eax
  float v68; // xmm1_4
  CDesktopManager *v69; // r12
  int v70; // xmm6_4
  float v71; // xmm1_4
  __int64 v72; // rcx
  CVisual *v73; // rcx
  int v74; // eax
  tagRECT *v75; // rax
  CBaseObject *v76; // r13
  __int64 v77; // rax
  CVisual *v78; // rcx
  int v79; // eax
  int v80; // r12d
  unsigned int v81; // eax
  char v82; // [rsp+58h] [rbp-B0h]
  char v83; // [rsp+5Ah] [rbp-AEh]
  CBaseObject *v84; // [rsp+60h] [rbp-A8h] BYREF
  int nNumber[2]; // [rsp+68h] [rbp-A0h] BYREF
  CBaseObject *v86; // [rsp+70h] [rbp-98h] BYREF
  CBaseObject *v87; // [rsp+78h] [rbp-90h] BYREF
  int v88; // [rsp+80h] [rbp-88h]
  int dy[2]; // [rsp+88h] [rbp-80h]
  CBaseObject *v90; // [rsp+90h] [rbp-78h] BYREF
  __int128 v91; // [rsp+98h] [rbp-70h] BYREF
  int *v92; // [rsp+A8h] [rbp-60h]
  struct tagRECT v93; // [rsp+B0h] [rbp-58h] BYREF
  struct tagRECT v94; // [rsp+C8h] [rbp-40h] BYREF
  tagRECT rc; // [rsp+D8h] [rbp-30h] BYREF
  struct tagRECT v96; // [rsp+E8h] [rbp-20h] BYREF
  tagRECT v97; // [rsp+F8h] [rbp-10h] BYREF

  v92 = a4;
  v4 = 0;
  v84 = 0LL;
  v5 = 0LL;
  v87 = 0LL;
  v86 = 0LL;
  v90 = 0LL;
  CAppArrangementBase::_WindowEnumCallback((struct CStoryboard *)a1, a2, a3, a4);
  if ( (a3 & 1) == 0 )
  {
    goto LABEL_60;
  }
  v9 = *(_DWORD *)(a2 + 680) & 0xFFF;
  *(_QWORD *)dy = 0LL;
  v94 = 0LL;
  v10 = v9 - 29;
  rc = 0LL;
  v93 = 0LL;
  v97 = 0LL;
  if ( (unsigned int)v10 > 0x25 || (v11 = 0x2000020491LL, v83 = 1, !_bittest64(&v11, v10)) )
  {
    v83 = 0;
  }
  v12 = v9 - 23;
  v13 = 0;
  if ( (unsigned int)v12 <= 0x2D && (v14 = 0x280000210061LL, _bittest64(&v14, v12))
    || (v82 = 0, CGroupingStoryboard::_IsPartOfGroup((CGroupingStoryboard *)a1, (struct CWindowData *)a2)) )
  {
    v82 = 1;
  }
  SpecialTargetInfo = CAppArrangementImmediate::GetSpecialTargetInfo(a1, v9);
  v16 = *(HWND *)(a2 + 40);
  v17 = SpecialTargetInfo & 8;
  v88 = v17;
  if ( CTransitionVisualController::HasUsableBitmapResource(
         *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
         v16,
         (struct CStoryboard *)a1) )
  {
    PVLTarget = CAppArrangementImmediate::GetPVLTarget(a1, v9);
    v19 = CStoryboard::_CreateAndAddBitmapAnimationComponent(
            (CStoryboard *)a1,
            *(HWND *)(a2 + 40),
            v9,
            PVLTarget,
            (volatile signed __int32 **)&v90);
    v4 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v19, 0xC8Bu);
      goto LABEL_58;
    }
    BitmapRects = CTransitionVisualController::GetBitmapRects(
                    *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
                    *(HWND *)(a2 + 40),
                    &v93,
                    &v97);
    v4 = BitmapRects;
    if ( BitmapRects < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, BitmapRects, 0xC8Cu);
      goto LABEL_58;
    }
  }
  if ( v17 )
  {
    v21 = *(unsigned int *)(a2 + 680);
    v22 = (struct tagRECT *)(a2 + 700);
    if ( (v21 & 0x1000000) == 0 )
    {
      v22 = (struct tagRECT *)(a2 + 48);
    }
    v96 = *v22;
    v91 = 0LL;
    if ( (int)CGroupingStoryboard::_GetUnionRect((_QWORD *)a1, v21, &v91) >= 0 )
    {
      if ( v96.left == (_DWORD)v91 )
      {
        *(_DWORD *)(a2 + 680) &= ~0x10000u;
      }
      if ( v96.right == DWORD2(v91) )
      {
        *(_DWORD *)(a2 + 680) &= ~0x8000u;
      }
    }
    v23 = *(unsigned int *)(a2 + 680);
    nNumber[0] = 0;
    if ( (int)CGroupingStoryboard::_GroupingIndexByTarget((_QWORD *)a1, v23, nNumber) >= 0 )
    {
      v24 = 6LL * (unsigned int)nNumber[0];
      if ( ((*(_QWORD *)(*(_QWORD *)(a1 + 128) + 48LL * (unsigned int)nNumber[0] + 32)
           - *(_QWORD *)(*(_QWORD *)(a1 + 128) + 48LL * (unsigned int)nNumber[0] + 24)) & 0xFFFFFFFFFFFFFFF0uLL) == 0x20 )
      {
        v25 = (__m128i *)(a2 + 732);
        if ( (*(_DWORD *)(a2 + 680) & 0x800000) == 0 )
        {
          v25 = (__m128i *)(a2 + 48);
        }
        v26 = *v25;
        nNumber[0] = 0;
        *(_QWORD *)&v91 = v26.m128i_i64[0];
        v27 = _mm_srli_si128(v26, 8).m128i_u64[0];
        v28 = 0;
        if ( HIDWORD(v27) - v26.m128i_i32[1] >= 0 )
        {
          v28 = HIDWORD(v27) - v26.m128i_i32[1];
        }
        if ( (int)CTransitionVisualController::GetGutterWidth(
                    *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
                    v28,
                    nNumber) >= 0 )
        {
          v29 = MulDiv(nNumber[0], 11, 10);
          v30 = *(_QWORD *)(a1 + 128);
          v31 = 0;
          if ( (__int64)(*(_QWORD *)(v30 + 8 * v24 + 32) - *(_QWORD *)(v30 + 8 * v24 + 24)) >> 4 )
          {
            v32 = v91;
            v33 = 0LL;
            do
            {
              v34 = 2 * v33;
              if ( v32 - *(_DWORD *)(*(_QWORD *)(v30 + 8 * v24 + 24) + 8 * v34 + 8) > v29 )
              {
                *(_DWORD *)(a2 + 680) &= ~0x10000u;
              }
              if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v24 + 24) + 8 * v34) - (int)v27 > v29 )
              {
                *(_DWORD *)(a2 + 680) &= ~0x8000u;
              }
              v30 = *(_QWORD *)(a1 + 128);
              v33 = ++v31;
            }
            while ( v31 < (unsigned __int64)((__int64)(*(_QWORD *)(v30 + 8 * v24 + 32) - *(_QWORD *)(v30 + 8 * v24 + 24)) >> 4) );
          }
        }
        v13 = 0;
      }
    }
  }
  if ( v9 > 0x2C )
  {
    if ( v9 <= 0x42 )
    {
      if ( v9 != 66 && v9 != 45 && v9 != 46 && v9 != 47 && v9 != 53 )
      {
        v36 = v9 - 54;
        v35 = v9 == 54;
        goto LABEL_79;
      }
LABEL_81:
      v42 = dy[0];
      goto LABEL_82;
    }
    if ( v9 == 70 )
    {
      goto LABEL_81;
    }
    if ( v9 != 71 && v9 != 72 && v9 != 73 && v9 != 74 )
    {
      if ( v9 != 84 )
      {
        goto LABEL_93;
      }
      goto LABEL_81;
    }
    if ( (*(_DWORD *)(a2 + 680) & 0x1000000) == 0
      || (v48 = (struct tagRECT *)(a2 + 684), IsRectEmpty((const RECT *)(a2 + 684))) )
    {
      v48 = 0LL;
    }
    v49 = CAppArrangementImmediate::GetPVLTarget(a1, *(_DWORD *)(a2 + 680));
    v50 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(
            (CStoryboard *)a1,
            (struct CWindowData *)a2,
            v9 - 71 <= 1,
            v49,
            v48,
            0LL,
            -1,
            0,
            &v84);
    v4 = v50;
    if ( v50 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v50, 0xD34u);
      goto LABEL_50;
    }
LABEL_103:
    v5 = v84;
    v42 = dy[0];
    goto LABEL_118;
  }
  if ( v9 == 44 )
  {
    goto LABEL_81;
  }
  if ( v9 <= 0x1F )
  {
    switch ( v9 )
    {
      case 0x1Fu:
        goto LABEL_81;
      case 7u:
        v42 = (int)(*((double *)CDesktopManager::s_pDesktopManagerInstance + 53) * -50.0);
        if ( CStoryboard::IsRTL() )
        {
          v42 = -v42;
        }
LABEL_82:
        if ( v83 )
        {
          v44 = *(_DWORD *)(a2 + 680);
          v96 = *(struct tagRECT *)(a2 + 48);
          if ( (v44 & 0x1000000) != 0 )
          {
            v96 = *(struct tagRECT *)(a2 + 684);
          }
          v45 = CAppArrangementImmediate::GetPVLTarget(a1, v44);
          v46 = CStoryboard::_CreateAndAddDesktopAnimationComponent(
                  (CStoryboard *)a1,
                  (struct CWindowData *)a2,
                  v45,
                  &v96,
                  1,
                  &v84);
          v4 = v46;
          if ( v46 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v46, 0xCEDu);
            goto LABEL_50;
          }
        }
        else
        {
          if ( v9 == 47 )
          {
            v51 = CAppArrangementImmediate::GetPVLTarget(a1, *(_DWORD *)(a2 + 680));
            v52 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    0,
                    v51,
                    (struct tagRECT *)(a2 + 684),
                    0LL,
                    -1,
                    1,
                    &v84);
            v4 = v52;
            if ( v52 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v52, 0xCF5u);
              goto LABEL_50;
            }
            goto LABEL_115;
          }
          v53 = v9 != 44;
          v54 = *(_DWORD *)(a2 + 680);
          if ( (v54 & 0x1000000) != 0 )
          {
            v55 = CAppArrangementImmediate::GetPVLTarget(a1, v54);
            v56 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    v53,
                    v55,
                    (struct tagRECT *)(a2 + 684),
                    0LL,
                    -1,
                    1,
                    &v84);
            v4 = v56;
            if ( v56 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v56, 0xCFCu);
              goto LABEL_50;
            }
          }
          else
          {
            v57 = CAppArrangementImmediate::GetPVLTarget(a1, v54);
            v58 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    v53,
                    v57,
                    0LL,
                    0LL,
                    -1,
                    1,
                    &v84);
            v4 = v58;
            if ( v58 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v58, 0xD00u);
              goto LABEL_50;
            }
          }
        }
        if ( v9 - 45 <= 1 )
        {
          v5 = v84;
          if ( *((_DWORD *)v84 + 17) != 2 )
          {
            *((_DWORD *)v84 + 17) = 3;
          }
          goto LABEL_116;
        }
LABEL_115:
        v5 = v84;
LABEL_116:
        if ( (unsigned int)CAppArrangementImmediate::GetPVLTarget(a1, v9) == 4 )
        {
          *((_BYTE *)v5 + 73) = 0;
        }
LABEL_118:
        if ( v5 && !v13 )
        {
          if ( (*(_DWORD *)(a2 + 680) & 0x1000000) != 0 )
          {
            if ( *((_BYTE *)v5 + 67) )
            {
              v59 = v9 - 23;
              if ( (unsigned int)v59 <= 0x2F )
              {
                v60 = 0x800000000121LL;
                if ( _bittest64(&v60, v59) )
                {
                  CStoryboard::ResizeToSnapshot(*(HWND *)(a2 + 40), (const struct tagRECT *)(a2 + 700), &v94);
LABEL_128:
                  CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)v5 + 5), &v94);
                  if ( (*(_DWORD *)(a2 + 680) & 0x800000) != 0 )
                  {
                    rc = *(tagRECT *)(a2 + 732);
                  }
                  else
                  {
                    rc = v94;
                  }
                  OffsetRect(&rc, v42, dy[1]);
                  OffsetRect(&v97, v42, dy[1]);
                  v62 = *((_QWORD *)v5 + 5);
                  v63 = (CVisual *)(v62 + 8);
                  *(tagRECT *)(v62 + 872) = rc;
                  v64 = *(_DWORD *)(v62 + 96);
                  if ( (v64 & 0x1000) == 0 )
                  {
                    *((_DWORD *)v63 + 22) = v64 | 0x1000;
                    CVisual::PropagateDirtyChildren(v63);
                  }
                  if ( v9 == 20 || v9 == 33 )
                  {
                    *(_BYTE *)(*((_QWORD *)v5 + 5) + 971LL) = 1;
                    if ( *((_DWORD *)v5 + 17) != 2 )
                    {
                      *((_DWORD *)v5 + 17) = 1;
                    }
                    v65 = (_DWORD *)*((_QWORD *)v5 + 5);
                    v65[233] = 0;
                    v66 = (CVisual *)(v65 + 2);
                    v67 = v65[24];
                    if ( (v67 & 0x1000) == 0 )
                    {
                      *((_DWORD *)v66 + 22) = v67 | 0x1000;
                      CVisual::PropagateDirtyChildren(v66);
                    }
                  }
                  if ( v9 - 72 <= 2 )
                  {
                    v69 = CDesktopManager::s_pDesktopManagerInstance;
                    v70 = 0;
                    if ( v9 == 72 )
                    {
                      v71 = *((float *)CDesktopManager::s_pDesktopManagerInstance + 165);
                    }
                    else
                    {
                      v71 = 0.0;
                    }
                    CAnimatedTransitionVisual::SetBeginAlpha(*((CAnimatedTransitionVisual **)v5 + 5), v71);
                    v72 = *((_QWORD *)v5 + 5);
                    if ( v9 != 72 )
                    {
                      v70 = *((_DWORD *)v69 + 165);
                    }
                    *(_DWORD *)(v72 + 932) = v70;
                    v73 = (CVisual *)(v72 + 8);
                    v74 = *((_DWORD *)v73 + 22);
                    if ( (v74 & 0x1000) == 0 )
                    {
                      *((_DWORD *)v73 + 22) = v74 | 0x1000;
                      CVisual::PropagateDirtyChildren(v73);
                    }
                  }
                  else
                  {
                    if ( v9 - 45 <= 1 )
                    {
                      v68 = FLOAT_0_44999999;
                    }
                    else
                    {
                      v68 = FLOAT_1_0;
                    }
                    CAnimatedTransitionVisual::SetBeginAlpha(*((CAnimatedTransitionVisual **)v5 + 5), v68);
                  }
                  v47 = v82;
                  if ( v9 - 53 <= 1 )
                  {
                    *(_BYTE *)(*((_QWORD *)v5 + 5) + 972LL) = v9 == 54;
                    *(_BYTE *)(*((_QWORD *)v5 + 5) + 984LL) = 1;
                    *(_BYTE *)(*((_QWORD *)v5 + 5) + 971LL) = 1;
                  }
LABEL_157:
                  v76 = v90;
                  if ( v90 )
                  {
                    CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)v90 + 5), &v93);
                    v77 = *((_QWORD *)v76 + 5);
                    v78 = (CVisual *)(v77 + 8);
                    *(tagRECT *)(v77 + 872) = v97;
                    v79 = *(_DWORD *)(v77 + 96);
                    if ( (v79 & 0x1000) == 0 )
                    {
                      *((_DWORD *)v78 + 22) = v79 | 0x1000;
                      CVisual::PropagateDirtyChildren(v78);
                    }
                  }
                  v35 = v47 == 0;
                  v80 = v88;
                  if ( !v35 )
                  {
                    v81 = 22;
                    if ( v88 )
                    {
                      v81 = v9;
                    }
                    CGroupingStoryboard::_CreateGuttersForApp(
                      (CStoryboard *)a1,
                      a2,
                      &v94,
                      &rc.left,
                      v81,
                      (CBaseObject *)&v87,
                      (CBaseObject *)&v86);
                  }
                  if ( v80 )
                  {
                    if ( v5 )
                    {
                      CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v5);
                    }
                    v40 = v87;
                    if ( v87 )
                    {
                      CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v87);
                    }
                    v39 = v86;
                    if ( v86 )
                    {
                      CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v86);
                    }
                    if ( v76 )
                    {
                      CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v76);
                    }
                    goto LABEL_52;
                  }
LABEL_51:
                  v39 = v86;
                  v40 = v87;
LABEL_52:
                  if ( v5 )
                  {
                    CBaseObject::Release(v5);
                  }
                  if ( v40 )
                  {
                    CBaseObject::Release(v40);
                  }
                  if ( v39 )
                  {
                    CBaseObject::Release(v39);
                  }
                  goto LABEL_58;
                }
              }
            }
            v61 = *(struct tagRECT *)(a2 + 700);
          }
          else
          {
            v61 = *(struct tagRECT *)((char *)v5 + 88);
          }
          v94 = v61;
          goto LABEL_128;
        }
LABEL_93:
        if ( v9 == 68 )
        {
          goto LABEL_153;
        }
        goto LABEL_94;
      case 0x14u:
        goto LABEL_81;
    }
    if ( v9 != 22 )
    {
      if ( v9 != 23 )
      {
        v36 = v9 - 28;
        v35 = v9 == 28;
LABEL_79:
        if ( !v35 && v36 != 1 )
        {
          goto LABEL_97;
        }
        goto LABEL_81;
      }
      goto LABEL_81;
    }
    if ( !CAppArrangementBase::_IsOnAnimatingMonitor((CAppArrangementBase *)a1, (const struct tagRECT *)(a2 + 48))
      || CImmersiveState::IsLauncherShownAboveWindow(*(CImmersiveState **)(a1 + 184), (const struct tagRECT *)a2) )
    {
      goto LABEL_97;
    }
    goto LABEL_48;
  }
  if ( v9 == 32 )
  {
    goto LABEL_48;
  }
  if ( v9 == 33 )
  {
    goto LABEL_81;
  }
  if ( v9 != 35 && v9 != 36 )
  {
    if ( v9 == 39 )
    {
      goto LABEL_81;
    }
    if ( v9 != 43 )
    {
LABEL_94:
      if ( v9 != 32 )
      {
        if ( v9 != 36 && v9 != 35 )
        {
LABEL_97:
          v47 = 0;
          goto LABEL_157;
        }
LABEL_156:
        v47 = v82;
        goto LABEL_157;
      }
LABEL_153:
      v35 = (*(_DWORD *)(a2 + 680) & 0x800000) == 0;
      v75 = (tagRECT *)(a2 + 732);
      v94 = *(struct tagRECT *)(a2 + 700);
      if ( v35 )
      {
        v75 = &v94;
      }
      rc = *v75;
      goto LABEL_156;
    }
LABEL_48:
    v13 = 1;
    v37 = CAppArrangementImmediate::GetPVLTarget(a1, v9);
    v38 = CStoryboard::_CreateAndAddNullComponentWithWindowScreen(
            (CStoryboard *)a1,
            (struct CWindowData *)a2,
            v37,
            1,
            &v84);
    v4 = v38;
    if ( v38 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v38, 0xD22u);
LABEL_50:
      v5 = v84;
      goto LABEL_51;
    }
    goto LABEL_103;
  }
  v43 = CAppArrangementImmediate::_HandleThumbnailTag((CAppArrangementImmediate *)a1, (struct CWindowData *)a2, v83);
  v4 = v43;
  if ( v43 >= 0 )
  {
    goto LABEL_94;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v43, 0xCC8u);
LABEL_58:
  if ( v90 )
  {
    CBaseObject::Release(v90);
  }
LABEL_60:
  result = 1;
  *v92 = v4;
  return result;
}
