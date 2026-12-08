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
  unsigned int v29; // r13d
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
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  void *v47; // r14
  int v48; // eax
  int v49; // r8d
  __int64 i; // rcx
  WPP_TRACE_CONTROL_BLOCK *v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  unsigned int v60; // edx
  unsigned int v61; // edx
  int v62; // edx
  struct tagWND *v63; // rcx
  unsigned int v64; // edx
  int v65; // edx
  unsigned int v66; // edx
  bool v67; // al
  int v68; // edx
  bool v69; // r14
  char v70; // dl
  __int64 v71; // rax
  struct tagWND *j; // rsi
  __int64 DesktopWindow; // rax
  char v74; // cl
  __int64 v75; // rax
  bool v76; // zf
  int v77; // eax
  __int64 v78; // rcx
  bool v79; // si
  __int64 v80; // rax
  __int64 v81; // rsi
  char v82; // cl
  __int64 v83; // rax
  __int64 v84; // rcx
  char v85; // r9
  __int64 v86; // r10
  int v87; // r11d
  int v88; // r14d
  __int128 v89; // xmm6
  __int64 v90; // rcx
  int v91; // edx
  struct tagWND *v92; // rcx
  struct tagRECT *v93; // r9
  struct tagRECT *p_rcSrc1; // r8
  __int64 v95; // rsi
  unsigned __int64 v96; // r8
  void *v97; // r15
  int v98; // esi
  int v99; // r14d
  __int64 *v100; // r8
  __int64 v101; // rax
  __int64 v102; // rdx
  __int64 v103; // rax
  __m128i *MonitorWorkRectForWindow; // rax
  __int64 v105; // r11
  unsigned __int64 v106; // xmm0_8
  unsigned __int64 v107; // r8
  unsigned int v108; // edx
  __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rbx
  void *v112; // rax
  bool v113; // [rsp+50h] [rbp-B0h]
  char v114; // [rsp+51h] [rbp-AFh]
  char v116; // [rsp+60h] [rbp-A0h]
  char v117; // [rsp+61h] [rbp-9Fh]
  int v118; // [rsp+64h] [rbp-9Ch]
  char v119; // [rsp+68h] [rbp-98h]
  __int128 v120; // [rsp+70h] [rbp-90h] BYREF
  int v121; // [rsp+80h] [rbp-80h]
  int v122; // [rsp+84h] [rbp-7Ch]
  int v123; // [rsp+88h] [rbp-78h]
  unsigned int v124; // [rsp+8Ch] [rbp-74h]
  int v125; // [rsp+90h] [rbp-70h]
  int v126; // [rsp+94h] [rbp-6Ch]
  int v127; // [rsp+98h] [rbp-68h]
  int v128; // [rsp+9Ch] [rbp-64h]
  int v129; // [rsp+A0h] [rbp-60h]
  __int64 v130; // [rsp+A8h] [rbp-58h]
  __int128 v131; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v132; // [rsp+C0h] [rbp-40h]
  __int128 v133; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v134; // [rsp+D8h] [rbp-28h]
  RECT rcSrc1; // [rsp+E0h] [rbp-20h] BYREF
  struct tagRECT v136; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v137; // [rsp+100h] [rbp+0h] BYREF
  __int128 v138; // [rsp+110h] [rbp+10h]
  __int64 v139; // [rsp+120h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 104);
  v129 = 0;
  v126 = 0;
  v118 = 0;
  v128 = 0;
  v127 = 0;
  v125 = 0;
  v123 = 0;
  v7 = *(__int128 **)(a4 + 8);
  v122 = 0;
  v134 = 0LL;
  v132 = 0LL;
  v113 = 0;
  v139 = 0LL;
  v124 = 0;
  v8 = *(_QWORD *)(a1 + 40);
  v133 = 0LL;
  v119 = a3;
  v131 = 0LL;
  v137 = 0LL;
  v121 = 1;
  v138 = 0LL;
  v9 = *(_BYTE *)(v8 + 31);
  v117 = v9 & 0x20;
  v130 = *(_QWORD *)(a4 + 16);
  *(_QWORD *)&v136.left = *(_QWORD *)a4;
  v116 = v9 & 1;
  v120 = 0LL;
  rcSrc1 = 0LL;
  if ( !v7 || (v114 = 1, (a3 & 8) == 0) )
  {
    v114 = 0;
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
    v119 = v16;
    if ( (*(_DWORD *)(a1 + 320) & 0x40000000) != 0 )
    {
      v121 = 1;
    }
    else
    {
      v121 = v16 & 0x10000;
      if ( (v16 & 0x10000) == 0 )
      {
        v121 = 0;
        if ( (unsigned int)IsToplevelWindowDesktopComposed(a1) )
        {
          v18 = *(_QWORD *)a1;
          v19 = (void *)ReferenceDwmApiPort(v17);
          DwmAsyncNotifyAnimationChange(v19, 0, v18);
          v121 = 0;
        }
      }
    }
  }
  GetRect((const struct tagWND *)a1, &rcSrc1, 66);
  if ( (v119 & 4) != 0 )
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
         v114,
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
    v126 = 1;
  }
  if ( v114 )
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
    if ( (unsigned int)xxxCallHook(1, *(_QWORD *)a1, (unsigned int *)a2, 5) )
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
        v38 = *(struct tagMONITOR **)&v136.left;
        if ( (v37 & 1) != 0
          && (!*(_QWORD *)&v136.left || v36 == *(_QWORD *)&v136.left)
          && (v37 & 0x10) != 0
          && (v119 & 2) == 0 )
        {
          goto LABEL_242;
        }
        v39 = v23 | 0x8000;
        v123 = 1;
        if ( (v37 & 0x20) != 0 )
        {
          *(_DWORD *)(v22 + 48) |= 4u;
        }
        xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v137, v38);
      }
      else
      {
        v74 = *(_BYTE *)(v34 + 31);
        v39 = v23 | 0x8000;
        if ( (v74 & 0x21) == 0 )
        {
          v39 = v35;
        }
        if ( (v74 & 1) != 0 )
        {
          v123 = 1;
        }
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) != 0 )
      {
        if ( !xxxSendMessage((unsigned __int64 *)a1, 0x13u, 0LL, 0LL) )
        {
          goto LABEL_242;
        }
        v122 = 1;
        v127 = 1;
        if ( (v39 & 0x10) == 0 )
        {
          v75 = *(_QWORD *)(a1 + 40);
          v128 = 1;
          v76 = (*(_BYTE *)(v75 + 31) & 0x40) == 0;
          v77 = v125;
          if ( v76 )
          {
            v77 = 1;
          }
          v125 = v77;
        }
        v39 |= 0x100u;
      }
      else
      {
        v122 = 3;
      }
      if ( v29 == 3 )
      {
        *(_QWORD *)&v120 = v138;
        DWORD2(v120) = DWORD2(v137) + v138;
        HIDWORD(v120) = DWORD1(v138) + HIDWORD(v137);
        SetOrClrWF(1, (struct tagWND *)a1, 0xF01u, 1);
        RemoveSemiMaximizedState((struct tagWND *)a1);
      }
      else
      {
        if ( v29 == 12 || v29 - 13 < 2 )
        {
          v120 = v28;
          RestoreSemimaximizedState((struct tagWND *)a1, (const struct tagCHECKPOINT *)v22);
        }
        else
        {
          v120 = v27;
        }
        SetOrClrWF(0, (struct tagWND *)a1, 0xF01u, 1);
      }
      v78 = *(_QWORD *)(a1 + 40);
      if ( (*(_BYTE *)(v78 + 31) & 0x20) != 0 )
      {
        v79 = (*(_BYTE *)(v78 + 21) & 2) == 0 && IsTrayWindow((struct tagWND *)a1, 1);
        SetMinimize((struct tagWND *)a1, 0);
        v80 = *(_QWORD *)(a1 + 40);
        v124 = 23;
        if ( (*(_BYTE *)(v80 + 21) & 2) == 0
          && v79 != IsTrayWindow((struct tagWND *)a1, 1)
          && (*(_DWORD *)(gpsi + 2120LL) & 8) != 0 )
        {
          v81 = *(_QWORD *)a1;
          if ( ((*(_DWORD *)(gptiCurrent + 688LL) | *(_DWORD *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x800) != 0 )
          {
            xxxCallHook(2, *(_QWORD *)a1, 0LL, 10);
          }
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 192LL) )
          {
            PostShellHookMessagesEx(2u, v81, 0LL);
          }
        }
        v113 = 0;
        v82 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
        if ( (v82 & 0xC0) != 0x40 && (v82 & 0x10) != 0 )
        {
          v83 = *(_QWORD *)(a1 + 16);
          if ( *(_DWORD *)(v83 + 916) == 1 )
          {
            v84 = *(_QWORD *)(v83 + 440);
            if ( v84 != gpqForeground && ((v39 & 0x10) == 0 || *(_QWORD *)(v84 + 128) == a1) && (v119 & 0x40) == 0 )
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
    if ( (v119 & 0x40) == 0 )
    {
      v40 = CalcMinZOrder((struct tagWND *)a1);
      if ( v40 )
      {
        if ( !v130 )
        {
          v130 = *(_QWORD *)v40;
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
  v118 = 1;
  v32 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
  if ( (v32 & 0x20) == 0 )
  {
    if ( (unsigned int)IsToplevelWindowDesktopComposed(a1) )
    {
      v47 = (void *)ReferenceDwmApiPort(v42);
      if ( v47 )
      {
        UserSessionSwitchLeaveCrit(v44, v43, v45, v46);
        DwmSyncNotifyMinimizing(v47, *(_QWORD *)a1);
        EnterCrit(1LL, 0LL);
      }
    }
    v48 = *(_DWORD *)(v22 + 48);
    v122 = 2;
    if ( (v48 & 1) == 0 )
    {
      v48 &= ~0x20u;
      *(_DWORD *)(v22 + 48) = v48;
    }
    if ( (v48 & 0x20) == 0 )
    {
      ParkIcon((struct tagWND *)a1, (LONG *)(v22 + 32));
      *(_DWORD *)(v22 + 48) |= 0x20u;
    }
    v49 = *(_DWORD *)(v22 + 36);
    LODWORD(v120) = *(_DWORD *)(v22 + 32);
    DWORD1(v120) = v49;
    DWORD2(v120) = *(_DWORD *)(gpsi + 2124LL) + v120;
    HIDWORD(v120) = v49 + *(_DWORD *)(gpsi + 2128LL);
    xxxShowOwnedWindows(a1, 1u, 0LL);
    for ( i = *(_QWORD *)(*(_QWORD *)(v30 + 440) + 120LL); i; i = *(_QWORD *)(i + 104) )
    {
      if ( i == a1 )
      {
        *(_QWORD *)&v131 = *(_QWORD *)(v30 + 424);
        *(_QWORD *)(v30 + 424) = &v131;
        *((_QWORD *)&v131 + 1) = i;
        HMLockObject(i);
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0xC0) == 0x40 )
        {
          v53 = *(_QWORD *)(a1 + 104);
          *(_QWORD *)&v133 = *(_QWORD *)(v30 + 424);
          *(_QWORD *)(v30 + 424) = &v133;
          *((_QWORD *)&v133 + 1) = v53;
          if ( v53 )
          {
            HMLockObject(v53);
          }
          xxxSetFocus(*(struct tagWND **)(a1 + 104), v51, v52);
          ThreadUnlock1(v55, v54, v56);
        }
        else
        {
          xxxSetFocus(0LL, v51, v52);
        }
        ThreadUnlock1(v58, v57, v59);
        break;
      }
    }
    v60 = *(_DWORD *)(v22 + 48) & 0xFFFFFEFF | (4 * (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 20LL) & 0x40));
    *(_DWORD *)(v22 + 48) = v60;
    if ( v114 )
    {
      goto LABEL_117;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 1) != 0 )
    {
      v123 = 1;
      v61 = v60 & 0xFFFFFFE5 | 2;
LABEL_116:
      *(_DWORD *)(v22 + 48) = v61;
      goto LABEL_117;
    }
    if ( IsVerticallyMaximized((const struct tagWND *)a1) )
    {
      v64 = v62 | 8;
    }
    else
    {
      if ( IsLeftSemiMaximized(v63) )
      {
        v66 = v65 & 0xFFFFFFE7 | 8;
LABEL_114:
        *(_DWORD *)(v22 + 48) = v66;
        RemoveSemiMaximizedState(v63);
LABEL_117:
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 21LL) & 2) != 0 )
        {
          v69 = 0;
        }
        else
        {
          v69 = IsTrayWindow((struct tagWND *)a1, 1);
          v113 = v69;
        }
        v70 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL);
        if ( (v70 & 0x20) == 0 )
        {
          SetMinimize((struct tagWND *)a1, 1);
          SetOrClrWF(0, (struct tagWND *)a1, 0xF01u, 1);
          v71 = *(_QWORD *)(a1 + 40);
          v124 = 22;
          if ( (*(_BYTE *)(v71 + 21) & 2) == 0 )
          {
            v113 = v69 != IsTrayWindow((struct tagWND *)a1, 1);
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
            v129 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 18LL) & 0x20;
          }
LABEL_170:
          if ( (v119 & 1) == 0 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
            {
              if ( v31 )
              {
                v23 |= 0x40u;
              }
              if ( !(unsigned int)IsVisible(a1)
                || (v87 & 0x10000) == 0
                || !v122
                || (v85 & 0x40) != 0 && (*(_BYTE *)(v86 + 23) & 0x10) != 0 )
              {
                goto LABEL_193;
              }
              v88 = v126;
              v89 = 0LL;
              if ( v126 )
              {
                v89 = v120;
                v90 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 40LL);
                v91 = *(_DWORD *)(v90 + 96) - v120;
                LODWORD(v120) = *(_DWORD *)(v90 + 96) - DWORD2(v120);
                DWORD2(v120) = v91;
              }
              if ( v122 == 3 || !IsTrayWindow((struct tagWND *)a1, 1) )
              {
                v93 = (struct tagRECT *)&v120;
                v92 = (struct tagWND *)a1;
              }
              else
              {
                v136 = 0LL;
                xxxSendMinRectMessages((unsigned __int64 *)a1, (unsigned int *)&v136);
                if ( IsRectEmptyInl(&v136) )
                {
                  goto LABEL_190;
                }
                v92 = (struct tagWND *)a1;
                if ( v122 != 2 )
                {
                  v93 = (struct tagRECT *)&v120;
                  p_rcSrc1 = &v136;
LABEL_189:
                  xxxDrawAnimatedRects(v92, 3, p_rcSrc1, v93);
LABEL_190:
                  if ( v88 )
                  {
                    v120 = v89;
                  }
                  goto LABEL_193;
                }
                v93 = &v136;
              }
              p_rcSrc1 = &rcSrc1;
              goto LABEL_189;
            }
            v23 |= 0x40u;
          }
LABEL_193:
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 21LL) & 2) == 0 && v113 && (*(_DWORD *)(gpsi + 2120LL) & 8) != 0 )
          {
            v95 = *(_QWORD *)a1;
            if ( ((*(_DWORD *)(gptiCurrent + 688LL) | *(_DWORD *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x800) != 0 )
            {
              xxxCallHook(1, *(_QWORD *)a1, 0LL, 10);
            }
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 192LL) )
            {
              PostShellHookMessagesEx(1u, v95, 0LL);
            }
          }
          v97 = InternalBeginDeferWindowPos(1);
          if ( v97 )
          {
            v98 = HIDWORD(v120) - DWORD1(v120);
            v99 = DWORD2(v120) - v120;
            v100 = v130 ? (__int64 *)HMValidateHandleNoSecure(v130, 1) : 0LL;
            v96 = _DeferWindowPos((__int64)v97, a1, v100, v120, DWORD1(v120), v99, v98, v23, 0);
            if ( v96 )
            {
              if ( v123 && IsTopLevelWindow(a1) )
              {
                v101 = *(_QWORD *)(a1 + 40);
                if ( (*(_BYTE *)(v101 + 31) & 1) != 0 )
                {
                  *(_QWORD *)(*(_QWORD *)(v96 + 40) + 112LL) = 2LL;
                }
                else if ( (*(_BYTE *)(v101 + 21) & 8) != 0 )
                {
                  *(_QWORD *)(*(_QWORD *)(v96 + 40) + 112LL) = 1LL;
                }
              }
              xxxEndDeferWindowPosEx((struct tagSMWP *)v96, 0);
            }
          }
          if ( v124 )
          {
            xxxWindowEvent(v124, (struct tagWND *)a1, 0, 0, 1);
          }
          *(_DWORD *)(a1 + 320) &= ~0x200000u;
          v102 = *(_QWORD *)(a1 + 40);
          if ( (*(_BYTE *)(v102 + 31) & 1) != 0 )
          {
            v103 = ValidateHmonitorNoRip(*(_QWORD *)(v102 + 256));
            MonitorWorkRectForWindow = GetMonitorWorkRectForWindow((__m128i *)&rcSrc1, v103, (const struct tagWND *)a1);
            v102 = *(_QWORD *)(a1 + 40);
            v105 = *(_QWORD *)(v102 + 88);
            v96 = _mm_srli_si128(*MonitorWorkRectForWindow, 8).m128i_u64[0];
            v106 = _mm_srli_si128(*(__m128i *)(v102 + 88), 8).m128i_u64[0];
            if ( (int)v106 - (int)v105 < (int)(v96 - MonitorWorkRectForWindow->m128i_i64[0]) )
            {
              v96 = (unsigned int)(HIDWORD(v96) - HIDWORD(MonitorWorkRectForWindow->m128i_i64[0]));
              if ( HIDWORD(v106) - HIDWORD(v105) < (int)v96 )
              {
                *(_DWORD *)(a1 + 320) |= 0x200000u;
              }
            }
          }
          if ( v29 == 2
            && (*(_BYTE *)(v102 + 21) & 2) == 0
            && (*(_BYTE *)(v102 + 31) & 0x10) != 0
            && (*(_BYTE *)(v102 + 30) & 0x40) != 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a1 + 136) + 80LL) )
            {
              v107 = 1LL;
              v108 = 38;
            }
            else
            {
              v107 = 0LL;
              v108 = 15;
            }
            PostMessage((struct tagWND *)a1, v108, v107, 0LL);
          }
          if ( v127 )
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
          if ( v128 )
          {
            xxxSetFocus((struct tagWND *)a1, (WPP_TRACE_CONTROL_BLOCK *)v102, v96);
          }
          if ( v125 )
          {
            xxxSendMessage((unsigned __int64 *)a1, 6u, 1LL, 0LL);
          }
          if ( v129 )
          {
            xxxFlushPalette((__int64 *)a1);
          }
          v109 = *(_QWORD *)(a1 + 40);
          if ( v116 != (*(_BYTE *)(v109 + 31) & 1) || (v117 != 0) != ((*(unsigned __int8 *)(v109 + 31) >> 5) & 1) )
          {
            PostIAMShellHookMessage(0x28u, *(_QWORD *)a1);
          }
          goto LABEL_242;
        }
        if ( (v70 & 0x10) != 0 )
        {
          goto LABEL_242;
        }
        v23 |= 0x17u;
        v120 = 0LL;
LABEL_169:
        v31 = v118;
        goto LABEL_170;
      }
      v67 = IsRightSemiMaximized(v63);
      v64 = v68 & 0xFFFFFFF7;
      if ( !v67 )
      {
        v61 = v64 & 0xFFFFFFEF;
        goto LABEL_116;
      }
    }
    v66 = v64 | 0x10;
    goto LABEL_114;
  }
  if ( (v32 & 0x10) == 0 )
  {
    v23 |= 0x17u;
    goto LABEL_170;
  }
LABEL_242:
  if ( !v121 )
  {
    if ( (unsigned int)IsToplevelWindowDesktopComposed(a1) )
    {
      v111 = *(_QWORD *)a1;
      v112 = (void *)ReferenceDwmApiPort(v110);
      DwmAsyncNotifyAnimationChange(v112, 1, v111);
    }
  }
}
