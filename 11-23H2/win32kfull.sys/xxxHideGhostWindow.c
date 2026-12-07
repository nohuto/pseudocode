/*
 * XREFs of ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxDestroyCorrespondingGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxHandleDestroyGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     ?_CopyWindowCheckpoint@@YAHPEAUtagWND@@0@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     AdjustPwndPtiPqForDelegation
 *     CkptRestore
 *     DwmAsyncNotifyAnimationChange
 *     Feature_MissingShowWinEventOnUnGhost__private_IsEnabledDeviceUsage
 *     INPUTDEST_FROM_PWND
 *     IsWindowBeingDestroyed
 *     PostIAMShellHookMessage
 *     PostInputMessage
 *     PostShellHookMessagesEx
 *     SetOrClrWF
 *     SetVisible
 *     xxxRedrawWindow
 *     xxxSetWindowPos
 *     xxxWindowEvent
 */

void __fastcall xxxHideGhostWindow(struct tagWND *a1, struct tagWND *a2)
{
  __int64 v2; // rdi
  struct tagWND *v4; // rsi
  BOOL v5; // r12d
  int v6; // r14d
  char v7; // cl
  __int128 *v8; // rax
  unsigned __int8 v9; // al
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  void *v17; // rax
  int v18; // r13d
  struct tagQ **v19; // rbx
  __int64 v20; // rcx
  struct tagWND *v21; // rcx
  __int64 v22; // rax
  int v23; // r8d
  int v24; // ebx
  unsigned int v25; // edx
  RECT *v26; // rax
  __int64 v27; // rdx
  int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // rcx
  struct tagWND *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r14
  __int128 *v37; // rax
  __int64 v38; // rax
  unsigned __int16 v39; // bx
  void *v40; // rax
  int v41; // [rsp+80h] [rbp-80h] BYREF
  int v42; // [rsp+84h] [rbp-7Ch] BYREF
  int v43; // [rsp+88h] [rbp-78h]
  __int64 v44; // [rsp+90h] [rbp-70h] BYREF
  struct tagQ *v45; // [rsp+98h] [rbp-68h] BYREF
  struct tagINPUT_MESSAGE_SOURCE v46; // [rsp+A0h] [rbp-60h] BYREF
  struct tagWND *v47; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-50h]
  __int128 v49; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v50; // [rsp+C8h] [rbp-38h]
  _DWORD v51[28]; // [rsp+D0h] [rbp-30h] BYREF
  RECT rcSrc1; // [rsp+140h] [rbp+40h] BYREF
  __int128 v53; // [rsp+150h] [rbp+50h] BYREF
  __int128 v54; // [rsp+160h] [rbp+60h]
  __int128 v55; // [rsp+170h] [rbp+70h]
  __int128 v56; // [rsp+180h] [rbp+80h]
  __int128 v57; // [rsp+190h] [rbp+90h]
  __int128 v58; // [rsp+1A0h] [rbp+A0h]
  __int128 v59; // [rsp+1B0h] [rbp+B0h]

  v2 = 0LL;
  v46 = 0LL;
  v47 = a2;
  rcSrc1 = 0LL;
  v4 = a2;
  v41 = 0;
  v5 = 0;
  v43 = 0;
  v6 = 49185;
  v42 = *(_DWORD *)(gptiCurrent + 496LL) & 1;
  v7 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
  if ( (v7 & 0x20) != 0 )
  {
    v41 = 1;
  }
  else
  {
    v5 = (v7 & 1) != 0;
  }
  v8 = (__int128 *)INPUTDEST_FROM_PWND(v51, (__int64)a1);
  v53 = *v8;
  v54 = v8[1];
  v55 = v8[2];
  v56 = v8[3];
  v57 = v8[4];
  v58 = v8[5];
  v59 = v8[6];
  v9 = IsCapturedBySystem(&v53);
  v10 = *((_QWORD *)v4 + 2);
  v11 = *((_QWORD *)a1 + 2);
  LODWORD(v44) = v9;
  if ( v10 && v11 )
  {
    v12 = *(_QWORD *)(v11 + 440);
    if ( v12 == gpqForeground && *(struct tagWND **)(v12 + 128) == a1
      || gpqForeground && (v13 = *(_QWORD *)(gpqForeground + 128LL)) != 0 && *(struct tagWND **)(v13 + 120) == a1 )
    {
      *(_DWORD *)(v10 + 496) |= 0x20u;
    }
    else
    {
      v6 = 49201;
    }
  }
  v14 = *((_QWORD *)a1 + 5);
  rcSrc1 = *(RECT *)(v14 + 88);
  if ( (*(_DWORD *)(*((_QWORD *)v4 + 5) + 288LL) & 0xF) != 2 )
  {
    v45 = (struct tagQ *)ValidateHmonitor(*(_QWORD *)(v14 + 256));
    PhysicalToLogicalDPIRect(
      (__int64)&rcSrc1,
      (__int64)&rcSrc1,
      *(unsigned int *)(*((_QWORD *)v4 + 5) + 288LL),
      (__int64)&v45);
  }
  if ( (unsigned int)IsWindowDesktopComposed((__int64)v4) )
  {
    v43 = IsWindowDesktopComposed((__int64)v4);
    if ( v43 )
    {
      v16 = *(_QWORD *)a1;
      v17 = (void *)ReferenceDwmApiPort(v15);
      DwmAsyncNotifyAnimationChange(v17, 0, v16);
    }
  }
  v18 = 3;
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)a1) )
  {
    v19 = (struct tagQ **)*((_QWORD *)a1 + 2);
    if ( v19 )
    {
      xxxWindowEvent(0x8003u, a1, 0, 0, 3);
      PostEventMessageEx((struct tagTHREADINFO *)v19, v19[55], 8u, 0LL, 0, *(_QWORD *)a1, 0LL, 0LL);
    }
  }
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v4) && IsTopLevelWindow(v20) )
  {
    v22 = *((_QWORD *)v4 + 5);
    v23 = (v42 << 17) + 17;
    v24 = (v42 << 17) + 1;
    if ( v41 )
    {
      if ( (*(_BYTE *)(v22 + 31) & 0x20) == 0 )
      {
        v23 = (v42 << 17) + 1;
        v25 = 7;
LABEL_26:
        xxxMinMaximize((__int64)v21, v25, v23);
      }
    }
    else
    {
      if ( !v5 )
      {
        if ( (*(_BYTE *)(v22 + 31) & 0x21) == 0 )
        {
LABEL_36:
          v27 = *((_QWORD *)v4 + 5);
          v28 = v6 | 0x40;
          if ( (*(_BYTE *)(v27 + 25) & 8) == 0 )
          {
            v28 = v6;
          }
          v6 = v28;
          if ( rcSrc1.left == *(_DWORD *)(v27 + 88) && rcSrc1.top == *(_DWORD *)(v27 + 92) )
          {
            v6 = v28 | 2;
          }
          goto LABEL_41;
        }
        v26 = CkptRestore(v21, &rcSrc1);
        if ( v26 )
        {
          *v26 = rcSrc1;
        }
        xxxMinMaximize((__int64)v4, 9u, v24);
LABEL_35:
        v6 |= 2u;
        goto LABEL_36;
      }
      if ( (*(_BYTE *)(v22 + 31) & 1) == 0 )
      {
        v25 = 3;
        goto LABEL_26;
      }
    }
    _CopyWindowCheckpoint(a1, v4);
    goto LABEL_35;
  }
LABEL_41:
  if ( v42 || !(unsigned int)IsWindowBeingDestroyed((__int64)v4) && IsTopLevelWindow(v29) && (v6 & 0x40) != 0 )
  {
    SetVisible(a1, 0);
  }
  else
  {
    xxxShowWindowEx(a1, 0, 0);
  }
  if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v4) )
  {
    if ( !IsTopLevelWindow(v30) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 25LL) & 8) != 0 )
      {
        SetVisible(v31, 0x11u);
        if ( !gdwDeferWinEvent )
        {
          v18 = 1;
        }
        xxxWindowEvent(0x8002u, v4, 0, 0, v18);
        xxxRedrawWindow(v4, 0LL, 0LL, 1157);
      }
      goto LABEL_74;
    }
    v41 = 0;
    v50 = 0LL;
    v32 = *((_QWORD *)a1 + 5);
    v49 = 0LL;
    if ( (*(_BYTE *)(v32 + 20) & 0x20) != 0 )
    {
      SetOrClrWF(0, a1, 0x420u, 1);
      SetOrClrWF(1, v4, 0x420u, 1);
      v33 = 1LL;
      goto LABEL_58;
    }
    v33 = *((_QWORD *)a1 + 12);
    if ( v33 )
    {
      if ( (struct tagWND *)v33 == v4 )
      {
        v6 |= 4u;
      }
      else if ( (*(_BYTE *)(*(_QWORD *)(v33 + 40) + 24LL) & 8) == 0 || (*(_BYTE *)(*((_QWORD *)v4 + 5) + 24LL) & 8) != 0 )
      {
        ThreadLock(*((_QWORD *)a1 + 12), (__int64)&v49);
        v41 = 1;
        goto LABEL_58;
      }
    }
    v33 = 0LL;
LABEL_58:
    if ( (v6 & 0x40) != 0 )
    {
      SetVisible(v4, 1u);
      if ( (unsigned int)Feature_MissingShowWinEventOnUnGhost__private_IsEnabledDeviceUsage() )
      {
        if ( !gdwDeferWinEvent )
        {
          v18 = 1;
        }
        xxxWindowEvent(0x8002u, v4, 0, 0, v18);
      }
    }
    xxxSetWindowPos(v4, (__int64 *)v33, rcSrc1.left, rcSrc1.top, 0, 0, v6);
    if ( v41 )
    {
      ThreadUnlock1(v31, v34, v35);
    }
    if ( (v6 & 0x40) != 0 )
    {
      xxxRedrawWindow(v4, 0LL, 0LL, 1157);
    }
    if ( (v6 & 0x10) == 0 && !v42 )
    {
      xxxActivateWindowWithOptions(v4, 0, 0LL, 1LL);
    }
    if ( (_DWORD)v44 )
    {
      v36 = *((_QWORD *)v4 + 2);
      v44 = v36;
      if ( v36 )
      {
        v37 = (__int128 *)INPUTDEST_FROM_PWND(v51, (__int64)v4);
        v53 = *v37;
        v54 = v37[1];
        v55 = v37[2];
        v56 = v37[3];
        v57 = v37[4];
        v58 = v37[5];
        v59 = v37[6];
        ForceCapture(0LL, &v53);
        SetSystemInputSource((__int64)&v46);
        v38 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*((_QWORD *)v4 + 5) + 288LL));
        v42 = 0;
        v39 = v38;
        v48 = v38;
        v45 = *(struct tagQ **)(v36 + 440);
        v41 = 0;
        if ( (unsigned int)AdjustPwndPtiPqForDelegation(
                             (__int64 *)&v45,
                             (__int64 *)&v47,
                             (struct tagTHREADINFO **)&v44,
                             0x201u,
                             &v46,
                             &v42,
                             &v41) )
        {
          v4 = v47;
          PostInputMessage(
            v45,
            v47,
            0x201u,
            0LL,
            v39 | (WORD2(v48) << 16),
            0,
            0LL,
            0LL,
            0,
            &v46,
            0LL,
            0LL,
            v42,
            v41,
            v44);
        }
        else
        {
          v4 = v47;
        }
      }
    }
LABEL_74:
    if ( v43 )
    {
      if ( v4 )
      {
        v2 = *(_QWORD *)v4;
      }
      v40 = (void *)ReferenceDwmApiPort(v31);
      DwmAsyncNotifyAnimationChange(v40, 1, v2);
    }
    xxxNotifyShellOfWindowSwap(a1, (unsigned int **)v4);
    return;
  }
  PostShellHookMessagesEx(2u, *(_QWORD *)a1, 0LL);
  PostIAMShellHookMessage(0x12u, *(_QWORD *)a1);
  if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 25LL) & 8) != 0 )
  {
    PostIAMShellHookMessage(0x12u, *(_QWORD *)v4);
  }
}
