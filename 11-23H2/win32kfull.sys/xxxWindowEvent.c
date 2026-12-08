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
  PERESOURCE *v17; // rax
  __int64 v18; // rdi
  __int64 *v19; // rax
  __int64 v20; // r8
  int v21; // ecx
  __int64 v22; // rsi
  struct tagWND *v23; // rax
  HANDLE ThreadId; // rax
  _KTHREAD *v25; // rcx
  ULONG64 v26; // rcx
  __int64 *v27; // rax
  char v28; // dl
  int v29; // r15d
  __int64 v30; // rsi
  int v31; // ecx
  __int64 v32; // r15
  HANDLE v33; // rax
  int v34; // eax
  __int64 v35; // rcx
  unsigned int v36; // eax
  tagDomLock *v37; // rax
  char *v38; // rbx
  int v39; // edi
  tagDomLock *v40; // rcx
  __int64 *v41; // rbx
  __int64 v42; // rax
  char v43; // al
  int v44; // edx
  __int64 **v45; // rcx
  int v46; // eax
  __int64 *v47; // rax
  __int64 v48; // rcx
  unsigned int v49; // [rsp+20h] [rbp-E0h]
  unsigned int v50; // [rsp+28h] [rbp-D8h]
  unsigned int v51; // [rsp+40h] [rbp-C0h]
  unsigned int v55; // [rsp+58h] [rbp-A8h]
  struct tagTHREADINFO *v56; // [rsp+60h] [rbp-A0h]
  __int64 v57; // [rsp+68h] [rbp-98h]
  __int64 v58; // [rsp+70h] [rbp-90h] BYREF
  __int64 v59; // [rsp+78h] [rbp-88h]
  void (*v60)(void); // [rsp+80h] [rbp-80h]
  HANDLE ThreadProcessId; // [rsp+88h] [rbp-78h]
  __int64 v62; // [rsp+90h] [rbp-70h]
  HANDLE v63; // [rsp+98h] [rbp-68h]
  _QWORD v64[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v65[3]; // [rsp+B0h] [rbp-50h] BYREF
  tagDomLock *v66; // [rsp+C8h] [rbp-38h]
  char v67; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v68; // [rsp+D8h] [rbp-28h]
  char v69; // [rsp+E0h] [rbp-20h]
  __int64 v70; // [rsp+E8h] [rbp-18h]
  char v71; // [rsp+F0h] [rbp-10h]
  tagDomLock *v72; // [rsp+F8h] [rbp-8h] BYREF
  char v73; // [rsp+100h] [rbp+0h] BYREF
  __int64 v74; // [rsp+108h] [rbp+8h]
  char v75; // [rsp+110h] [rbp+10h]
  __int64 v76; // [rsp+118h] [rbp+18h]
  char v77; // [rsp+120h] [rbp+20h]

  v5 = 0;
  v65[2] = 0LL;
  DLT = DLT_WINEVENT::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v73 = 1;
  v9 = &v73;
  v72 = DomainLockRef;
  v10 = 0;
  v74 = gDomainDummyLock;
  v76 = 0LL;
  v77 = 0;
  v75 = 0;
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
  v77 = 1;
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
  v17 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  v18 = 0LL;
  if ( !ExIsResourceAcquiredSharedLite(*v17) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v57 = 0LL;
  v19 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v19 )
  {
    v20 = *v19;
    v57 = *v19;
  }
  else
  {
    v20 = 0LL;
  }
  if ( (a5 & 0x11) != 0x11 && a2 && *(char *)(*((_QWORD *)a2 + 5) + 19LL) < 0 )
  {
    goto LABEL_164;
  }
  v21 = a5 | 2;
  if ( (*(_DWORD *)(v20 + 496) & 0x10000001) == 0 )
  {
    v21 = a5;
  }
  v51 = v21;
  if ( (v21 & 1) != 0 && a2 )
  {
    v22 = *((_QWORD *)a2 + 2);
    v23 = 0LL;
    if ( (v21 & 0x10) == 0 )
    {
      v23 = a2;
    }
    a2 = v23;
  }
  else
  {
    v22 = v20;
  }
  v56 = (struct tagTHREADINFO *)v22;
  ThreadId = PsGetThreadId(*(PETHREAD *)v22);
  v25 = *(_KTHREAD **)v22;
  v63 = ThreadId;
  v62 = *(_QWORD *)(v22 + 432);
  ThreadProcessId = PsGetThreadProcessId(v25);
  if ( (v51 & 0x20) != 0 )
  {
    LODWORD(v26) = _InterlockedIncrement(&gcWinEvents);
  }
  else
  {
    v26 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  v55 = v26;
  v65[0] = *(_QWORD *)(v57 + 424);
  *(_QWORD *)(v57 + 424) = v65;
  v65[1] = a2;
  if ( a2 )
  {
    HMLockObject((__int64)a2);
  }
  v27 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v27 )
  {
    v18 = *v27;
  }
  v58 = *(_QWORD *)(v18 + 16);
  *(_QWORD *)(v18 + 16) = &v58;
  v60 = (void (*)(void))DereferenceW32Thread;
  v59 = v22;
  ReferenceW32Thread(v22);
  v28 = v51;
  if ( (v51 & 2) == 0 )
  {
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainWinEventLock) != 1 )
    {
      __int2c();
    }
    PsGetCurrentThreadId();
    v28 = v51;
  }
  if ( v5 && (*(_DWORD *)(*(_QWORD *)(v22 + 432) + 824LL) & 0x1000000) != 0 )
  {
    v50 = v14;
    v29 = a3;
    xxxDoLocalTSFWork(a1, a2, a3, a4, v28, v50, (struct tagTHREADINFO *)v22, v55);
  }
  else
  {
    v29 = a3;
  }
  if ( v13 )
  {
    DoGlobalTSFWork(a1, a2, v29, a4, v49, v13, (PETHREAD *)v22, v55);
  }
  if ( ((unsigned int)CategoryMaskFromEvent(a1) & *(_DWORD *)(gpsi + 1892LL)) == 0 )
  {
    PopAndFreeW32ThreadLock((__int64)&v58);
    ThreadUnlock1();
LABEL_164:
    DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::~ObjectLockRecursive<>((__int64)&v72);
    return;
  }
  v30 = gpWinEventHooks;
  if ( !gpWinEventHooks )
  {
    goto LABEL_153;
  }
  while ( 1 )
  {
    v31 = *(_DWORD *)(v30 + 40);
    v32 = *(_QWORD *)(v30 + 24);
    if ( (v31 & 1) == 0 && *(_DWORD *)(v30 + 32) <= a1 && a1 <= *(_DWORD *)(v30 + 36) )
    {
      v33 = *(HANDLE *)(v30 + 48);
      if ( (!v33 || v33 == ThreadProcessId) && ((v31 & 4) == 0 || v62 != *(_QWORD *)(*(_QWORD *)(v30 + 16) + 432LL)) )
      {
        v34 = *(_DWORD *)(v30 + 56);
        if ( (!v34 || v34 == (_DWORD)v63) && ((v31 & 2) == 0 || v56 != *(struct tagTHREADINFO **)(v30 + 16)) )
        {
          v35 = *(_QWORD *)(*(_QWORD *)(v30 + 16) + 464LL);
          if ( v35 == *(_QWORD *)(v57 + 464) || a1 == 32 || v35 == *((_QWORD *)v56 + 58) && a1 + 2147483646 <= 1 )
          {
            break;
          }
        }
      }
    }
LABEL_145:
    v30 = v32;
    if ( !v32 )
    {
      goto LABEL_153;
    }
  }
  v36 = DLT_HANDLEMANAGER::getDLT();
  v37 = (tagDomLock *)GetDomainLockRef(v36);
  v67 = 0;
  v38 = &v67;
  v66 = v37;
  v68 = gDomainDummyLock;
  v69 = 0;
  v39 = 0;
  v70 = 0LL;
  v71 = 0;
  do
  {
    v40 = (tagDomLock *)*((_QWORD *)v38 - 1);
    if ( v40 )
    {
      if ( *v38 )
      {
        tagDomLock::LockExclusive(v40);
      }
      else
      {
        tagDomLock::LockShared(v40);
      }
    }
    ++v39;
    v38 += 16;
  }
  while ( !v39 );
  v71 = 1;
  if ( (*(_BYTE *)(_HMPheFromObject(v30) + 25) & 1) == 0 )
  {
    if ( v71 && v66 )
    {
      if ( v67 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v66);
      }
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainWinEventLock) != 1 )
    {
      __int2c();
    }
    if ( dword_1C0364170 )
    {
      v41 = (__int64 *)Win32AllocPoolZInit(72LL, 2037281621LL);
      if ( !v41 )
      {
        goto LABEL_153;
      }
    }
    else
    {
      dword_1C0364170 = 1;
      v41 = &qword_1C03653C0;
    }
    v41[2] = 0LL;
    v64[0] = v41 + 2;
    v64[1] = v30;
    HMAssignmentLock((__int64)v64, 0LL);
    if ( a2 )
    {
      v42 = *(_QWORD *)a2;
    }
    else
    {
      v42 = 0LL;
    }
    v41[4] = v42;
    *((_DWORD *)v41 + 10) = a3;
    *((_DWORD *)v41 + 11) = a4;
    *((_DWORD *)v41 + 7) = a1;
    *((_DWORD *)v41 + 12) = (unsigned int)PsGetThreadId(*(PETHREAD *)v56);
    *(__int64 *)((char *)v41 + 52) = v55;
    *((_DWORD *)v41 + 6) = 0;
    v43 = ~(unsigned __int8)(*(_DWORD *)(v30 + 40) >> 1);
    v41[8] = 0LL;
    *((_DWORD *)v41 + 14) = v43 & 4;
    v41[1] = (__int64)v41;
    *v41 = (__int64)v41;
    if ( (*(_DWORD *)(v30 + 40) & 8) != 0 && a1 + 2147483646 <= 3 )
    {
      v44 = *((_DWORD *)v41 + 14);
      if ( *(_QWORD *)(v30 + 16) != gptiCurrent )
      {
        v44 = 4;
      }
      *((_DWORD *)v41 + 14) = v44;
    }
    v45 = (__int64 **)gPendingNotifiesList[1];
    if ( *v45 != (__int64 *)gPendingNotifiesList[0] )
    {
      __fastfail(3u);
    }
    *v41 = gPendingNotifiesList[0];
    v41[1] = (__int64)v45;
    *v45 = v41;
    gPendingNotifiesList[1] = v41;
    v46 = *((_DWORD *)v41 + 14) | v51;
    *((_DWORD *)v41 + 14) = v46;
    if ( (v46 & 4) != 0 )
    {
      v46 &= ~2u;
      *((_DWORD *)v41 + 14) = v46;
    }
    if ( (v46 & 2) == 0 )
    {
      v32 = xxxProcessNotifyWinEvent((__int64)v41);
    }
    goto LABEL_145;
  }
  if ( v71 && v66 )
  {
    if ( v67 )
    {
      tagDomLock::UnLockExclusive();
    }
    else
    {
      tagDomLock::UnLockShared(v66);
    }
  }
LABEL_153:
  v47 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v47 )
  {
    v48 = *v47;
  }
  else
  {
    v48 = 0LL;
  }
  *(_QWORD *)(v48 + 16) = v58;
  if ( v59 )
  {
    v60();
  }
  ThreadUnlock1();
  if ( v77 && v72 )
  {
    if ( v73 )
    {
      tagDomLock::UnLockExclusive();
    }
    else
    {
      tagDomLock::UnLockShared(v72);
    }
  }
}
