/*
 * XREFs of xxxDestroyWindow
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?UserDisableImeForThread@@YAXPEAUtagTHREADINFO@@_N@Z
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxFW_DestroyIMEWindowIfRequired@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     NtUserDestroyWindow
 *     xxxAddShadow
 *     xxxCancelCoolSwitch
 *     xxxCleanupMotherDesktopWindow
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 *     xxxCsDdeInitialize
 *     xxxDestroyThreadDDEObject
 *     xxxDestroyWindow
 *     xxxDW_DestroyOwnedWindows
 *     xxxEndMenu
 *     xxxMNCancel
 *     xxxMNCloseHierarchy
 *     xxxMNOpenHierarchy
 *     xxxProcessEventMessage
 *     xxxRealDefWindowProc
 *     xxxRemoveShadow
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??0EPOINTFIX@@QEAA@XZ
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ??8?$SharedPointerBase@UtagWND@@@@QEBAEH@Z
 *     ??9?$RedirectedFieldatomClassName@G@tagCLS@@QEBAEAEBG@Z
 *     ??_5@YAAEAW4_TIFLAGS@@AEAW40@W40@@Z
 *     ??_5@YAAEAW4ComputeWindowToActivateStrategy@@AEAW40@W40@@Z
 *     ??B?$HmgLockResultBase@VMETA@@@@QEBA_NXZ
 *     ??B?$RedirectedFieldfsHooks@K@tagKERNELDESKTOPINFO@@QEBAKXZ
 *     ??B?$RedirectedFieldulpChildWindowID@_K@tagWND@@QEBA_KXZ
 *     ??B?$SharedPointerBase@UtagSBINFO@@@@QEAA_KXZ
 *     ??I@YA?AW4_TIFLAGS@@W40@0@Z
 *     ??IRedirectedRecttagWNDrcWindow@tagWND@@QEAAPEAUtagRECT@@XZ
 *     ??S@YA?AW4_TIFLAGS@@W40@@Z
 *     ??U@YA?AW4_TIFLAGS@@W40@0@Z
 *     ?GetActiveWindow@tagQ@@QEBAPEAUtagWND@@XZ
 *     ?GetQ@tagTHREADINFO@@QEBAPEAUtagQ@@XZ
 *     ?HasState@tagWND@@QEBA_NW4WindowPrivateStates@@@Z
 *     ?ImeCanDestroyDefIMEforChild@@YAHPEAUtagWND@@0@Z
 *     ?IsGhostWindow@@YAHPEBUtagWND@@@Z
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndLastActive@UtagWND@@@tagWND@@PEAX@Z
 *     ?PostUnownedNotification@@YAXPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveState@tagWND@@QEAAXW4WindowPrivateStates@@@Z
 *     ?UnlockPointer@@YAPEAPEAXPEAV?$SharedUserObjPointerFieldspwndLastActive@UtagWND@@@tagWND@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxFocusSetInputContext@@YAXPEAUtagWND@@HH@Z
 *     ?xxxHandleGhostRelatedWindowDestruction@@YAXPEAUtagWND@@@Z
 *     ?xxxShowWindow@@YAHPEAUtagWND@@K@Z
 *     ?zzzImeCanDestroyDefIME@@YAHPEAUtagWND@@0@Z
 *     _IsTopLevelWindow
 *     DisassociateShellFrameAppThreads2
 *     DWP_SetHotKey
 *     Feature_Servicing_ImeRefcountingBugcheckHang__private_IsEnabledDeviceUsage
 *     GetThreadpMenuState
 *     IsImmersiveBand
 *     IsInsideUserApiHook
 *     IsMotherDesktopWindow
 *     PostShellHookMessages
 *     QueueShutdownData
 *     SetVisible
 *     SetWF
 *     UnlinkWindow
 *     UserSetLastError
 *     xxxCallCtfHook
 *     xxxDestroyWindow
 *     xxxDW_DestroyOwnedWindows
 *     xxxDW_SendDestroyMessages
 *     xxxEnableWindow
 *     xxxEndMenu
 *     xxxFlushPalette
 *     xxxFreeWindow
 *     xxxRedrawWindow
 *     xxxSendMessage
 *     xxxSendTransformableMessage
 *     xxxSetWindowPos
 *     xxxWindowEvent
 *     zzzAttachThreadInput
 *     zzzEndDeferWinEventNotify
 *     zzzInputFocusLostWindowEvent
 *     zzzInternalDestroyCaret
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxDestroyWindow(__int64 *a1)
{
  __int64 v2; // rcx
  struct tagTHREADINFO *v3; // rsi
  unsigned int v4; // r13d
  int v5; // r14d
  int v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int *v10; // rbx
  int v11; // edx
  int v12; // edx
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // eax
  __int64 ThreadpMenuState; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r15
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rax
  ULONG_PTR v34; // rax
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  struct tagWND *v39; // rcx
  __int64 v40; // rax
  struct tagWND *i; // rbx
  char v42; // cl
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  int *v46; // rax
  __int64 v47; // r8
  struct tagWND *v48; // rbx
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // r15d
  unsigned __int8 v52; // r14
  tagQ *v53; // rax
  __int64 v54; // rcx
  tagQ *v55; // rax
  struct tagWND *v56; // r8
  __int64 v57; // rdx
  __int64 v58; // rcx
  char v59; // bl
  __int64 v60; // r8
  tagQ *v61; // rax
  struct tagQ *v62; // rax
  struct tagQ *v63; // rax
  __int64 v64; // rax
  struct tagWND *v65; // rbx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  EPOINTFIX *v73; // rcx
  EPOINTFIX *v74; // rbx
  __int64 v75; // rdx
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // r8
  int CanDestroyDefIME; // ebx
  __int64 v82; // rcx
  struct tagWND *v83; // r9
  __int64 v84; // r8
  _LIST_ENTRY *v85; // r14
  EPOINTFIX *v86; // rax
  __int64 v87; // rax
  __int64 v88; // r9
  __int64 v89; // rax
  __int64 v90; // r9
  __int64 *v91; // rax
  int v92; // eax
  unsigned int v93; // eax
  __int128 v94; // [rsp+40h] [rbp-49h] BYREF
  __int64 v95; // [rsp+50h] [rbp-39h]
  _QWORD v96[3]; // [rsp+58h] [rbp-31h] BYREF
  __int128 v97; // [rsp+70h] [rbp-19h] BYREF
  __int64 v98; // [rsp+80h] [rbp-9h]
  __int128 v99; // [rsp+88h] [rbp-1h] BYREF
  __int64 v100; // [rsp+98h] [rbp+Fh]
  __int128 v101; // [rsp+A0h] [rbp+17h] BYREF
  struct tagMENUSTATE *v102; // [rsp+F0h] [rbp+67h] BYREF
  int v103; // [rsp+F8h] [rbp+6Fh]

  v3 = PtiCurrent();
  v4 = 0;
  v96[2] = 0LL;
  v100 = 0LL;
  v98 = 0LL;
  v103 = 0;
  v5 = 0;
  v99 = 0LL;
  v97 = 0LL;
  v96[0] = *((_QWORD *)v3 + 53);
  *((_QWORD *)v3 + 53) = v96;
  v96[1] = v2;
  if ( v2 )
  {
    HMLockObject(v2);
  }
  v6 = *(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1;
  if ( v3 != (struct tagTHREADINFO *)a1[2] )
  {
    if ( !v6 || (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 2) == 0 )
    {
      UserSetLastError(5);
      v10 = (unsigned int *)((char *)v3 + 496);
LABEL_22:
      if ( v6 )
      {
        v14 = operator~(0x10000000);
        v15 = operator&(*v10, v14);
        *v10 = operator|(v15, v5);
      }
      LOBYTE(v4) = ThreadUnlock1(v8, v7, v9) == 0;
      return v4;
    }
    HMChangeOwnerThread((__int64)a1, (__int64)v3);
    goto LABEL_9;
  }
  if ( v6 )
  {
LABEL_9:
    v10 = (unsigned int *)((char *)v3 + 496);
    v103 = operator&(*((_DWORD *)v3 + 124), 0x10000000);
    v5 = v103;
    operator|=((_DWORD *)v3 + 124, v11);
    goto LABEL_11;
  }
  v10 = (unsigned int *)((char *)v3 + 496);
LABEL_11:
  if ( tagWND::HasState((__int64)a1, 0x400000) )
  {
    tagWND::RemoveState(v13, v12);
    QueueShutdownData(*a1, 0LL);
  }
  if ( !v6 && !(unsigned int)operator&(*v10, 1) )
  {
    if ( (*gpsi & 4) != 0 && a1 == *((__int64 **)v3 + 99)
      || tagWND::HasState((__int64)a1, 0x10000000) && *((_DWORD *)v3 + 230) == 1 )
    {
      xxxCallCtfHook(5, 4, *a1, 0LL);
    }
    if ( ((*((_BYTE *)v3 + 688) | (unsigned __int8)tagKERNELDESKTOPINFO::RedirectedFieldfsHooks<unsigned long>::operator unsigned long(*((_QWORD *)v3 + 59) + 32LL)) & 0x40) != 0
      && (unsigned int)xxxCallHook(4LL, *a1, 0LL, 5) )
    {
      goto LABEL_22;
    }
    if ( IsInsideUserApiHook() )
    {
      xxxSendMessage(a1, 144LL, 0LL);
    }
  }
  ThreadpMenuState = GetThreadpMenuState(a1[2]);
  if ( ThreadpMenuState )
  {
    if ( a1 == *(__int64 **)(*(_QWORD *)ThreadpMenuState + 8LL) )
    {
      v19 = ThreadpMenuState;
      do
      {
        *(_DWORD *)(ThreadpMenuState + 8) &= ~4u;
        ThreadpMenuState = *(_QWORD *)(ThreadpMenuState + 48);
      }
      while ( ThreadpMenuState );
      if ( (*(_DWORD *)(v19 + 8) & 0x100) == 0 )
      {
        MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
          (MenuStateOwnerLockxxxUnlock *)&v102,
          (struct tagMENUSTATE *)v19);
        xxxEndMenu(v20);
        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(&v102);
      }
    }
  }
  if ( ghwndSwitch == *a1 )
  {
    ghwndSwitch = 0LL;
  }
  v21 = a1[5];
  if ( (*(_BYTE *)(v21 + 31) & 0x40) == 0
    && SharedPointerBase<tagWND>::operator==(a1 + 15, v21, v18, v21)
    && (*(_BYTE *)(v22 + 18) & 0x20) != 0 )
  {
    xxxFlushPalette(a1);
  }
  v23 = (__int64)(a1 + 17);
  v24 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 17));
  if ( tagCLS::RedirectedFieldatomClassName<unsigned short>::operator!=(v24 + 24, (_WORD *)(gpsi + 898LL))
    && (*(_BYTE *)(v25 + 31) & 0xC0) != 0x40
    && HmgLockResultBase<META>::operator bool(a1 + 15) )
  {
    v27 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v26);
    if ( *(_QWORD *)(v27 + 16) != v29 )
    {
      v30 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v28);
      zzzAttachThreadInput(v31, *(_QWORD *)(v30 + 16), 0);
    }
  }
  v32 = a1[5];
  if ( (*(_BYTE *)(v32 + 31) & 0x40) != 0
    && (*(_BYTE *)(v32 + 24) & 4) == 0
    && !IsTopLevelWindow((__int64)a1)
    && HmgLockResultBase<META>::operator bool(a1 + 13) )
  {
    v33 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13));
    *(_QWORD *)&v97 = *((_QWORD *)v3 + 53);
    *((_QWORD *)v3 + 53) = &v97;
    *((_QWORD *)&v97 + 1) = v33;
    HMLockObject(v33);
    tagWND::RedirectedFieldulpChildWindowID<unsigned __int64>::operator unsigned __int64((__int64)a1 + 306);
    v34 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13));
    xxxSendTransformableMessage(v34, 528LL, v35, *a1, 0);
    ThreadUnlock1(v37, v36, v38);
  }
  if ( !(unsigned int)IsMotherDesktopWindow((__int64)a1) )
  {
    SetWF(v39, 0x480u);
  }
  xxxHandleGhostRelatedWindowDestruction((struct tagWND *)a1);
  if ( IsTopLevelWindow((__int64)a1) )
  {
    v40 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(*(_QWORD *)(a1[3] + 8) + 24LL);
    for ( i = (struct tagWND *)SharedPointerBase<tagSBINFO>::operator unsigned __int64(v40 + 112);
          i;
          i = (struct tagWND *)SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)i + 88) )
    {
      if ( (__int64 *)SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)i + 120) == a1
        && v3 != *((struct tagTHREADINFO **)i + 2) )
      {
        PostUnownedNotification(i);
      }
    }
  }
  v42 = *(_BYTE *)(a1[5] + 31);
  if ( (v42 & 0x10) != 0 )
  {
    if ( (v42 & 0x40) != 0 )
    {
      xxxShowWindow((struct tagWND *)a1, gdwPUDFlags & 0x10000);
    }
    else
    {
      xxxSetWindowPos((struct tagWND *)a1, 0, 0, (v6 << 13) + 151);
    }
    if ( (*(_BYTE *)(a1[5] + 31) & 0x10) != 0 )
    {
      SetVisible((struct tagWND *)a1, 0);
      v43 = *((_QWORD *)v3 + 58);
      if ( v43 )
      {
        if ( SharedPointerBase<tagSBINFO>::operator unsigned __int64(*(_QWORD *)(v43 + 8) + 24LL) )
        {
          if ( SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13)) )
          {
            v45 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v44);
            zzzLockDisplayAreaAndInvalidateDCCache(v45, 16, 0LL);
          }
          v46 = (int *)tagWND::RedirectedRecttagWNDrcWindow::operator&((__int64)(a1 + 16));
          xxxRedrawWindow(0LL, v46, 0LL, 133);
        }
      }
    }
  }
  else if ( IsTrayWindow((struct tagWND *)a1, 1) && !IsGhostWindow((const struct tagWND *)a1) )
  {
    PostShellHookMessages(2u, *a1);
  }
  if ( (*(_BYTE *)(a1[5] + 31) & 0x40) == 0 )
  {
    xxxDW_DestroyOwnedWindows((__int64)a1);
    DWP_SetHotKey((struct tagWND *)a1, 0LL, v47);
  }
  if ( !v6 )
  {
    v48 = 0LL;
    v95 = 0LL;
    v94 = 0LL;
    v49 = operator|(0x10u, 2);
    v50 = operator|(v49, 32);
    LODWORD(v102) = operator|(v50, 8);
    v51 = (unsigned int)v102;
    v52 = 0;
    v53 = tagTHREADINFO::GetQ(v3);
    if ( a1 == (__int64 *)tagQ::GetActiveWindow(v53) )
    {
      if ( *(char *)(a1[5] + 31) < 0 && SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 15)) )
      {
        v48 = (struct tagWND *)SharedPointerBase<tagSBINFO>::operator unsigned __int64(v54);
        v52 = 1;
      }
      else
      {
        v48 = (struct tagWND *)a1;
      }
    }
    else
    {
      v55 = tagTHREADINFO::GetQ(v3);
      if ( !tagQ::GetActiveWindow(v55) && (struct tagQ *)gpqForeground == tagTHREADINFO::GetQ(v3) )
      {
        v48 = (struct tagWND *)a1;
        operator|=(&v102);
        v51 = (unsigned int)v102;
      }
    }
    if ( !v48 )
    {
      goto LABEL_108;
    }
    if ( !v52 )
    {
      goto LABEL_93;
    }
    if ( IsImmersiveBand((__int64)v48)
      && *(char *)(*((_QWORD *)v48 + 5) + 20LL) < 0
      && SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)v48 + 120) )
    {
      while ( !tagWND::HasState((__int64)a1, 256) || *(char *)(*((_QWORD *)v56 + 5) + 20LL) < 0 )
      {
        if ( !SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)v56 + 120) )
        {
          goto LABEL_91;
        }
      }
      v48 = v56;
    }
LABEL_91:
    *(_QWORD *)&v94 = *((_QWORD *)v3 + 53);
    *((_QWORD *)v3 + 53) = &v94;
    *((_QWORD *)&v94 + 1) = v48;
    HMLockObject((__int64)v48);
    if ( tagWND::HasState((__int64)a1, 256) )
    {
      xxxEnableWindow(v48, 1);
      v59 = xxxActivateWindowWithOptions(v48, v52 + 2, v51, 1LL);
    }
    else
    {
LABEL_93:
      v59 = xxxActivateWindowWithOptions(v48, v52 + 2, v51, 1LL);
      if ( !v52 )
      {
        goto LABEL_95;
      }
    }
    ThreadUnlock1(v58, v57, v60);
LABEL_95:
    if ( v59 )
    {
      if ( v52 )
      {
        goto LABEL_108;
      }
    }
    else if ( !v52 )
    {
      goto LABEL_100;
    }
    v61 = tagTHREADINFO::GetQ(v3);
    if ( a1 == (__int64 *)tagQ::GetActiveWindow(v61) )
    {
LABEL_100:
      v62 = tagTHREADINFO::GetQ(v3);
      tagQ::SetActiveWindow((__int64)v62, 0LL);
      v63 = tagTHREADINFO::GetQ(v3);
      v64 = tagQ::UnlockFocusWnd((__int64)v63);
      v65 = (struct tagWND *)v64;
      if ( (*gpsi & 4) != 0 && v64 )
      {
        *(_QWORD *)&v99 = *((_QWORD *)v3 + 53);
        *((_QWORD *)v3 + 53) = &v99;
        *((_QWORD *)&v99 + 1) = v64;
        HMLockObject(v64);
        xxxFocusSetInputContext(v65, 0, 0);
        v65 = (struct tagWND *)ThreadUnlock1(v67, v66, v68);
      }
      if ( tagTHREADINFO::GetQ(v3) == (struct tagQ *)gpqForeground )
      {
        if ( v65 )
        {
          zzzInputFocusLostWindowEvent(v65, 9);
        }
        xxxWindowEvent(0x8005u, 0LL, -4, 0, 0);
        xxxWindowEvent(3u, 0LL, 0, 0, 1);
      }
      zzzInternalDestroyCaret();
    }
LABEL_108:
    v23 = (__int64)(a1 + 17);
  }
  v69 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 15));
  if ( v69 )
  {
    if ( HmgLockResultBase<META>::operator bool((_QWORD *)(v69 + 120), v69) )
    {
      do
      {
        v72 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v71);
      }
      while ( HmgLockResultBase<META>::operator bool((_QWORD *)(v72 + 120), v72) );
    }
    if ( a1 == (__int64 *)SharedPointerBase<tagSBINFO>::operator unsigned __int64(v70 + 200) )
    {
      v74 = EPOINTFIX::EPOINTFIX(v73);
      if ( (*(_BYTE *)(_HMPheFromObject(v75) + 25) & 1) != 0 )
      {
        v76 = UnlockPointer((__int64)v74);
        HMAssignmentUnlock(v76);
      }
      else
      {
        v77 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 15));
        v101 = *(_OWORD *)LockPointer(&v94, (__int64)v74, v77);
        HMAssignmentLock((__int64)&v101, 0LL);
      }
    }
  }
  if ( !v6 )
  {
    if ( *(char *)(a1[5] + 19) >= 0 )
    {
      xxxWindowEvent(0x8001u, (struct tagWND *)a1, 0, 0, 0);
    }
    xxxDW_SendDestroyMessages((const struct tagWND *)a1);
  }
  if ( (unsigned int)Feature_Servicing_ImeRefcountingBugcheckHang__private_IsEnabledDeviceUsage() )
  {
    goto LABEL_139;
  }
  if ( (*gpsi & 4) == 0 )
  {
    goto LABEL_139;
  }
  if ( (unsigned int)operator&(*((_DWORD *)v3 + 124), 1) )
  {
    goto LABEL_139;
  }
  if ( !*((_QWORD *)v3 + 99) )
  {
    goto LABEL_139;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(SharedPointerBase<tagSBINFO>::operator unsigned __int64(v23) + 8) + 10LL) & 1) != 0 )
  {
    goto LABEL_139;
  }
  v79 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v78);
  if ( !tagCLS::RedirectedFieldatomClassName<unsigned short>::operator!=(v79 + 24, (_WORD *)(v80 + 898)) || v6 )
  {
    goto LABEL_139;
  }
  if ( (*(_BYTE *)(a1[5] + 31) & 0x40) != 0 )
  {
    if ( HmgLockResultBase<META>::operator bool(a1 + 13)
      && (unsigned int)ImeCanDestroyDefIMEforChild(v83, (struct tagWND *)a1) )
    {
      v82 = *((_QWORD *)v3 + 99);
LABEL_134:
      xxxDestroyWindow(v82);
    }
  }
  else
  {
    ++gdwDeferWinEvent;
    CanDestroyDefIME = zzzImeCanDestroyDefIME(*((struct tagWND **)v3 + 99), (struct tagWND *)a1);
    zzzEndDeferWinEventNotify();
    if ( CanDestroyDefIME )
    {
      v82 = *((_QWORD *)v3 + 99);
      if ( v82 )
      {
        goto LABEL_134;
      }
    }
  }
  if ( *((_QWORD *)v3 + 99) && *((_DWORD *)v3 + 230) == 1 && tagWND::HasState((__int64)a1, 0x10000000) )
  {
    xxxDestroyWindow(v84);
  }
LABEL_139:
  if ( !SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13)) || v6 )
  {
    goto LABEL_149;
  }
  v85 = *(_LIST_ENTRY **)(SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13)) + 16);
  if ( (__int64 *)v85[90].Blink == a1 )
  {
    v86 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)&v85[90].Blink);
    HMAssignmentUnlock((__int64)v86);
    DisassociateShellFrameAppThreads2(v85, (__int64)v3);
  }
  if ( (*(_BYTE *)(a1[5] + 31) & 0xC0) == 0x40 && !IsTopLevelWindow((__int64)a1) )
  {
    v87 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13));
    if ( v88 != *(_QWORD *)(v87 + 16) )
    {
      v89 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13));
      zzzAttachThreadInput(v90, *(_QWORD *)(v89 + 16), 0);
    }
  }
  if ( SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13)) )
  {
    v91 = (__int64 *)SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13));
    UnlinkWindow((__int64)a1, v91);
    SetWF((struct tagWND *)a1, 0x380u);
    xxxFreeWindow((struct tagDESKTOP *)a1, (__int64)v96);
  }
  else
  {
LABEL_149:
    SetWF((struct tagWND *)a1, 0x380u);
    xxxFreeWindow((struct tagDESKTOP *)a1, (__int64)v96);
    if ( v6 )
    {
      v92 = operator~(0x10000000);
      v93 = operator&(*((_DWORD *)v3 + 124), v92);
      *((_DWORD *)v3 + 124) = operator|(v93, v103);
    }
  }
  return 1LL;
}
