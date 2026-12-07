/*
 * XREFs of ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callers:
 *     ?xxxCommitMoveSize@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxMoveDragRectFromMaximize@@YAXPEAUMOVESIZEDATA@@UtagPOINT@@AEBUtagRECT@@W4THRESHOLD_MARGIN_DIRECTION@@PEAU3@PEAI@Z
 *     ?xxxShowWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 *     _anonymous_namespace_::xxxAwpMinMaximizeEx
 * Callees:
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?CalcMinZOrder@@YAPEAUtagWND@@PEAU1@@Z
 *     ?IsLeftSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?IsRightSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     ?IsVerticallyMaximized@@YA_NPEBUtagWND@@@Z
 *     ?OnBecomingMinMaximized@WindowMargins@@YAXPEAUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?RemoveSemiMaximizedState@@YAXPEAUtagWND@@@Z
 *     ?RestoreSemimaximizedState@@YAXPEAUtagWND@@PEBUtagCHECKPOINT@@@Z
 *     ?s_xxxOnWindowRestoreFromMinimized@CRecalcProp@@SA_NPEAUtagWND@@_NPEA_NPEAKPEAUtagRECT@@@Z
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetProp
 *     _IsTopLevelWindow
 *     _PostMessage
 *     CkptRestore
 *     ClrFTrueVis
 *     DwmAsyncNotifyAnimationChange
 *     DwmSyncNotifyMinimizing
 *     GetMonitorWorkRectForWindow
 *     GetRect
 *     HMValidateHandleNoSecure
 *     InternalBeginDeferWindowPos
 *     IsThreadDesktopComposed
 *     IsToplevelWindowDesktopComposed
 *     IsVisible
 *     ParkIcon
 *     PostIAMShellHookMessage
 *     PostShellHookMessagesEx
 *     SetMinimize
 *     SetOrClrWF
 *     xxxDrawAnimatedRects
 *     xxxEndDeferWindowPosEx
 *     xxxFlushPalette
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxSendMessage
 *     xxxSendMinRectMessages
 *     xxxShowOwnedWindows
 *     xxxWindowEvent
 */

void __fastcall xxxMinMaximizeEx(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v4; // r13
  __int128 *v7; // r12
  __int64 v8; // rax
  char v9; // cl
  int v10; // edx
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  int v14; // edx
  int v15; // r15d
  int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // rbx
  void *v19; // rax
  __int64 Prop; // rax
  struct tagWND *v21; // rdx
  __int64 v22; // rsi
  int v23; // ebx
  __int64 v24; // rdx
  int v25; // edx
  LONG v26; // eax
  __int128 v27; // xmm6
  __int128 v28; // xmm7
  int v29; // r13d
  __int64 v30; // r15
  int v31; // edx
  char v32; // cl
  struct tagWND *v33; // rcx
  __int64 v34; // rax
  int v35; // edx
  __int64 v36; // rax
  char v37; // dl
  struct tagMONITOR *v38; // rcx
  int v39; // ebx
  struct tagWND *v40; // rax
  int v41; // ecx
  __int64 v42; // rcx
  void *v43; // r14
  int v44; // eax
  int v45; // r8d
  __int64 i; // rcx
  WPP_TRACE_CONTROL_BLOCK *v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  unsigned int v56; // edx
  unsigned int v57; // edx
  int v58; // edx
  struct tagWND *v59; // rcx
  unsigned int v60; // edx
  int v61; // edx
  unsigned int v62; // edx
  bool v63; // al
  int v64; // edx
  bool v65; // r14
  char v66; // dl
  __int64 v67; // rax
  struct tagWND *j; // rsi
  __int64 DesktopWindow; // rax
  char v70; // cl
  __int64 v71; // rax
  bool v72; // zf
  int v73; // eax
  __int64 v74; // rcx
  bool v75; // si
  __int64 v76; // rax
  __int64 v77; // rsi
  char v78; // cl
  __int64 v79; // rax
  __int64 v80; // rcx
  char v81; // r9
  __int64 v82; // r10
  int v83; // r11d
  int v84; // r14d
  __int128 v85; // xmm6
  __int64 v86; // rcx
  int v87; // edx
  struct tagWND *v88; // rcx
  struct tagRECT *v89; // r9
  struct tagRECT *p_rcSrc1; // r8
  __int64 v91; // rsi
  unsigned __int64 v92; // r8
  void *v93; // r15
  int v94; // esi
  int v95; // r14d
  __int64 *v96; // r8
  __int64 v97; // rax
  __int64 v98; // rdx
  __int64 v99; // rax
  __m128i *MonitorWorkRectForWindow; // rax
  __int64 v101; // r11
  unsigned __int64 v102; // xmm0_8
  __int64 v103; // r8
  __int64 v104; // rdx
  __int64 v105; // rax
  __int64 v106; // rcx
  __int64 v107; // rbx
  void *v108; // rax
  bool v109; // [rsp+50h] [rbp-B0h]
  char v110; // [rsp+51h] [rbp-AFh]
  char v112; // [rsp+60h] [rbp-A0h]
  char v113; // [rsp+61h] [rbp-9Fh]
  int v114; // [rsp+64h] [rbp-9Ch]
  char v115; // [rsp+68h] [rbp-98h]
  __int128 v116; // [rsp+70h] [rbp-90h] BYREF
  int v117; // [rsp+80h] [rbp-80h]
  int v118; // [rsp+84h] [rbp-7Ch]
  int v119; // [rsp+88h] [rbp-78h]
  unsigned int v120; // [rsp+8Ch] [rbp-74h]
  int v121; // [rsp+90h] [rbp-70h]
  int v122; // [rsp+94h] [rbp-6Ch]
  int v123; // [rsp+98h] [rbp-68h]
  int v124; // [rsp+9Ch] [rbp-64h]
  int v125; // [rsp+A0h] [rbp-60h]
  __int64 v126; // [rsp+A8h] [rbp-58h]
  __int128 v127; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v128; // [rsp+C0h] [rbp-40h]
  __int128 v129; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v130; // [rsp+D8h] [rbp-28h]
  RECT rcSrc1; // [rsp+E0h] [rbp-20h] BYREF
  struct tagRECT v132; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v133; // [rsp+100h] [rbp+0h] BYREF
  __int128 v134; // [rsp+110h] [rbp+10h]
  __int64 v135; // [rsp+120h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 104);
  v125 = 0;
  v122 = 0;
  v114 = 0;
  v124 = 0;
  v123 = 0;
  v121 = 0;
  v119 = 0;
  v7 = *(__int128 **)(a4 + 8);
  v118 = 0;
  v130 = 0LL;
  v128 = 0LL;
  v109 = 0;
  v135 = 0LL;
  v120 = 0;
  v8 = *(_QWORD *)(a1 + 40);
  v129 = 0LL;
  v115 = a3;
  v127 = 0LL;
  v133 = 0LL;
  v117 = 1;
  v134 = 0LL;
  v9 = *(_BYTE *)(v8 + 31);
  v113 = v9 & 0x20;
  v126 = *(_QWORD *)(a4 + 16);
  *(_QWORD *)&v132.left = *(_QWORD *)a4;
  v112 = v9 & 1;
  v116 = 0LL;
  rcSrc1 = 0LL;
  if ( !v7 || (v110 = 1, (a3 & 8) == 0) )
  {
    v110 = 0;
  }
  if ( (a3 & 0x20000) != 0 )
  {
    PostEventMessageEx(
      *(struct tagTHREADINFO **)(a1 + 16),
      *(struct tagQ **)(*(_QWORD *)(a1 + 16) + 440LL),
      0x17u,
      (struct tagWND *)a1,
      0,
      a2,
      a3 & 0xFFFFFFFFFFFDFFFFuLL,
      0LL);
    return;
  }
  v10 = ((a3 & 0x20) << 15) | 0x10;
  if ( (a3 & 0x10) == 0 )
  {
    v10 = (a3 & 0x20) << 15;
  }
  v11 = v10 | 4;
  if ( (a3 & 0x40) == 0 )
  {
    v11 = v10;
  }
  v12 = v11 | 0x80000;
  if ( (a3 & 0x80u) == 0 )
  {
    v12 = v11;
  }
  v13 = v12 | 0x400000;
  if ( (a3 & 0x100) == 0 )
  {
    v13 = v12;
  }
  v14 = v13 | 0x800000;
  if ( (a3 & 0x200) == 0 )
  {
    v14 = v13;
  }
  v15 = v14 | 0x200000;
  if ( (a3 & 0x400) == 0 )
  {
    v15 = v14;
  }
  if ( (unsigned int)IsThreadDesktopComposed(gptiCurrent) )
  {
    v115 = v16;
    if ( (*(_DWORD *)(a1 + 320) & 0x40000000) != 0 )
    {
      v117 = 1;
    }
    else
    {
      v117 = v16 & 0x10000;
      if ( (v16 & 0x10000) == 0 )
      {
        v117 = 0;
        if ( (unsigned int)IsToplevelWindowDesktopComposed(a1) )
        {
          v18 = *(_QWORD *)a1;
          v19 = (void *)ReferenceDwmApiPort(v17);
          DwmAsyncNotifyAnimationChange(v19, 0, v18);
          v117 = 0;
        }
      }
    }
  }
  GetRect((const struct tagWND *)a1, (__int64)&rcSrc1, 66);
  if ( (v115 & 4) != 0 )
  {
    Prop = GetProp(a1, atomCheckpointProp, 1u);
  }
  else
  {
    Prop = (__int64)CkptRestore((struct tagWND *)a1, &rcSrc1);
  }
  v22 = Prop;
  if ( !Prop )
  {
    goto LABEL_242;
  }
  v23 = v15;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0
    && CRecalcProp::s_xxxOnWindowRestoreFromMinimized(
         (struct tagWND *)a1,
         v110,
         (bool *)(a4 + 28),
         (unsigned int *)(a4 + 24),
         (struct tagRECT *)(a4 + 32)) )
  {
    v23 = v15 | 0x80000;
  }
  WindowMargins::OnBecomingMinMaximized((WindowMargins *)a1, v21);
  v24 = *(_QWORD *)(v4 + 40);
  if ( (*(_BYTE *)(v24 + 26) & 0x40) != 0 && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x40) == 0 )
  {
    v25 = *(_DWORD *)(v24 + 96);
    v26 = v25 - rcSrc1.right;
    rcSrc1.right = v25 - rcSrc1.left;
    rcSrc1.left = v26;
    v122 = 1;
  }
  if ( v110 )
  {
    v27 = *v7;
    *(_DWORD *)(v22 + 48) &= 0xFFFFFFE1;
  }
  else
  {
    v27 = *(_OWORD *)v22;
  }
  v28 = *(_OWORD *)(v22 + 16);
  if ( (((unsigned __int8)*(_DWORD *)(gptiCurrent + 688LL) | *(_BYTE *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x40) != 0 )
  {
    v29 = a2;
    if ( (unsigned int)xxxCallHook(1LL, *(_QWORD *)a1, (unsigned int *)a2, 5) )
    {
      goto LABEL_242;
    }
  }
  else
  {
    v29 = a2;
  }
  if ( v29 == 204 )
  {
    v23 |= 0x14u;
    if ( (*(_DWORD *)(v22 + 48) & 4) != 0 )
    {
      v29 = 2;
      v30 = gptiCurrent;
      goto LABEL_44;
    }
    v29 = 1;
    goto LABEL_48;
  }
  v30 = gptiCurrent;
  if ( v29 == 1 )
  {
    goto LABEL_48;
  }
  if ( v29 != 2 )
  {
    if ( v29 == 3 )
    {
LABEL_50:
      v34 = *(_QWORD *)(a1 + 40);
      v35 = v23;
      if ( v29 == 3 )
      {
        v36 = ValidateHmonitorNoRip(*(_QWORD *)(v34 + 256));
        v37 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
        v38 = *(struct tagMONITOR **)&v132.left;
        if ( (v37 & 1) != 0
          && (!*(_QWORD *)&v132.left || v36 == *(_QWORD *)&v132.left)
          && (v37 & 0x10) != 0
          && (v115 & 2) == 0 )
        {
          goto LABEL_242;
        }
        v39 = v23 | 0x8000;
        v119 = 1;
        if ( (v37 & 0x20) != 0 )
        {
          *(_DWORD *)(v22 + 48) |= 4u;
        }
        xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v133, v38);
      }
      else
      {
        v70 = *(_BYTE *)(v34 + 31);
        v39 = v23 | 0x8000;
        if ( (v70 & 0x21) == 0 )
        {
          v39 = v35;
        }
        if ( (v70 & 1) != 0 )
        {
          v119 = 1;
        }
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0 )
      {
        if ( !xxxSendMessage(a1, 19LL, 0LL) )
        {
          goto LABEL_242;
        }
        v118 = 1;
        v123 = 1;
        if ( (v39 & 0x10) == 0 )
        {
          v71 = *(_QWORD *)(a1 + 40);
          v124 = 1;
          v72 = (*(_BYTE *)(v71 + 31) & 0x40) == 0;
          v73 = v121;
          if ( v72 )
          {
            v73 = 1;
          }
          v121 = v73;
        }
        v39 |= 0x100u;
      }
      else
      {
        v118 = 3;
      }
      if ( v29 == 3 )
      {
        *(_QWORD *)&v116 = v134;
        DWORD2(v116) = DWORD2(v133) + v134;
        HIDWORD(v116) = DWORD1(v134) + HIDWORD(v133);
        SetOrClrWF(1, (struct tagWND *)a1, 0xF01u, 1);
        RemoveSemiMaximizedState((struct tagWND *)a1);
      }
      else
      {
        if ( v29 == 12 || (unsigned int)(v29 - 13) < 2 )
        {
          v116 = v28;
          RestoreSemimaximizedState((struct tagWND *)a1, (const struct tagCHECKPOINT *)v22);
        }
        else
        {
          v116 = v27;
        }
        SetOrClrWF(0, (struct tagWND *)a1, 0xF01u, 1);
      }
      v74 = *(_QWORD *)(a1 + 40);
      if ( (*(_BYTE *)(v74 + 31) & 0x20) != 0 )
      {
        v75 = (*(_BYTE *)(v74 + 21) & 2) == 0 && IsTrayWindow((struct tagWND *)a1, 1);
        SetMinimize((struct tagWND *)a1, 0);
        v76 = *(_QWORD *)(a1 + 40);
        v120 = 23;
        if ( (*(_BYTE *)(v76 + 21) & 2) == 0
          && v75 != IsTrayWindow((struct tagWND *)a1, 1)
          && (*(_DWORD *)(gpsi + 2120LL) & 8) != 0 )
        {
          v77 = *(_QWORD *)a1;
          if ( ((*(_DWORD *)(gptiCurrent + 688LL) | *(_DWORD *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x800) != 0 )
          {
            xxxCallHook(2LL, *(_QWORD *)a1, 0LL, 10);
          }
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 192LL) )
          {
            PostShellHookMessagesEx(2u, v77, 0LL);
          }
        }
        v109 = 0;
        v78 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
        if ( (v78 & 0xC0) != 0x40 && (v78 & 0x10) != 0 )
        {
          v79 = *(_QWORD *)(a1 + 16);
          if ( *(_DWORD *)(v79 + 916) == 1 )
          {
            v80 = *(_QWORD *)(v79 + 440);
            if ( v80 != gpqForeground && ((v39 & 0x10) == 0 || *(_QWORD *)(v80 + 128) == a1) && (v115 & 0x40) == 0 )
            {
              xxxSetForegroundWindowWithOptions((const struct tagWND *)a1, 6u, 4097, 0);
            }
          }
        }
      }
      v23 = v39 | 0x20;
      goto LABEL_169;
    }
    if ( v29 == 4 )
    {
      if ( gpqForeground && *(_QWORD *)(gpqForeground + 128LL) )
      {
        v23 |= 0x10u;
      }
      goto LABEL_78;
    }
    if ( v29 != 6 && v29 != 7 )
    {
      if ( v29 != 9 )
      {
        goto LABEL_169;
      }
LABEL_78:
      v29 = 1;
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0 )
      {
        v41 = *(_DWORD *)(v22 + 48);
        if ( (v41 & 2) != 0 )
        {
          v29 = 3;
          goto LABEL_50;
        }
        if ( (v41 & 0x18) == 0x18 )
        {
          v29 = 12;
          goto LABEL_50;
        }
        if ( (v41 & 8) != 0 )
        {
          v29 = 14;
          goto LABEL_50;
        }
        if ( (v41 & 0x10) != 0 )
        {
          v29 = 13;
          goto LABEL_50;
        }
      }
LABEL_48:
      if ( IsSemiMaximized((const struct tagWND *)a1) )
      {
        RemoveSemiMaximizedState(v33);
      }
      goto LABEL_50;
    }
    if ( gpqForeground && *(_QWORD *)(gpqForeground + 128LL) )
    {
      v23 |= 0x10u;
    }
    if ( (v115 & 0x40) == 0 )
    {
      v40 = CalcMinZOrder((struct tagWND *)a1);
      if ( v40 )
      {
        if ( !v126 )
        {
          v126 = *(_QWORD *)v40;
        }
      }
      else
      {
        v23 |= 4u;
      }
    }
  }
LABEL_44:
  v31 = 1;
  v114 = 1;
  v32 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
  if ( (v32 & 0x20) == 0 )
  {
    if ( (unsigned int)IsToplevelWindowDesktopComposed(a1) )
    {
      v43 = (void *)ReferenceDwmApiPort(v42);
      if ( v43 )
      {
        UserSessionSwitchLeaveCrit();
        DwmSyncNotifyMinimizing(v43, *(_QWORD *)a1);
        EnterCrit(1LL, 0LL);
      }
    }
    v44 = *(_DWORD *)(v22 + 48);
    v118 = 2;
    if ( (v44 & 1) == 0 )
    {
      v44 &= ~0x20u;
      *(_DWORD *)(v22 + 48) = v44;
    }
    if ( (v44 & 0x20) == 0 )
    {
      ParkIcon((struct tagWND *)a1, (LONG *)(v22 + 32));
      *(_DWORD *)(v22 + 48) |= 0x20u;
    }
    v45 = *(_DWORD *)(v22 + 36);
    LODWORD(v116) = *(_DWORD *)(v22 + 32);
    DWORD1(v116) = v45;
    DWORD2(v116) = *(_DWORD *)(gpsi + 2124LL) + v116;
    HIDWORD(v116) = v45 + *(_DWORD *)(gpsi + 2128LL);
    xxxShowOwnedWindows(a1, 1u, 0LL);
    for ( i = *(_QWORD *)(*(_QWORD *)(v30 + 440) + 120LL); i; i = *(_QWORD *)(i + 104) )
    {
      if ( i == a1 )
      {
        *(_QWORD *)&v127 = *(_QWORD *)(v30 + 424);
        *(_QWORD *)(v30 + 424) = &v127;
        *((_QWORD *)&v127 + 1) = i;
        HMLockObject(i);
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0xC0) == 0x40 )
        {
          v49 = *(_QWORD *)(a1 + 104);
          *(_QWORD *)&v129 = *(_QWORD *)(v30 + 424);
          *(_QWORD *)(v30 + 424) = &v129;
          *((_QWORD *)&v129 + 1) = v49;
          if ( v49 )
          {
            HMLockObject(v49);
          }
          xxxSetFocus(*(struct tagWND **)(a1 + 104), v47, v48);
          ThreadUnlock1(v51, v50, v52);
        }
        else
        {
          xxxSetFocus(0LL, v47, v48);
        }
        ThreadUnlock1(v54, v53, v55);
        break;
      }
    }
    v56 = *(_DWORD *)(v22 + 48) & 0xFFFFFEFF | (4 * (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 20LL) & 0x40));
    *(_DWORD *)(v22 + 48) = v56;
    if ( v110 )
    {
      goto LABEL_117;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 1) != 0 )
    {
      v119 = 1;
      v57 = v56 & 0xFFFFFFE5 | 2;
LABEL_116:
      *(_DWORD *)(v22 + 48) = v57;
      goto LABEL_117;
    }
    if ( IsVerticallyMaximized((const struct tagWND *)a1) )
    {
      v60 = v58 | 8;
    }
    else
    {
      if ( IsLeftSemiMaximized(v59) )
      {
        v62 = v61 & 0xFFFFFFE7 | 8;
LABEL_114:
        *(_DWORD *)(v22 + 48) = v62;
        RemoveSemiMaximizedState(v59);
LABEL_117:
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 21LL) & 2) != 0 )
        {
          v65 = 0;
        }
        else
        {
          v65 = IsTrayWindow((struct tagWND *)a1, 1);
          v109 = v65;
        }
        v66 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
        if ( (v66 & 0x20) == 0 )
        {
          SetMinimize((struct tagWND *)a1, 1);
          SetOrClrWF(0, (struct tagWND *)a1, 0xF01u, 1);
          v67 = *(_QWORD *)(a1 + 40);
          v120 = 22;
          if ( (*(_BYTE *)(v67 + 21) & 2) == 0 )
          {
            v109 = v65 != IsTrayWindow((struct tagWND *)a1, 1);
          }
          for ( j = *(struct tagWND **)(a1 + 112); j; j = (struct tagWND *)*((_QWORD *)j + 11) )
          {
            ClrFTrueVis(j);
          }
          v23 |= 0x8120u;
          DesktopWindow = GetDesktopWindow(a1);
          v31 = 1;
          if ( *(_QWORD *)(a1 + 104) == DesktopWindow )
          {
            v125 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 18LL) & 0x20;
          }
LABEL_170:
          if ( (v115 & 1) == 0 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
            {
              if ( v31 )
              {
                v23 |= 0x40u;
              }
              if ( !(unsigned int)IsVisible(a1)
                || (v83 & 0x10000) == 0
                || !v118
                || (v81 & 0x40) != 0 && (*(_BYTE *)(v82 + 23) & 0x10) != 0 )
              {
                goto LABEL_193;
              }
              v84 = v122;
              v85 = 0LL;
              if ( v122 )
              {
                v85 = v116;
                v86 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 40LL);
                v87 = *(_DWORD *)(v86 + 96) - v116;
                LODWORD(v116) = *(_DWORD *)(v86 + 96) - DWORD2(v116);
                DWORD2(v116) = v87;
              }
              if ( v118 == 3 || !IsTrayWindow((struct tagWND *)a1, 1) )
              {
                v89 = (struct tagRECT *)&v116;
                v88 = (struct tagWND *)a1;
              }
              else
              {
                v132 = 0LL;
                xxxSendMinRectMessages((unsigned __int64 *)a1, (unsigned int *)&v132);
                if ( IsRectEmptyInl(&v132) )
                {
                  goto LABEL_190;
                }
                v88 = (struct tagWND *)a1;
                if ( v118 != 2 )
                {
                  v89 = (struct tagRECT *)&v116;
                  p_rcSrc1 = &v132;
LABEL_189:
                  xxxDrawAnimatedRects(v88, 3, p_rcSrc1, v89);
LABEL_190:
                  if ( v84 )
                  {
                    v116 = v85;
                  }
                  goto LABEL_193;
                }
                v89 = &v132;
              }
              p_rcSrc1 = &rcSrc1;
              goto LABEL_189;
            }
            v23 |= 0x40u;
          }
LABEL_193:
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 21LL) & 2) == 0 && v109 && (*(_DWORD *)(gpsi + 2120LL) & 8) != 0 )
          {
            v91 = *(_QWORD *)a1;
            if ( ((*(_DWORD *)(gptiCurrent + 688LL) | *(_DWORD *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x800) != 0 )
            {
              xxxCallHook(1LL, *(_QWORD *)a1, 0LL, 10);
            }
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 192LL) )
            {
              PostShellHookMessagesEx(1u, v91, 0LL);
            }
          }
          v93 = InternalBeginDeferWindowPos(1);
          if ( v93 )
          {
            v94 = HIDWORD(v116) - DWORD1(v116);
            v95 = DWORD2(v116) - v116;
            v96 = v126 ? (__int64 *)HMValidateHandleNoSecure(v126, 1) : 0LL;
            v92 = _DeferWindowPos((__int64)v93, a1, v96, v116, DWORD1(v116), v95, v94, v23, 0);
            if ( v92 )
            {
              if ( v119 && IsTopLevelWindow(a1) )
              {
                v97 = *(_QWORD *)(a1 + 40);
                if ( (*(_BYTE *)(v97 + 31) & 1) != 0 )
                {
                  *(_QWORD *)(*(_QWORD *)(v92 + 40) + 112LL) = 2LL;
                }
                else if ( (*(_BYTE *)(v97 + 21) & 8) != 0 )
                {
                  *(_QWORD *)(*(_QWORD *)(v92 + 40) + 112LL) = 1LL;
                }
              }
              xxxEndDeferWindowPosEx((struct tagSMWP *)v92, 0);
            }
          }
          if ( v120 )
          {
            xxxWindowEvent(v120, (struct tagWND *)a1, 0, 0, 1);
          }
          *(_DWORD *)(a1 + 320) &= ~0x200000u;
          v98 = *(_QWORD *)(a1 + 40);
          if ( (*(_BYTE *)(v98 + 31) & 1) != 0 )
          {
            v99 = ValidateHmonitorNoRip(*(_QWORD *)(v98 + 256));
            MonitorWorkRectForWindow = GetMonitorWorkRectForWindow((__m128i *)&rcSrc1, v99, (const struct tagWND *)a1);
            v98 = *(_QWORD *)(a1 + 40);
            v101 = *(_QWORD *)(v98 + 88);
            v92 = _mm_srli_si128(*MonitorWorkRectForWindow, 8).m128i_u64[0];
            v102 = _mm_srli_si128(*(__m128i *)(v98 + 88), 8).m128i_u64[0];
            if ( (int)v102 - (int)v101 < (int)(v92 - MonitorWorkRectForWindow->m128i_i64[0]) )
            {
              v92 = (unsigned int)(HIDWORD(v92) - HIDWORD(MonitorWorkRectForWindow->m128i_i64[0]));
              if ( HIDWORD(v102) - HIDWORD(v101) < (int)v92 )
              {
                *(_DWORD *)(a1 + 320) |= 0x200000u;
              }
            }
          }
          if ( v29 == 2
            && (*(_BYTE *)(v98 + 21) & 2) == 0
            && (*(_BYTE *)(v98 + 31) & 0x10) != 0
            && (*(_BYTE *)(v98 + 30) & 0x40) != 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a1 + 136) + 80LL) )
            {
              v103 = 1LL;
              v104 = 38LL;
            }
            else
            {
              v103 = 0LL;
              v104 = 15LL;
            }
            PostMessage(a1, v104, v103, 0LL);
          }
          if ( v123 )
          {
            xxxShowOwnedWindows(a1, 3u, 0LL);
          }
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0
            && v29 == 6
            && *(_QWORD *)(a1 + 104) == GetDesktopWindow(a1)
            && !(unsigned int)xxxActivateOnMinimize((struct tagWND *)a1) )
          {
            xxxActivateWindowWithOptions((const struct tagWND *)a1, 2, 49LL, 1LL);
          }
          if ( v124 )
          {
            xxxSetFocus((struct tagWND *)a1, (WPP_TRACE_CONTROL_BLOCK *)v98, v92);
          }
          if ( v121 )
          {
            xxxSendMessage(a1, 6LL, 1LL);
          }
          if ( v125 )
          {
            xxxFlushPalette((__int64 *)a1);
          }
          v105 = *(_QWORD *)(a1 + 40);
          if ( v112 != (*(_BYTE *)(v105 + 31) & 1) || (v113 != 0) != ((*(unsigned __int8 *)(v105 + 31) >> 5) & 1) )
          {
            PostIAMShellHookMessage(0x28u, *(_QWORD *)a1);
          }
          goto LABEL_242;
        }
        if ( (v66 & 0x10) != 0 )
        {
          goto LABEL_242;
        }
        v23 |= 0x17u;
        v116 = 0LL;
LABEL_169:
        v31 = v114;
        goto LABEL_170;
      }
      v63 = IsRightSemiMaximized(v59);
      v60 = v64 & 0xFFFFFFF7;
      if ( !v63 )
      {
        v57 = v60 & 0xFFFFFFEF;
        goto LABEL_116;
      }
    }
    v62 = v60 | 0x10;
    goto LABEL_114;
  }
  if ( (v32 & 0x10) == 0 )
  {
    v23 |= 0x17u;
    goto LABEL_170;
  }
LABEL_242:
  if ( !v117 )
  {
    if ( (unsigned int)IsToplevelWindowDesktopComposed(a1) )
    {
      v107 = *(_QWORD *)a1;
      v108 = (void *)ReferenceDwmApiPort(v106);
      DwmAsyncNotifyAnimationChange(v108, 1, v107);
    }
  }
}
