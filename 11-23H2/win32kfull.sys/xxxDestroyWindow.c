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
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 *v21; // r15
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rax
  ULONG_PTR v32; // rax
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  struct tagWND *v37; // rcx
  __int64 v38; // rax
  struct tagWND *i; // rbx
  char v40; // cl
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  int *v44; // rax
  __int64 v45; // r8
  struct tagWND *v46; // rbx
  unsigned int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // r15d
  unsigned __int8 v50; // r14
  tagQ *v51; // rax
  __int64 v52; // rcx
  tagQ *v53; // rax
  struct tagWND *v54; // r8
  __int64 v55; // rdx
  __int64 v56; // rcx
  char v57; // bl
  __int64 v58; // r8
  tagQ *v59; // rax
  struct tagQ *v60; // rax
  struct tagQ *v61; // rax
  __int64 v62; // rax
  struct tagWND *v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  EPOINTFIX *v71; // rcx
  EPOINTFIX *v72; // rbx
  __int64 v73; // rdx
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // r8
  int CanDestroyDefIME; // ebx
  __int64 *v80; // rcx
  struct tagWND *v81; // r9
  __int64 *v82; // r8
  _LIST_ENTRY *v83; // r14
  EPOINTFIX *v84; // rax
  __int64 v85; // rax
  __int64 v86; // r9
  __int64 v87; // rax
  __int64 v88; // r9
  __int64 *v89; // rax
  int v90; // eax
  unsigned int v91; // eax
  __int128 v92; // [rsp+40h] [rbp-49h] BYREF
  __int64 v93; // [rsp+50h] [rbp-39h]
  _QWORD v94[3]; // [rsp+58h] [rbp-31h] BYREF
  __int128 v95; // [rsp+70h] [rbp-19h] BYREF
  __int64 v96; // [rsp+80h] [rbp-9h]
  __int128 v97; // [rsp+88h] [rbp-1h] BYREF
  __int64 v98; // [rsp+98h] [rbp+Fh]
  __int128 v99; // [rsp+A0h] [rbp+17h] BYREF
  struct tagMENUSTATE *v100; // [rsp+F0h] [rbp+67h] BYREF
  int v101; // [rsp+F8h] [rbp+6Fh]

  v3 = PtiCurrent();
  v4 = 0;
  v94[2] = 0LL;
  v98 = 0LL;
  v96 = 0LL;
  v101 = 0;
  v5 = 0;
  v97 = 0LL;
  v95 = 0LL;
  v94[0] = *((_QWORD *)v3 + 53);
  *((_QWORD *)v3 + 53) = v94;
  v94[1] = v2;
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
    v101 = operator&(*((_DWORD *)v3 + 124), 0x10000000);
    v5 = v101;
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
      && (unsigned int)xxxCallHook(4, *a1, 0LL, 5) )
    {
      goto LABEL_22;
    }
    if ( IsInsideUserApiHook() )
    {
      xxxSendMessage((unsigned __int64 *)a1, 0x90u, 0LL, 0LL);
    }
  }
  ThreadpMenuState = GetThreadpMenuState(a1[2]);
  if ( ThreadpMenuState )
  {
    if ( a1 == *(__int64 **)(*(_QWORD *)ThreadpMenuState + 8LL) )
    {
      v18 = ThreadpMenuState;
      do
      {
        *(_DWORD *)(ThreadpMenuState + 8) &= ~4u;
        ThreadpMenuState = *(_QWORD *)(ThreadpMenuState + 48);
      }
      while ( ThreadpMenuState );
      if ( (*(_DWORD *)(v18 + 8) & 0x100) == 0 )
      {
        MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
          (MenuStateOwnerLockxxxUnlock *)&v100,
          (struct tagMENUSTATE *)v18);
        xxxEndMenu(v19);
        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(&v100);
      }
    }
  }
  if ( ghwndSwitch == *a1 )
  {
    ghwndSwitch = 0LL;
  }
  if ( (*(_BYTE *)(a1[5] + 31) & 0x40) == 0
    && SharedPointerBase<tagWND>::operator==(a1 + 15)
    && (*(_BYTE *)(v20 + 18) & 0x20) != 0 )
  {
    xxxFlushPalette(a1);
  }
  v21 = a1 + 17;
  v22 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 17));
  if ( tagCLS::RedirectedFieldatomClassName<unsigned short>::operator!=(v22 + 24, (_WORD *)(gpsi + 898LL))
    && (*(_BYTE *)(v23 + 31) & 0xC0) != 0x40
    && HmgLockResultBase<META>::operator bool(a1 + 15) )
  {
    v25 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v24);
    if ( *(_QWORD *)(v25 + 16) != v27 )
    {
      v28 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v26);
      zzzAttachThreadInput(v29, *(_QWORD *)(v28 + 16), 0);
    }
  }
  v30 = a1[5];
  if ( (*(_BYTE *)(v30 + 31) & 0x40) != 0
    && (*(_BYTE *)(v30 + 24) & 4) == 0
    && !IsTopLevelWindow((__int64)a1)
    && HmgLockResultBase<META>::operator bool(a1 + 13) )
  {
    v31 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13));
    *(_QWORD *)&v95 = *((_QWORD *)v3 + 53);
    *((_QWORD *)v3 + 53) = &v95;
    *((_QWORD *)&v95 + 1) = v31;
    HMLockObject(v31);
    tagWND::RedirectedFieldulpChildWindowID<unsigned __int64>::operator unsigned __int64((__int64)a1 + 306);
    v32 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13));
    xxxSendTransformableMessage(v32, 528LL, v33, *a1, 0);
    ThreadUnlock1(v35, v34, v36);
  }
  if ( !(unsigned int)IsMotherDesktopWindow((__int64)a1) )
  {
    SetWF(v37, 0x480u);
  }
  xxxHandleGhostRelatedWindowDestruction((struct tagWND *)a1);
  if ( IsTopLevelWindow((__int64)a1) )
  {
    v38 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(*(_QWORD *)(a1[3] + 8) + 24LL);
    for ( i = (struct tagWND *)SharedPointerBase<tagSBINFO>::operator unsigned __int64(v38 + 112);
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
  v40 = *(_BYTE *)(a1[5] + 31);
  if ( (v40 & 0x10) != 0 )
  {
    if ( (v40 & 0x40) != 0 )
    {
      xxxShowWindow((struct tagWND *)a1, gdwPUDFlags & 0x10000);
    }
    else
    {
      xxxSetWindowPos((struct tagWND *)a1, 0LL, 0, 0, 0, 0, (v6 << 13) + 151);
    }
    if ( (*(_BYTE *)(a1[5] + 31) & 0x10) != 0 )
    {
      SetVisible((struct tagWND *)a1, 0);
      v41 = *((_QWORD *)v3 + 58);
      if ( v41 )
      {
        if ( SharedPointerBase<tagSBINFO>::operator unsigned __int64(*(_QWORD *)(v41 + 8) + 24LL) )
        {
          if ( SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13)) )
          {
            v43 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v42);
            zzzLockDisplayAreaAndInvalidateDCCache(v43, 16, 0LL);
          }
          v44 = (int *)tagWND::RedirectedRecttagWNDrcWindow::operator&((__int64)(a1 + 16));
          xxxRedrawWindow(0LL, v44, 0LL, 133);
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
    DWP_SetHotKey((struct tagWND *)a1, 0LL, v45);
  }
  if ( !v6 )
  {
    v46 = 0LL;
    v93 = 0LL;
    v92 = 0LL;
    v47 = operator|(0x10u, 2);
    v48 = operator|(v47, 32);
    LODWORD(v100) = operator|(v48, 8);
    v49 = (unsigned int)v100;
    v50 = 0;
    v51 = tagTHREADINFO::GetQ(v3);
    if ( a1 == (__int64 *)tagQ::GetActiveWindow(v51) )
    {
      if ( *(char *)(a1[5] + 31) < 0 && SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 15)) )
      {
        v46 = (struct tagWND *)SharedPointerBase<tagSBINFO>::operator unsigned __int64(v52);
        v50 = 1;
      }
      else
      {
        v46 = (struct tagWND *)a1;
      }
    }
    else
    {
      v53 = tagTHREADINFO::GetQ(v3);
      if ( !tagQ::GetActiveWindow(v53) && (struct tagQ *)gpqForeground == tagTHREADINFO::GetQ(v3) )
      {
        v46 = (struct tagWND *)a1;
        operator|=(&v100);
        v49 = (unsigned int)v100;
      }
    }
    if ( !v46 )
    {
      goto LABEL_108;
    }
    if ( !v50 )
    {
      goto LABEL_93;
    }
    if ( IsImmersiveBand((__int64)v46)
      && *(char *)(*((_QWORD *)v46 + 5) + 20LL) < 0
      && SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)v46 + 120) )
    {
      while ( !tagWND::HasState((__int64)a1, 256) || *(char *)(*((_QWORD *)v54 + 5) + 20LL) < 0 )
      {
        if ( !SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)v54 + 120) )
        {
          goto LABEL_91;
        }
      }
      v46 = v54;
    }
LABEL_91:
    *(_QWORD *)&v92 = *((_QWORD *)v3 + 53);
    *((_QWORD *)v3 + 53) = &v92;
    *((_QWORD *)&v92 + 1) = v46;
    HMLockObject((__int64)v46);
    if ( tagWND::HasState((__int64)a1, 256) )
    {
      xxxEnableWindow(v46, 1);
      v57 = xxxActivateWindowWithOptions(v46, v50 + 2, v49, 1LL);
    }
    else
    {
LABEL_93:
      v57 = xxxActivateWindowWithOptions(v46, v50 + 2, v49, 1LL);
      if ( !v50 )
      {
        goto LABEL_95;
      }
    }
    ThreadUnlock1(v56, v55, v58);
LABEL_95:
    if ( v57 )
    {
      if ( v50 )
      {
        goto LABEL_108;
      }
    }
    else if ( !v50 )
    {
      goto LABEL_100;
    }
    v59 = tagTHREADINFO::GetQ(v3);
    if ( a1 == (__int64 *)tagQ::GetActiveWindow(v59) )
    {
LABEL_100:
      v60 = tagTHREADINFO::GetQ(v3);
      tagQ::SetActiveWindow((__int64)v60, 0LL);
      v61 = tagTHREADINFO::GetQ(v3);
      v62 = tagQ::UnlockFocusWnd((__int64)v61);
      v63 = (struct tagWND *)v62;
      if ( (*gpsi & 4) != 0 && v62 )
      {
        *(_QWORD *)&v97 = *((_QWORD *)v3 + 53);
        *((_QWORD *)v3 + 53) = &v97;
        *((_QWORD *)&v97 + 1) = v62;
        HMLockObject(v62);
        xxxFocusSetInputContext(v63, 0, 0);
        v63 = (struct tagWND *)ThreadUnlock1(v65, v64, v66);
      }
      if ( tagTHREADINFO::GetQ(v3) == (struct tagQ *)gpqForeground )
      {
        if ( v63 )
        {
          zzzInputFocusLostWindowEvent(v63, 9);
        }
        xxxWindowEvent(0x8005u, 0LL, -4, 0, 0);
        xxxWindowEvent(3u, 0LL, 0, 0, 1);
      }
      zzzInternalDestroyCaret();
    }
LABEL_108:
    v21 = a1 + 17;
  }
  v67 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 15));
  if ( v67 )
  {
    if ( HmgLockResultBase<META>::operator bool((_QWORD *)(v67 + 120)) )
    {
      do
      {
        v70 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v69);
      }
      while ( HmgLockResultBase<META>::operator bool((_QWORD *)(v70 + 120)) );
    }
    if ( a1 == (__int64 *)SharedPointerBase<tagSBINFO>::operator unsigned __int64(v68 + 200) )
    {
      v72 = EPOINTFIX::EPOINTFIX(v71);
      if ( (*(_BYTE *)(_HMPheFromObject(v73) + 25) & 1) != 0 )
      {
        v74 = UnlockPointer((__int64)v72);
        HMAssignmentUnlock(v74);
      }
      else
      {
        v75 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 15));
        v99 = *(_OWORD *)LockPointer(&v92, (__int64)v72, v75);
        HMAssignmentLock((__int64)&v99, 0LL);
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
  if ( (*(_BYTE *)(*(_QWORD *)(SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)v21) + 8) + 10LL) & 1) != 0 )
  {
    goto LABEL_139;
  }
  v77 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v76);
  if ( !tagCLS::RedirectedFieldatomClassName<unsigned short>::operator!=(v77 + 24, (_WORD *)(v78 + 898)) || v6 )
  {
    goto LABEL_139;
  }
  if ( (*(_BYTE *)(a1[5] + 31) & 0x40) != 0 )
  {
    if ( HmgLockResultBase<META>::operator bool(a1 + 13)
      && (unsigned int)ImeCanDestroyDefIMEforChild(v81, (struct tagWND *)a1) )
    {
      v80 = (__int64 *)*((_QWORD *)v3 + 99);
LABEL_134:
      xxxDestroyWindow(v80);
    }
  }
  else
  {
    ++gdwDeferWinEvent;
    CanDestroyDefIME = zzzImeCanDestroyDefIME(*((struct tagWND **)v3 + 99), (struct tagWND *)a1);
    zzzEndDeferWinEventNotify();
    if ( CanDestroyDefIME )
    {
      v80 = (__int64 *)*((_QWORD *)v3 + 99);
      if ( v80 )
      {
        goto LABEL_134;
      }
    }
  }
  if ( *((_QWORD *)v3 + 99) && *((_DWORD *)v3 + 230) == 1 && tagWND::HasState((__int64)a1, 0x10000000) )
  {
    xxxDestroyWindow(v82);
  }
LABEL_139:
  if ( !SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13)) || v6 )
  {
    goto LABEL_149;
  }
  v83 = *(_LIST_ENTRY **)(SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13)) + 16);
  if ( (__int64 *)v83[90].Blink == a1 )
  {
    v84 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)&v83[90].Blink);
    HMAssignmentUnlock((__int64)v84);
    DisassociateShellFrameAppThreads2(v83, (__int64)v3);
  }
  if ( (*(_BYTE *)(a1[5] + 31) & 0xC0) == 0x40 && !IsTopLevelWindow((__int64)a1) )
  {
    v85 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13));
    if ( v86 != *(_QWORD *)(v85 + 16) )
    {
      v87 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13));
      zzzAttachThreadInput(v88, *(_QWORD *)(v87 + 16), 0);
    }
  }
  if ( SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13)) )
  {
    v89 = (__int64 *)SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)(a1 + 13));
    UnlinkWindow((__int64)a1, v89);
    SetWF((struct tagWND *)a1, 0x380u);
    xxxFreeWindow((struct tagDESKTOP *)a1, (__int64)v94);
  }
  else
  {
LABEL_149:
    SetWF((struct tagWND *)a1, 0x380u);
    xxxFreeWindow((struct tagDESKTOP *)a1, (__int64)v94);
    if ( v6 )
    {
      v90 = operator~(0x10000000);
      v91 = operator&(*((_DWORD *)v3 + 124), v90);
      *((_DWORD *)v3 + 124) = operator|(v91, v101);
    }
  }
  return 1LL;
}
