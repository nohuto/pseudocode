/*
 * XREFs of ?xxxCalcValidRects@@YAHPEAUtagSMWP@@PEAPEAUHWND__@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ?CheckTopmost@@YAHPEAUtagWINDOWPOS@@@Z
 *     ?CuratedWindowHidden@NotifyShell@@YAXPEAUtagWND@@W4HideSource@1@@Z
 *     ?GetWindowCoordinateSpaceDpi@@YAGPEBUtagWND@@@Z
 *     ?IsSingleThreadAttached@tagQ@@QEBA_NXZ
 *     ?IsStillWindowC@@YAHPEAUHWND__@@@Z
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     ?SetTopmostEnum@@YAXPEAUtagWND@@HH@Z
 *     ?ValidateZorder@@YAHPEAUtagCVR@@@Z
 *     ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetProp
 *     DwmAsyncNotifyWindowMoveForWorkArea
 *     GetAppCompatFlags
 *     GetMonitorRectForDpi
 *     GetNewMonitor
 *     GetRect
 *     HMValidateHandleNoSecure
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     xxxAppAdjustDpiCandidateRect
 *     xxxCheckFullScreen
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxCalcValidRects(struct tagSMWP *a1, HWND *a2)
{
  HWND *v3; // r12
  HWND v4; // r15
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // r9
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 *v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // r8
  unsigned __int64 *v14; // rbx
  int v15; // edi
  unsigned __int64 v16; // rsi
  ULONG_PTR v17; // r13
  __int64 v18; // rdi
  ULONG_PTR *v19; // r14
  bool v20; // zf
  unsigned __int64 v21; // rcx
  int v22; // edi
  unsigned __int64 v23; // r13
  int v24; // r12d
  int v25; // r14d
  int v26; // edi
  ULONG_PTR v27; // r10
  int v28; // r14d
  int v29; // r8d
  int v30; // edx
  ULONG_PTR v31; // r12
  __int64 v32; // rcx
  __int64 v33; // rax
  _QWORD *v34; // r15
  ULONG_PTR v35; // rdi
  ULONG_PTR v36; // r10
  ULONG_PTR v37; // rsi
  ULONG_PTR v38; // r14
  int v39; // edx
  int v40; // eax
  const struct tagWND *v41; // rcx
  __int64 v42; // rax
  int v43; // r8d
  _DWORD *v44; // rcx
  ULONG_PTR v45; // rsi
  int v46; // r9d
  int v47; // edi
  int v48; // ecx
  int v49; // r8d
  int v50; // r9d
  int v51; // ecx
  int v52; // edx
  _QWORD *v53; // r12
  unsigned int v54; // edx
  ULONG_PTR v55; // rdx
  int v56; // edx
  ULONG_PTR v57; // r8
  char v58; // cl
  ULONG_PTR v59; // r9
  ULONG_PTR v60; // r11
  int v61; // ecx
  __int64 v62; // rcx
  __int64 v63; // rax
  _DWORD *v64; // r14
  __int64 v65; // rcx
  int v66; // edi
  int v67; // esi
  int v68; // r15d
  int v69; // ecx
  int v70; // edx
  const struct tagWND *v71; // r8
  __int64 v72; // rax
  const struct tagWND *v73; // r12
  __int64 v74; // rdx
  unsigned __int64 v75; // rcx
  __int64 v76; // r8
  int v77; // eax
  __int64 result; // rax
  __int64 v79; // rdx
  _BOOL8 v80; // rcx
  __int64 v81; // r8
  int v82; // eax
  int v83; // eax
  __int64 v84; // rcx
  __int128 v85; // xmm1
  unsigned __int64 v86; // xmm0_8
  unsigned int v87; // esi
  int v88; // r14d
  unsigned int v89; // r15d
  int v90; // r12d
  int v91; // eax
  unsigned __int64 v92; // rcx
  int v93; // edi
  __int64 v94; // r8
  __int64 v95; // rdx
  int v96; // eax
  int v97; // r11d
  int v98; // r14d
  int v99; // r9d
  int v100; // ecx
  char v101; // al
  __int64 v102; // rax
  int v103; // eax
  int v104; // eax
  int v105; // r9d
  int v106; // r10d
  __int64 v107; // r11
  __int64 v108; // rax
  __int64 v109; // rdi
  __int16 v110; // si
  LONG v111; // edx
  int v112; // ecx
  __int64 NewMonitor; // rax
  bool v114; // al
  __int64 Prop; // rax
  __int64 v116; // rax
  __int16 WindowCoordinateSpaceDpi; // di
  __int64 v118; // rdi
  __int64 v119; // rdi
  void *v120; // rax
  ULONG_PTR v121; // rax
  ULONG_PTR v122; // r8
  __int64 AppCompatFlags; // rax
  bool v124; // cf
  int v125; // eax
  __int64 v126; // rdx
  int v127; // eax
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // r8
  struct tagWND *BugCheckParameter2; // [rsp+50h] [rbp-B0h]
  ULONG_PTR BugCheckParameter2a; // [rsp+50h] [rbp-B0h]
  int v133; // [rsp+58h] [rbp-A8h]
  ULONG_PTR v134; // [rsp+60h] [rbp-A0h]
  ULONG_PTR v135; // [rsp+68h] [rbp-98h]
  int v136; // [rsp+70h] [rbp-90h]
  int v137; // [rsp+74h] [rbp-8Ch]
  _QWORD *v138; // [rsp+78h] [rbp-88h]
  ULONG_PTR v139; // [rsp+80h] [rbp-80h]
  int v140; // [rsp+88h] [rbp-78h]
  int v141; // [rsp+8Ch] [rbp-74h]
  int v142; // [rsp+90h] [rbp-70h]
  ULONG_PTR v143; // [rsp+98h] [rbp-68h]
  int v144; // [rsp+A0h] [rbp-60h]
  const struct tagWND *v145; // [rsp+A8h] [rbp-58h]
  int v146; // [rsp+B4h] [rbp-4Ch]
  int v147; // [rsp+B8h] [rbp-48h]
  __int128 v148; // [rsp+C0h] [rbp-40h] BYREF
  int v149; // [rsp+D0h] [rbp-30h]
  int v150; // [rsp+D4h] [rbp-2Ch]
  __int64 v151; // [rsp+D8h] [rbp-28h]
  ULONG_PTR v152; // [rsp+E0h] [rbp-20h]
  ULONG_PTR v153; // [rsp+E8h] [rbp-18h]
  RECT v154; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v155; // [rsp+100h] [rbp+0h] BYREF
  HWND *v156; // [rsp+108h] [rbp+8h]
  __int128 v157; // [rsp+110h] [rbp+10h] BYREF
  __int128 v158; // [rsp+120h] [rbp+20h]
  unsigned __int64 v159; // [rsp+130h] [rbp+30h]
  __m128i v160; // [rsp+138h] [rbp+38h] BYREF
  __int128 v161; // [rsp+148h] [rbp+48h] BYREF
  __int64 v162; // [rsp+158h] [rbp+58h]
  __int128 v163; // [rsp+160h] [rbp+60h] BYREF
  __int64 v164; // [rsp+170h] [rbp+70h]
  __int128 v165; // [rsp+178h] [rbp+78h]
  __int128 v166; // [rsp+188h] [rbp+88h] BYREF
  __int128 v167; // [rsp+198h] [rbp+98h] BYREF
  __int128 *v168; // [rsp+1A8h] [rbp+A8h]

  v156 = a2;
  v151 = 0LL;
  v168 = 0LL;
  v162 = 0LL;
  v164 = 0LL;
  v3 = a2;
  v146 = 0;
  v4 = 0LL;
  v137 = 0;
  v5 = *((int *)a1 + 7);
  v6 = 0;
  v165 = 0LL;
  v166 = 0LL;
  v167 = 0LL;
  v161 = 0LL;
  v163 = 0LL;
  if ( (int)v5 <= 0 )
  {
    return 0LL;
  }
  v7 = v5;
  v8 = (_QWORD *)*((_QWORD *)a1 + 5);
  v9 = 0LL;
  while ( !*v8 )
  {
    ++v6;
    ++v9;
    v8 += 21;
    if ( v9 >= v7 )
    {
      return 0LL;
    }
  }
  v10 = (__int64 *)(*((_QWORD *)a1 + 5) + 168LL * v6);
  if ( !v10 )
  {
    return 0LL;
  }
  v145 = *(const struct tagWND **)(_HMObjectFromHandle(*v10) + 104);
  ThreadLock((__int64)v145, (__int64)&v161);
  v14 = (unsigned __int64 *)*((_QWORD *)a1 + 5);
  v15 = *((_DWORD *)a1 + 7) - 1;
  v144 = 1;
  v133 = v15;
  if ( v15 < 0 )
  {
LABEL_107:
    ThreadUnlock1(v12, v11, v13);
    result = 1LL;
    *v3 = v4;
    return result;
  }
  while ( 1 )
  {
    v16 = *v14;
    if ( *v14 )
    {
      break;
    }
LABEL_105:
    v14 += 21;
    v133 = --v15;
    if ( v15 < 0 )
    {
      v3 = v156;
      goto LABEL_107;
    }
  }
  v17 = 0LL;
  BugCheckParameter2 = 0LL;
  PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  v11 = (unsigned __int16)v16;
  v12 = gpsi;
  if ( (unsigned __int64)(unsigned __int16)v16 < *(_QWORD *)(gpsi + 8LL) )
  {
    v18 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v16;
    v19 = (ULONG_PTR *)HMPkheFromPhe(v18);
    v12 = v16 >> 16;
    LOWORD(v12) = WORD1(v16) & 0x7FFF;
    if ( ((WORD1(v16) & 0x7FFF) == *(_WORD *)(v18 + 26)
       || (_WORD)v12 == 0x7FFF
       || !(_WORD)v12 && PsGetCurrentProcessWow64Process())
      && (*(_BYTE *)(v18 + 25) & 1) == 0 )
    {
      v20 = *(_BYTE *)(v18 + 24) == 1;
      v15 = v133;
      if ( v20 )
      {
        v17 = *v19;
        BugCheckParameter2 = (struct tagWND *)*v19;
      }
    }
    else
    {
      v15 = v133;
    }
  }
  if ( !v17
    || (v21 = v14[1], v21 >= 2)
    && v21 != -2LL
    && v21 != -1LL
    && (v12 = HMValidateHandleNoSecure(v21, 1) != 0, !(_DWORD)v12) )
  {
    *v14 = 0LL;
    *((_DWORD *)v14 + 8) = 6159;
    goto LABEL_105;
  }
  ThreadLockAlways(v17, (__int64)&v163);
  xxxProcessPreemptiveDpiChange((struct tagWND *)v17, (struct tagCVR *)v14);
  v140 = 0;
  if ( !v4 && (v14[4] & 0x10) == 0 )
  {
    v151 = *(_QWORD *)v17;
  }
  v22 = *((_DWORD *)v14 + 8);
  if ( (v22 & 0x400) == 0 )
  {
    v23 = v14[1];
    v24 = v14[4] & 4;
    v25 = v22 & 0xFD0000;
    v26 = v14[4] & 0x40;
    if ( (*(_DWORD *)(gptiCurrent + 1280LL) & 0x40000) == 0 || gptiCurrent == *((_QWORD *)BugCheckParameter2 + 2) )
    {
      _InterlockedIncrement(&glSendMessage);
      xxxSendTransformableMessageTimeout((ULONG_PTR)BugCheckParameter2, 0, 0, 0LL, 1, 0);
    }
    else
    {
      if ( tagQ::IsSingleThreadAttached(*(tagQ **)(gptiCurrent + 440LL)) )
      {
        v116 = *(_QWORD *)(gptiCurrent + 1448LL);
        if ( v116 )
        {
          if ( *(_QWORD *)(v116 + 16) == gptiCurrent )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 424);
            v27 = (ULONG_PTR)BugCheckParameter2;
          }
          if ( *(_QWORD *)(*(_QWORD *)(gptiCurrent + 1448LL) + 16LL) == *(_QWORD *)(v27 + 16) )
          {
            goto LABEL_24;
          }
        }
      }
      v155 = 0LL;
      xxxSendTransformableMessageTimeout(v27, 2, 100, (__int64)&v155, 1, 0);
    }
    v27 = (ULONG_PTR)BugCheckParameter2;
LABEL_24:
    v28 = *((_DWORD *)v14 + 8) | v25;
    *((_DWORD *)v14 + 8) = v28;
    if ( v26 && (v28 & 0x40) == 0 )
    {
      NotifyShell::CuratedWindowHidden(v27);
      v27 = (ULONG_PTR)BugCheckParameter2;
    }
    v29 = *((_DWORD *)v14 + 8);
    v30 = *((_DWORD *)v14 + 39);
    if ( (v14[4] & 3) != 3 && (v30 & 0x20) == 0 )
    {
      v14[16] = *(_QWORD *)(*(_QWORD *)(v27 + 40) + 256LL);
      *((_DWORD *)v14 + 39) = v30 | 0x20;
    }
    *v14 = v16;
    if ( (v29 & 4) != 0 || !v24 && *((_WORD *)v14 + 4) == (_WORD)v23 )
    {
      goto LABEL_28;
    }
    if ( !(unsigned int)IsStillWindowC((HWND)v14[1]) )
    {
      goto LABEL_226;
    }
    if ( *((_WORD *)v14 + 4) == (_WORD)v23 && v14[1] < 0xFFFFFFFFFFFFFFFEuLL )
    {
LABEL_28:
      v17 = (ULONG_PTR)BugCheckParameter2;
    }
    else
    {
      v82 = CheckTopmost((struct tagWINDOWPOS *)v14);
      v17 = (ULONG_PTR)BugCheckParameter2;
      if ( v82 && *(_DWORD *)(*((_QWORD *)BugCheckParameter2 + 5) + 236LL) == 1 )
      {
        SetTopmostEnum(BugCheckParameter2, v82 == 1, (*((_DWORD *)v14 + 8) >> 9) & 1);
      }
    }
  }
  v31 = v17 + 24;
  v32 = *(_QWORD *)(v17 + 104);
  v148 = *(_OWORD *)(*((_QWORD *)v145 + 5) + 104LL);
  if ( !v32
    || (v139 = v17 + 24, *(_QWORD *)v31)
    && (v33 = *(_QWORD *)(*(_QWORD *)v31 + 8LL)) != 0
    && v32 == *(_QWORD *)(v33 + 24)
    || (v135 = v17 + 40,
        (((unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v17 + 40) + 288LL) >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v32 + 40) + 288LL) >> 8)) & 0x1FF) == 0) )
  {
    v34 = (_QWORD *)(v17 + 40);
    v134 = v17 + 24;
    v138 = (_QWORD *)(v17 + 40);
    v35 = v17 + 40;
    v135 = v17 + 40;
    v36 = v17 + 40;
    BugCheckParameter2a = v17 + 40;
    v37 = v17 + 40;
    v139 = v17 + 24;
    v38 = v17 + 24;
    v143 = v17 + 24;
  }
  else
  {
    v134 = v17 + 24;
    v34 = (_QWORD *)(v17 + 40);
    v138 = (_QWORD *)(v17 + 40);
    v143 = v17 + 24;
    v38 = v17 + 24;
    BugCheckParameter2a = v17 + 40;
    v37 = v17 + 40;
    WindowCoordinateSpaceDpi = GetWindowCoordinateSpaceDpi((const struct tagWND *)v17);
    if ( WindowCoordinateSpaceDpi != (unsigned __int16)GetWindowCoordinateSpaceDpi(*(const struct tagWND **)(v17 + 104))
      || (v118 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)v37 + 256LL))) != 0
      && (GetMonitorRectForDpi(&v160, v118, (*(_DWORD *)(*(_QWORD *)v37 + 288LL) >> 8) & 0x1FF),
          *(_QWORD *)(*(_QWORD *)(v118 + 40) + 28LL) != v160.m128i_i64[0]) )
    {
      LogicalToPhysicalInPlaceRectWithSubpixel(v145, (int *)&v148, 0LL);
      PhysicalToLogicalInPlaceRectWithSubpixel((const struct tagWND *)v17, (int *)&v148, 0LL);
    }
    v36 = v17 + 40;
    v35 = v17 + 40;
  }
  v39 = *(_DWORD *)(*(_QWORD *)v37 + 88LL);
  v40 = *(_DWORD *)(*(_QWORD *)v37 + 92LL);
  *((_DWORD *)v14 + 20) = v39;
  v136 = v40;
  *((_DWORD *)v14 + 21) = v40;
  v141 = v39;
  v41 = 0LL;
  if ( *(_QWORD *)v38 )
  {
    v42 = *(_QWORD *)(*(_QWORD *)v38 + 8LL);
    if ( v42 )
    {
      v41 = *(const struct tagWND **)(v42 + 24);
    }
  }
  v149 = DWORD2(v148);
  v150 = DWORD1(v148);
  v147 = v148;
  if ( v145 != v41 )
  {
    v136 -= DWORD1(v148);
    v39 -= v148;
    v141 = v39;
    if ( (*(_BYTE *)(*((_QWORD *)v145 + 5) + 26LL) & 0x40) == 0 || (*(_BYTE *)(*(_QWORD *)v36 + 31LL) & 0xC0) != 0x40 )
    {
      v139 = v17 + 24;
      v43 = 0;
      v137 = 0;
      v135 = v35;
      v134 = v17 + 24;
      v138 = v34;
      v143 = v17 + 24;
      BugCheckParameter2a = v36;
      goto LABEL_41;
    }
    v137 = 1;
    v39 = DWORD2(v148) - *(_DWORD *)(*(_QWORD *)v36 + 96LL);
    v139 = v17 + 24;
    v135 = v35;
    v134 = v17 + 24;
    v138 = v34;
    v143 = v17 + 24;
    BugCheckParameter2a = v36;
  }
  v43 = v137;
LABEL_41:
  v44 = *(_DWORD **)v36;
  v45 = v36;
  v153 = v35;
  v152 = v139;
  v46 = v44[24] - v44[22];
  v47 = v44[25] - v44[23];
  v48 = *((_DWORD *)v14 + 8);
  v142 = v46;
  *((_DWORD *)v14 + 8) = v48 | 0x1800;
  if ( (v48 & 2) != 0 )
  {
    *((_DWORD *)v14 + 39) |= 0x100u;
    *((_DWORD *)v14 + 5) = v136;
    *((_DWORD *)v14 + 4) = v39;
  }
  else
  {
    if ( *((_DWORD *)v14 + 4) == v39 && *((_DWORD *)v14 + 5) == v136 )
    {
      *((_DWORD *)v14 + 8) = v48 | 0x1802;
      if ( v43 )
      {
        v146 = 1;
      }
    }
    if ( (*(_BYTE *)(*(_QWORD *)v36 + 31LL) & 0x20) != 0 )
    {
      v114 = IsTrayWindow((struct tagWND *)v17, 1);
      v36 = BugCheckParameter2a;
      v46 = v142;
      if ( v114 )
      {
        *((_DWORD *)v14 + 4) = -32000;
        *((_DWORD *)v14 + 5) = -32000;
      }
    }
  }
  v49 = *((_DWORD *)v14 + 8);
  if ( (v49 & 1) != 0 )
  {
    *((_DWORD *)v14 + 6) = v46;
    v52 = v49;
    *((_DWORD *)v14 + 7) = v47;
  }
  else
  {
    if ( (*(_BYTE *)(*(_QWORD *)v36 + 31LL) & 0x20) != 0
      && (Prop = GetProp(v17, atomCheckpointProp, 1u), v49 = *((_DWORD *)v14 + 8), v36 = BugCheckParameter2a, Prop) )
    {
      v50 = *(_DWORD *)(gpsi + 2124LL);
      *((_DWORD *)v14 + 6) = v50;
      v51 = *(_DWORD *)(gpsi + 2128LL);
      *((_DWORD *)v14 + 7) = v51;
    }
    else
    {
      v50 = *((_DWORD *)v14 + 6);
      if ( v50 < 0 )
      {
        *((_DWORD *)v14 + 6) = 0;
        v50 = 0;
      }
      v51 = *((_DWORD *)v14 + 7);
      if ( v51 < 0 )
      {
        *((_DWORD *)v14 + 7) = 0;
        v51 = 0;
      }
    }
    v52 = v49;
    if ( v50 == v142 && v51 == v47 )
    {
      v52 = v49 | 1;
      *((_DWORD *)v14 + 8) = v49 | 1;
      if ( (*(_BYTE *)(*(_QWORD *)v36 + 21LL) & 1) == 0 )
      {
        v140 = 1;
      }
    }
  }
  if ( (*(_DWORD *)(v17 + 320) & 0x40000000) != 0 )
  {
    v139 = v152;
    v36 = v45;
    v135 = v153;
    v134 = v17 + 24;
    v138 = v34;
    v143 = v17 + 24;
    BugCheckParameter2a = v45;
    if ( (v52 & 3) != 3 )
    {
      v119 = *(_QWORD *)v17;
      v120 = (void *)ReferenceDwmApiPort(v152);
      DwmAsyncNotifyWindowMoveForWorkArea(v120, v119);
      v121 = v152;
      v36 = v45;
      v122 = v153;
      *(_DWORD *)(v17 + 320) &= ~0x40000000u;
      v52 = *((_DWORD *)v14 + 8);
      v139 = v121;
      v135 = v122;
      v134 = v17 + 24;
      v138 = v34;
      v143 = v17 + 24;
      BugCheckParameter2a = v45;
    }
    v53 = v34;
  }
  else
  {
    v53 = v138;
  }
  if ( v137 )
  {
    *((_DWORD *)v14 + 4) = v149 - *((_DWORD *)v14 + 6) - v147 - *((_DWORD *)v14 + 4);
  }
  if ( (*(_BYTE *)(*(_QWORD *)v36 + 31LL) & 0x10) != 0 )
  {
    v54 = v52 & 0xFFFFFFBF;
LABEL_64:
    *((_DWORD *)v14 + 8) = v54;
    goto LABEL_65;
  }
  v54 = v52 & 0xFFFFFF7F;
  *((_DWORD *)v14 + 8) = v54;
  if ( (v54 & 0x40) == 0 )
  {
    v54 |= 8u;
    goto LABEL_64;
  }
LABEL_65:
  if ( (*(_BYTE *)(*(_QWORD *)v36 + 27LL) & 2) == 0 )
  {
    v55 = v17;
    while ( (*(_BYTE *)(*(_QWORD *)(v55 + 40) + 27LL) & 2) == 0 )
    {
      v55 = *(_QWORD *)(v55 + 104);
      if ( !v55 )
      {
        goto LABEL_69;
      }
    }
    *((_DWORD *)v14 + 8) |= 0x100u;
LABEL_69:
    v54 = *((_DWORD *)v14 + 8);
  }
  if ( (*(_BYTE *)(*(_QWORD *)v36 + 20LL) & 0x20) != 0 )
  {
    v54 &= ~4u;
    v14[1] = 1LL;
    *((_DWORD *)v14 + 8) = v54;
  }
  if ( v144 )
  {
    if ( (v54 & 4) == 0 )
    {
      v144 = 0;
      if ( (*(_BYTE *)(*(_QWORD *)v36 + 19LL) & 4) == 0 )
      {
        v83 = ValidateZorder((struct tagCVR *)v14);
        v36 = BugCheckParameter2a;
        if ( v83 )
        {
          *((_DWORD *)v14 + 8) |= 4u;
          v144 = 1;
        }
      }
    }
  }
  v56 = *((_DWORD *)v14 + 8);
  if ( (v56 & 8) == 0 )
  {
    if ( (v14[4] & 0x18E7) == 0x1807 )
    {
LABEL_81:
      *((_DWORD *)v14 + 8) = v56 | 8;
    }
    else
    {
      v57 = v17;
      if ( (*(_BYTE *)(*(_QWORD *)v36 + 31LL) & 0xC0) == 0x40 )
      {
        do
        {
          v57 = *(_QWORD *)(v57 + 104);
          if ( !v57 )
          {
            break;
          }
          v58 = *(_BYTE *)(*(_QWORD *)(v57 + 40) + 31LL);
          if ( (v58 & 0x10) == 0 )
          {
            goto LABEL_81;
          }
        }
        while ( (v58 & 0xC0) == 0x40 );
      }
    }
  }
  v59 = v134;
  v60 = v135;
  if ( (v14[4] & 2) == 0 && (*(_BYTE *)(*(_QWORD *)v36 + 21LL) & 1) == 0 )
  {
    AppCompatFlags = GetAppCompatFlags(0LL);
    v36 = BugCheckParameter2a;
    v124 = (AppCompatFlags & 0x20000) != 0;
    v125 = v140;
    if ( v124 )
    {
      v125 = 1;
    }
    v59 = v134;
    v140 = v125;
    v60 = v135;
  }
  if ( (v14[4] & 0x80000) != 0 || (*((_BYTE *)v14 + 156) & 0x20) == 0 )
  {
    goto LABEL_90;
  }
  v61 = *(_DWORD *)(*(_QWORD *)v36 + 288LL) & 0xF;
  if ( v61 != 3 )
  {
    if ( v61 == 2 )
    {
      v62 = *(_QWORD *)(v17 + 104);
      if ( v62 )
      {
        if ( *(_QWORD *)v143 )
        {
          v63 = *(_QWORD *)(*(_QWORD *)v143 + 8LL);
          if ( v63 )
          {
            if ( v62 == *(_QWORD *)(v63 + 24) )
            {
              v60 = v135;
              v59 = v134;
              v138 = v53;
              if ( (*(_DWORD *)(v17 + 320) & 0x100000) != 0 )
              {
                v138 = v53;
                goto LABEL_175;
              }
            }
          }
        }
      }
    }
LABEL_90:
    v64 = v14 + 2;
    goto LABEL_91;
  }
LABEL_175:
  v108 = ValidateHmonitor(v14[16]);
  v109 = v108;
  if ( v108 )
  {
    v110 = *(_WORD *)(*(_QWORD *)(v108 + 40) + 60LL);
  }
  else
  {
    v110 = 0;
  }
  v64 = v14 + 2;
  v111 = *((_DWORD *)v14 + 5);
  v154.left = *((_DWORD *)v14 + 4);
  v154.right = *((_DWORD *)v14 + 6) + v154.left;
  v112 = *((_DWORD *)v14 + 7);
  v154.top = v111;
  v154.bottom = v111 + v112;
  NewMonitor = GetNewMonitor((struct tagWND *)v17, &v154, 0LL);
  if ( NewMonitor )
  {
    if ( v109 != NewMonitor )
    {
      v126 = *(unsigned __int16 *)(*(_QWORD *)(NewMonitor + 40) + 60LL);
      if ( v110 != (_WORD)v126 )
      {
        *((_DWORD *)v14 + 39) ^= (*((_DWORD *)v14 + 39) ^ ((unsigned int)xxxAppAdjustDpiCandidateRect(
                                                                           (struct tagWND *)v17,
                                                                           v126,
                                                                           &v154,
                                                                           (_DWORD *)v14 + 34) << 7)) & 0x80;
      }
    }
  }
  v59 = v134;
  v60 = v135;
LABEL_91:
  LODWORD(v65) = *((_DWORD *)v14 + 8);
  if ( (v65 & 0x21) == 1 && !v140 )
  {
    v66 = v147;
    v67 = v150;
    v68 = v141;
    goto LABEL_94;
  }
  *((_DWORD *)v14 + 39) |= 4u;
  v84 = *v53;
  v157 = 0LL;
  v159 = 0LL;
  v158 = 0LL;
  if ( (*(_BYTE *)(v84 + 31) & 0x40) == 0 && *(char *)(v84 + 24) >= 0 )
  {
    xxxCheckFullScreen(v17, (__int64)v64);
  }
  v85 = *((_OWORD *)v14 + 1);
  v157 = *(_OWORD *)v14;
  v86 = v14[4];
  v168 = &v157;
  LODWORD(v165) = *v64;
  DWORD2(v165) = *((_DWORD *)v14 + 6) + v165;
  DWORD1(v165) = *((_DWORD *)v14 + 5);
  HIDWORD(v165) = *((_DWORD *)v14 + 7) + DWORD1(v165);
  v158 = v85;
  v159 = v86;
  GetRect((const struct tagWND *)v17, (__int64)&v166, 66);
  GetRect((const struct tagWND *)v17, (__int64)&v167, 65);
  v87 = v167;
  v88 = DWORD2(v167) - v167;
  v89 = DWORD1(v167);
  v90 = HIDWORD(v167) - DWORD1(v167);
  _InterlockedIncrement(&glSendMessage);
  v91 = xxxSendTransformableMessageTimeout(v17, 0, 0, 0LL, 1, 0);
  v92 = v14[1];
  v93 = v91;
  if ( v92 < 2 || v92 == -2LL || v92 == -1LL || (v80 = HMValidateHandleNoSecure(v92, 1) != 0) )
  {
    if ( (unsigned int)(v93 - 16) > 0x3F0 )
    {
      LOWORD(v93) = 48;
      v166 = v165;
    }
    if ( (*(_BYTE *)(*v138 + 26LL) & 0x40) != 0 )
    {
      v94 = (unsigned int)(DWORD2(v166) - DWORD2(v167));
    }
    else
    {
      v94 = (unsigned int)(v166 - v167);
    }
    *((_DWORD *)v14 + 18) = v94;
    *((_DWORD *)v14 + 19) = DWORD1(v166) - DWORD1(v167);
    v14[5] = v165;
    v95 = (unsigned int)(DWORD2(v165) - v165);
    *((_DWORD *)v14 + 12) = v95;
    v96 = HIDWORD(v165) - DWORD1(v165);
    *((_DWORD *)v14 + 13) = HIDWORD(v165) - DWORD1(v165);
    if ( __PAIR64__(v89, v87) != (_QWORD)v165 )
    {
      *((_DWORD *)v14 + 8) &= ~0x1000u;
    }
    v65 = *((unsigned int *)v14 + 8);
    if ( v88 == (_DWORD)v95 )
    {
      if ( v90 == v96 )
      {
LABEL_135:
        if ( (v65 & 0x100) != 0 || v146 || (*(_BYTE *)(*v138 + 24LL) & 0x20) != 0 )
        {
          goto LABEL_167;
        }
        if ( (v65 & 0x821) != 0x801
          || (v68 = v141, (_DWORD)v94 != *((_DWORD *)v14 + 4) - v141)
          || *((_DWORD *)v14 + 19) != *((_DWORD *)v14 + 5) - v136 )
        {
          if ( v88 != (_DWORD)v95
            && ((v93 & 0x100) != 0 || (v65 = *(_QWORD *)(*(_QWORD *)(v17 + 136) + 8LL), (*(_BYTE *)(v65 + 8) & 2) != 0))
            || v90 != *((_DWORD *)v14 + 13)
            && ((v93 & 0x200) != 0 || (v65 = *(_QWORD *)(*(_QWORD *)(v17 + 136) + 8LL), (*(_BYTE *)(v65 + 8) & 1) != 0)) )
          {
LABEL_167:
            *(_OWORD *)(v14 + 7) = 0LL;
            ThreadUnlock1(v65, v95, v94);
            v15 = v133;
            v4 = (HWND)v151;
            goto LABEL_105;
          }
          v97 = v166;
          v76 = (unsigned int)(DWORD2(v166) - v166);
          v98 = DWORD1(v166);
          v99 = HIDWORD(v166) - DWORD1(v166);
          v100 = DWORD2(v167) - v167;
          v74 = (unsigned int)(HIDWORD(v167) - DWORD1(v167));
          v101 = *(_BYTE *)(*v138 + 26LL) & 0x40;
          if ( (v101 != 0) != ((v93 & 0x80u) != 0) )
          {
            if ( v101 && v100 > (int)v76 )
            {
              v127 = v100 - v76;
            }
            else
            {
              v127 = v76 - v100;
            }
            v97 = v127 + v166;
            LODWORD(v166) = v127 + v166;
          }
          if ( (v93 & 0x40) != 0 )
          {
            v98 = HIDWORD(v166) - v74;
            DWORD1(v166) = HIDWORD(v166) - v74;
          }
          if ( v100 < (int)v76 )
          {
            DWORD2(v166) = v97 + v100;
          }
          if ( (int)v74 < v99 )
          {
            HIDWORD(v166) = v98 + v74;
          }
          v75 = 0LL;
          *(_OWORD *)(v14 + 7) = v166;
          if ( *(_QWORD *)v139 )
          {
            v102 = *(_QWORD *)(*(_QWORD *)v139 + 8LL);
            if ( v102 )
            {
              v75 = *(_QWORD *)(v102 + 24);
            }
          }
          if ( v145 != (const struct tagWND *)v75 )
          {
            v103 = v148;
            *((_DWORD *)v14 + 14) += v148;
            *((_DWORD *)v14 + 16) += v103;
            v104 = DWORD1(v148);
            *((_DWORD *)v14 + 17) += DWORD1(v148);
            *((_DWORD *)v14 + 15) += v104;
          }
          goto LABEL_104;
        }
        v67 = DWORD1(v148);
        v64 = v14 + 2;
        v66 = v148;
        v59 = v134;
        v60 = v135;
LABEL_94:
        if ( (v65 & 0x100) != 0 )
        {
          v73 = v145;
          *(_OWORD *)(v14 + 7) = 0LL;
        }
        else
        {
          v69 = *v64;
          v70 = *((_DWORD *)v14 + 5);
          v71 = 0LL;
          *((_DWORD *)v14 + 14) = *v64;
          *((_DWORD *)v14 + 15) = v70;
          if ( *(_QWORD *)v59 )
          {
            v72 = *(_QWORD *)(*(_QWORD *)v59 + 8LL);
            if ( v72 )
            {
              v71 = *(const struct tagWND **)(v72 + 24);
            }
          }
          v73 = v145;
          if ( v145 != v71 )
          {
            v69 += v66;
            v70 += v67;
            *((_DWORD *)v14 + 14) = v69;
            *((_DWORD *)v14 + 15) = v70;
          }
          *((_DWORD *)v14 + 16) = *((_DWORD *)v14 + 6) + v69;
          *((_DWORD *)v14 + 17) = v70 + *((_DWORD *)v14 + 7);
        }
        v74 = (unsigned int)*v64;
        if ( (*(_BYTE *)(*(_QWORD *)v60 + 26LL) & 0x40) != 0 )
        {
          v75 = (unsigned int)(v74 + *((_DWORD *)v14 + 6) - v142 - v68);
        }
        else
        {
          v75 = (unsigned int)(v74 - v68);
        }
        *((_DWORD *)v14 + 18) = v75;
        v76 = (unsigned int)(*((_DWORD *)v14 + 5) - v136);
        v77 = *((_DWORD *)v14 + 8);
        *((_DWORD *)v14 + 19) = v76;
        if ( (v77 & 2) == 0 )
        {
          *((_DWORD *)v14 + 8) = v77 & 0xFFFFEFFF;
          *((_DWORD *)v14 + 10) = v75 + *(_DWORD *)(*(_QWORD *)v60 + 104LL);
          *((_DWORD *)v14 + 11) = v76 + *(_DWORD *)(*(_QWORD *)v60 + 108LL);
          if ( v73 != (const struct tagWND *)GetDesktopWindow(v17) )
          {
            *((_DWORD *)v14 + 10) = v105 - v66;
            *((_DWORD *)v14 + 11) = v106 - v67;
          }
          *((_DWORD *)v14 + 12) = *(_DWORD *)(*(_QWORD *)v107 + 112LL) - *(_DWORD *)(*(_QWORD *)v107 + 104LL);
          v74 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v107 + 116LL) - *(_DWORD *)(*(_QWORD *)v107 + 108LL));
          *((_DWORD *)v14 + 13) = v74;
        }
LABEL_104:
        ThreadUnlock1(v75, v74, v76);
        v15 = v133;
        v4 = (HWND)v151;
        goto LABEL_105;
      }
      v65 = *((unsigned int *)v14 + 8);
    }
    LODWORD(v65) = v65 & 0xFFFFF7FF;
    *((_DWORD *)v14 + 8) = v65;
    goto LABEL_135;
  }
LABEL_226:
  ThreadUnlock1(v80, v79, v81);
  ThreadUnlock1(v129, v128, v130);
  return 0LL;
}
