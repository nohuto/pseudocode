/*
 * XREFs of xxxWindowEvent
 * Callers:
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?xxxEnableSBCtlArrows@@YAHPEAUtagWND@@I@Z
 *     ?xxxEnableWindowWorker@@YAHPEAUtagWND@@H@Z
 *     ?xxxEnableWndSBArrows@@YAHPEAUtagWND@@II@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMoveSwitchWndHilite@@YAPEAUHWND__@@PEAUtagWND@@PEAUtagSwitchWndInfo@@H@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSetConsoleCaretInfo@@YAHPEAU_CONSOLE_CARET_INFO@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowSwitchWindow@@YAHPEAUtagWND@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     ?zzzInputFocusLostWindowEventImpl@@YAXPEAUtagWND@@PEAUtagQ@@W4INPUTFOCUSEVENTSOURCE@@@Z
 *     ?zzzInputFocusReceivedWindowEventImpl@@YAXPEAUtagWND@@W4INPUTFOCUSEVENTSOURCE@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@K@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     NtUserNotifyWinEvent
 *     xxxCalcClientRect
 *     xxxCancelCoolSwitch
 *     xxxCapture
 *     xxxCreateCaret
 *     xxxCreateWindowEx
 *     xxxDCETrackCaptionButton
 *     xxxDestroyWindow
 *     xxxDragObject
 *     xxxEndScroll
 *     xxxHelpLoop
 *     xxxMNCancel
 *     xxxMNCloseHierarchy
 *     xxxMNOpenHierarchy
 *     xxxMNReleaseCapture
 *     xxxMNSelectItem
 *     xxxMNSetCapture
 *     xxxMNStartMenu
 *     xxxMNSwitchToAlternateMenu
 *     xxxRealDefWindowProc
 *     xxxSBWndProc
 *     xxxSendMenuSelect
 *     xxxSetScrollBar
 *     xxxSwitchDesktop
 *     xxxSystemParametersInfoWorker
 *     xxxTrackCaptionButton
 *     xxxTrackPopupMenuEx
 *     zzzInternalDestroyCaret
 *     zzzInternalHideCaret
 *     zzzInternalShowCaret
 *     zzzSetCaretPos
 *     zzzUpdateCursorImage
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ??1?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HOOK@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?DoGlobalTSFWork@@YAXKPEAUtagWND@@JJKKPEAUtagTHREADINFO@@K@Z
 *     ?xxxDoLocalTSFWork@@YAXKPEAUtagWND@@JJKKPEAUtagTHREADINFO@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CategoryMaskFromEvent
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     xxxProcessNotifyWinEvent
 *     xxxProcessTSFEvent
 */

void __fastcall xxxWindowEvent(unsigned int a1, struct tagWND *a2, int a3, int a4, int a5)
{
  int v5; // r13d
  unsigned int DLT; // eax
  tagDomLock *DomainLockRef; // rax
  char *v9; // rbx
  int v10; // edi
  tagDomLock *v11; // rcx
  int v12; // edx
  unsigned int v13; // ebx
  int v14; // r15d
  bool v15; // zf
  _QWORD *ThreadWin32Thread; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  PERESOURCE *v19; // rax
  __int64 v20; // rdi
  __int64 *v21; // rax
  __int64 v22; // r8
  int v23; // ecx
  __int64 v24; // rsi
  struct tagWND *v25; // rax
  HANDLE ThreadId; // rax
  _KTHREAD *v27; // rcx
  ULONG64 v28; // rcx
  __int64 *v29; // rax
  char v30; // dl
  int v31; // r15d
  __int64 v32; // rsi
  int v33; // ecx
  __int64 v34; // r15
  HANDLE v35; // rax
  int v36; // eax
  __int64 v37; // rcx
  unsigned int v38; // eax
  tagDomLock *v39; // rax
  char *v40; // rbx
  int v41; // edi
  tagDomLock *v42; // rcx
  __int64 *v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rdx
  char v46; // al
  __int64 **v47; // rcx
  int v48; // eax
  __int64 *v49; // rax
  __int64 v50; // rcx
  unsigned int v51; // [rsp+20h] [rbp-E0h]
  unsigned int v52; // [rsp+28h] [rbp-D8h]
  unsigned int v53; // [rsp+40h] [rbp-C0h]
  unsigned int v57; // [rsp+58h] [rbp-A8h]
  struct tagTHREADINFO *v58; // [rsp+60h] [rbp-A0h]
  __int64 v59; // [rsp+68h] [rbp-98h]
  __int64 v60; // [rsp+70h] [rbp-90h] BYREF
  __int64 v61; // [rsp+78h] [rbp-88h]
  void (*v62)(void); // [rsp+80h] [rbp-80h]
  HANDLE ThreadProcessId; // [rsp+88h] [rbp-78h]
  __int64 v64; // [rsp+90h] [rbp-70h]
  HANDLE v65; // [rsp+98h] [rbp-68h]
  _QWORD v66[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v67[3]; // [rsp+B0h] [rbp-50h] BYREF
  tagDomLock *v68; // [rsp+C8h] [rbp-38h]
  char v69; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v70; // [rsp+D8h] [rbp-28h]
  char v71; // [rsp+E0h] [rbp-20h]
  __int64 v72; // [rsp+E8h] [rbp-18h]
  char v73; // [rsp+F0h] [rbp-10h]
  tagDomLock *v74; // [rsp+F8h] [rbp-8h] BYREF
  char v75; // [rsp+100h] [rbp+0h] BYREF
  __int64 v76; // [rsp+108h] [rbp+8h]
  char v77; // [rsp+110h] [rbp+10h]
  __int64 v78; // [rsp+118h] [rbp+18h]
  char v79; // [rsp+120h] [rbp+20h]

  v5 = 0;
  v67[2] = 0LL;
  DLT = DLT_WINEVENT::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v75 = 1;
  v9 = &v75;
  v74 = DomainLockRef;
  v10 = 0;
  v76 = gDomainDummyLock;
  v78 = 0LL;
  v79 = 0;
  v77 = 0;
  do
  {
    v11 = (tagDomLock *)*((_QWORD *)v9 - 1);
    if ( v11 )
    {
      if ( *v9 )
      {
        tagDomLock::LockExclusive(v11);
      }
      else
      {
        tagDomLock::LockShared(v11);
      }
    }
    ++v10;
    v9 += 16;
  }
  while ( !v10 );
  v12 = 256;
  v79 = 1;
  if ( a1 < 0x7FFFFF10 )
  {
    goto LABEL_24;
  }
  if ( a1 == 2147483408 )
  {
    v13 = 1;
    goto LABEL_12;
  }
  if ( a1 - 2147483409 > 1 )
  {
LABEL_24:
    v13 = 0;
    if ( a1 < 0x7FFFFF00 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    v13 = 2;
  }
  if ( a1 > 0x80000002 )
  {
    if ( a1 != -2147483645 )
    {
      if ( a1 + 2147483644 > 1 )
      {
        goto LABEL_12;
      }
      v14 = 4096;
      v5 = 1;
      goto LABEL_13;
    }
LABEL_36:
    v14 = 512;
    v5 = 1;
    goto LABEL_13;
  }
  if ( a1 == -2147483646 )
  {
    goto LABEL_36;
  }
  if ( a1 != 2147483392 && a1 != 2147483393 )
  {
    if ( a1 == 0x80000000 || a1 == -2147483647 )
    {
      v14 = 256;
      v5 = 1;
      goto LABEL_13;
    }
LABEL_12:
    v14 = 0;
    goto LABEL_13;
  }
  v14 = 1024;
  v5 = 1;
LABEL_13:
  if ( a1 - 16392 <= 0x3FFC )
  {
    goto LABEL_53;
  }
  if ( a1 == 32780 )
  {
    v12 = 8;
    goto LABEL_54;
  }
  if ( a1 == 32779 )
  {
    v12 = 64;
    goto LABEL_54;
  }
  if ( a1 > 0x800E )
  {
    if ( a1 <= 0x80000001 )
    {
      if ( a1 == -2147483647 )
      {
        goto LABEL_54;
      }
      if ( a1 > 0x7FFFFF20 )
      {
        if ( a1 == 2147483440 )
        {
          goto LABEL_54;
        }
        v15 = a1 == 0x80000000;
      }
      else
      {
        if ( a1 == 2147483424 || a1 == 2147483408 || a1 == 2147483409 )
        {
          goto LABEL_54;
        }
        v15 = a1 == 2147483410;
      }
      if ( v15 )
      {
        goto LABEL_54;
      }
      goto LABEL_53;
    }
    switch ( a1 )
    {
      case 0x80000002:
      case 0x80000003:
      case 0x80000006:
      case 0x80000007:
        break;
      case 0x80000004:
      case 0x80000005:
        v12 = 512;
        break;
      default:
        goto LABEL_53;
    }
  }
  else
  {
    if ( a1 == 32782 )
    {
      v12 = 16;
      goto LABEL_54;
    }
    if ( a1 <= 0x4001 )
    {
      if ( a1 == 16385 )
      {
LABEL_40:
        v12 = 2;
        goto LABEL_54;
      }
      if ( a1 == 4 || a1 == 5 || a1 - 6 <= 1 )
      {
        v12 = 1;
        goto LABEL_54;
      }
LABEL_53:
      v12 = 0x8000;
      goto LABEL_54;
    }
    if ( a1 > 0x8005 )
    {
      if ( a1 == 32778 )
      {
        v12 = 32;
        goto LABEL_54;
      }
      goto LABEL_53;
    }
    if ( a1 != 32773 )
    {
      switch ( a1 )
      {
        case 0x4002u:
        case 0x4003u:
        case 0x4004u:
        case 0x4005u:
        case 0x4006u:
        case 0x4007u:
          goto LABEL_40;
        default:
          goto LABEL_53;
      }
    }
    v12 = 4;
  }
LABEL_54:
  if ( (v12 & *(_DWORD *)(gpsi + 1892LL)) == 0 && !v13 && !v5 )
  {
    goto LABEL_164;
  }
  ThreadWin32Thread = (_QWORD *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( !ThreadWin32Thread || !*ThreadWin32Thread )
  {
    goto LABEL_164;
  }
  v19 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v18, v17);
  v20 = 0LL;
  if ( !ExIsResourceAcquiredSharedLite(*v19) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v59 = 0LL;
  v21 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v21 )
  {
    v22 = *v21;
    v59 = *v21;
  }
  else
  {
    v22 = 0LL;
  }
  if ( (a5 & 0x11) != 0x11 && a2 && *(char *)(*((_QWORD *)a2 + 5) + 19LL) < 0 )
  {
    goto LABEL_164;
  }
  v23 = a5 | 2;
  if ( (*(_DWORD *)(v22 + 496) & 0x10000001) == 0 )
  {
    v23 = a5;
  }
  v53 = v23;
  if ( (v23 & 1) != 0 && a2 )
  {
    v24 = *((_QWORD *)a2 + 2);
    v25 = 0LL;
    if ( (v23 & 0x10) == 0 )
    {
      v25 = a2;
    }
    a2 = v25;
  }
  else
  {
    v24 = v22;
  }
  v58 = (struct tagTHREADINFO *)v24;
  ThreadId = PsGetThreadId(*(PETHREAD *)v24);
  v27 = *(_KTHREAD **)v24;
  v65 = ThreadId;
  v64 = *(_QWORD *)(v24 + 432);
  ThreadProcessId = PsGetThreadProcessId(v27);
  if ( (v53 & 0x20) != 0 )
  {
    LODWORD(v28) = _InterlockedIncrement(&gcWinEvents);
  }
  else
  {
    v28 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  v57 = v28;
  v67[0] = *(_QWORD *)(v59 + 424);
  *(_QWORD *)(v59 + 424) = v67;
  v67[1] = a2;
  if ( a2 )
  {
    HMLockObject((__int64)a2);
  }
  v29 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v29 )
  {
    v20 = *v29;
  }
  v60 = *(_QWORD *)(v20 + 16);
  *(_QWORD *)(v20 + 16) = &v60;
  v62 = (void (*)(void))DereferenceW32Thread;
  v61 = v24;
  ReferenceW32Thread(v24);
  v30 = v53;
  if ( (v53 & 2) == 0 )
  {
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainWinEventLock) != 1 )
    {
      __int2c();
    }
    PsGetCurrentThreadId();
    v30 = v53;
  }
  if ( v5 && (*(_DWORD *)(*(_QWORD *)(v24 + 432) + 824LL) & 0x1000000) != 0 )
  {
    v52 = v14;
    v31 = a3;
    xxxDoLocalTSFWork(a1, a2, a3, a4, v30, v52, (struct tagTHREADINFO *)v24, v57);
  }
  else
  {
    v31 = a3;
  }
  if ( v13 )
  {
    DoGlobalTSFWork(a1, a2, v31, a4, v51, v13, (PETHREAD *)v24, v57);
  }
  if ( ((unsigned int)CategoryMaskFromEvent(a1) & *(_DWORD *)(gpsi + 1892LL)) == 0 )
  {
    PopAndFreeW32ThreadLock((__int64)&v60);
    ThreadUnlock1();
LABEL_164:
    DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::~ObjectLockRecursive<>((__int64)&v74);
    return;
  }
  v32 = gpWinEventHooks;
  if ( !gpWinEventHooks )
  {
    goto LABEL_153;
  }
  while ( 1 )
  {
    v33 = *(_DWORD *)(v32 + 40);
    v34 = *(_QWORD *)(v32 + 24);
    if ( (v33 & 1) == 0 && *(_DWORD *)(v32 + 32) <= a1 && a1 <= *(_DWORD *)(v32 + 36) )
    {
      v35 = *(HANDLE *)(v32 + 48);
      if ( (!v35 || v35 == ThreadProcessId) && ((v33 & 4) == 0 || v64 != *(_QWORD *)(*(_QWORD *)(v32 + 16) + 432LL)) )
      {
        v36 = *(_DWORD *)(v32 + 56);
        if ( (!v36 || v36 == (_DWORD)v65) && ((v33 & 2) == 0 || v58 != *(struct tagTHREADINFO **)(v32 + 16)) )
        {
          v37 = *(_QWORD *)(*(_QWORD *)(v32 + 16) + 464LL);
          if ( v37 == *(_QWORD *)(v59 + 464) || a1 == 32 || v37 == *((_QWORD *)v58 + 58) && a1 + 2147483646 <= 1 )
          {
            break;
          }
        }
      }
    }
LABEL_145:
    v32 = v34;
    if ( !v34 )
    {
      goto LABEL_153;
    }
  }
  v38 = DLT_HANDLEMANAGER::getDLT();
  v39 = (tagDomLock *)GetDomainLockRef(v38);
  v69 = 0;
  v40 = &v69;
  v68 = v39;
  v70 = gDomainDummyLock;
  v71 = 0;
  v41 = 0;
  v72 = 0LL;
  v73 = 0;
  do
  {
    v42 = (tagDomLock *)*((_QWORD *)v40 - 1);
    if ( v42 )
    {
      if ( *v40 )
      {
        tagDomLock::LockExclusive(v42);
      }
      else
      {
        tagDomLock::LockShared(v42);
      }
    }
    ++v41;
    v40 += 16;
  }
  while ( !v41 );
  v73 = 1;
  if ( (*(_BYTE *)(_HMPheFromObject(v32) + 25) & 1) == 0 )
  {
    if ( v73 && v68 )
    {
      if ( v69 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v68);
      }
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainWinEventLock) != 1 )
    {
      __int2c();
    }
    if ( dword_1C0364170 )
    {
      v43 = (__int64 *)Win32AllocPoolZInit(72LL, 2037281621LL);
      if ( !v43 )
      {
        goto LABEL_153;
      }
    }
    else
    {
      dword_1C0364170 = 1;
      v43 = &qword_1C03653C0;
    }
    v43[2] = 0LL;
    v66[0] = v43 + 2;
    v66[1] = v32;
    HMAssignmentLock((__int64)v66, 0LL);
    if ( a2 )
    {
      v44 = *(_QWORD *)a2;
    }
    else
    {
      v44 = 0LL;
    }
    v43[4] = v44;
    *((_DWORD *)v43 + 10) = a3;
    *((_DWORD *)v43 + 11) = a4;
    *((_DWORD *)v43 + 7) = a1;
    *((_DWORD *)v43 + 12) = (unsigned int)PsGetThreadId(*(PETHREAD *)v58);
    *(__int64 *)((char *)v43 + 52) = v57;
    *((_DWORD *)v43 + 6) = 0;
    v46 = ~(unsigned __int8)(*(_DWORD *)(v32 + 40) >> 1);
    v43[8] = 0LL;
    *((_DWORD *)v43 + 14) = v46 & 4;
    v43[1] = (__int64)v43;
    *v43 = (__int64)v43;
    if ( (*(_DWORD *)(v32 + 40) & 8) != 0 && a1 + 2147483646 <= 3 )
    {
      v45 = *((unsigned int *)v43 + 14);
      if ( *(_QWORD *)(v32 + 16) != gptiCurrent )
      {
        v45 = 4LL;
      }
      *((_DWORD *)v43 + 14) = v45;
    }
    v47 = (__int64 **)gPendingNotifiesList[1];
    if ( *v47 != (__int64 *)gPendingNotifiesList[0] )
    {
      __fastfail(3u);
    }
    *v43 = gPendingNotifiesList[0];
    v43[1] = (__int64)v47;
    *v47 = v43;
    gPendingNotifiesList[1] = v43;
    v48 = *((_DWORD *)v43 + 14) | v53;
    *((_DWORD *)v43 + 14) = v48;
    if ( (v48 & 4) != 0 )
    {
      v48 &= ~2u;
      *((_DWORD *)v43 + 14) = v48;
    }
    if ( (v48 & 2) == 0 )
    {
      v34 = xxxProcessNotifyWinEvent((__int64)v43, v45);
    }
    goto LABEL_145;
  }
  if ( v73 && v68 )
  {
    if ( v69 )
    {
      tagDomLock::UnLockExclusive();
    }
    else
    {
      tagDomLock::UnLockShared(v68);
    }
  }
LABEL_153:
  v49 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v49 )
  {
    v50 = *v49;
  }
  else
  {
    v50 = 0LL;
  }
  *(_QWORD *)(v50 + 16) = v60;
  if ( v61 )
  {
    v62();
  }
  ThreadUnlock1();
  if ( v79 && v74 )
  {
    if ( v75 )
    {
      tagDomLock::UnLockExclusive();
    }
    else
    {
      tagDomLock::UnLockShared(v74);
    }
  }
}
