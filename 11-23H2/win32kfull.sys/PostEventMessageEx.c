/*
 * XREFs of ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     ?_ShowWindowAsync@@YAHPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@H_K@Z
 *     ?AsyncWindowPos@@YAXPEAUtagSMWP@@@Z
 *     ?BeginGetWidnowTrackInfoAsync@@YA_NPEAUtagWND@@@Z
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 *     ?PositionWindowAsync@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHWND__@@AEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     ?s_PostRecalcForThread@CRecalcProp@@SAXPEAUtagTHREADINFO@@@Z
 *     ?UserDisableImeForThread@@YAXPEAUtagTHREADINFO@@_N@Z
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxForceUpdateWindowTreeDpiAwarenessContext@@YAXPEAUtagWND@@KH@Z
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     EditionHandleAndPostKeyEvent
 *     EditionPostAccessibilitySettingChangedEvent
 *     EditionPostInputEvent
 *     EditionPostRitSound
 *     EditionPostThreadInputEvent
 *     EditionPostUpdateKeyStateEvent
 *     NtUserBroadcastThemeChangeEvent
 *     NtUserRegisterBSDRWindow
 *     NtUserSendEventMessage
 *     QueueShutdownData
 *     xxxBroadcastMessageEx
 *     xxxMinimizeHungWindow
 *     xxxProcessEventMessage
 *     xxxProcessNotifyWinEvent
 *     xxxSwitchToThisWindow
 *     xxxTrackMouseMove
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 *     zzzReattachThreads
 * Callees:
 *     ??$ClearCObjLock@PEAUtagObjLock@@@@YAXAEAPEAUtagObjLock@@@Z
 *     ??1?$ObjectLock@UtagObjLock@@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@@@QEAA@XZ
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2KPEAUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?vAdjustDelegatePriority@@YAXPEAUtagTHREADINFO@@@Z
 *     __security_check_cookie
 *     ProcessSuspendedEventMessage
 *     SetWakeBit
 *     vDLOrderDispositionCompare
 *     vOLOrderCompare
 */

__int64 __fastcall PostEventMessageEx(
        struct tagTHREADINFO *a1,
        struct tagQ *a2,
        unsigned int a3,
        struct tagWND *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7,
        struct tagINPUT_MESSAGE_SOURCE *a8)
{
  char *v8; // rdi
  unsigned int DLT; // eax
  unsigned int v14; // eax
  struct tagQ *v15; // rax
  unsigned int i; // edi
  unsigned int j; // edi
  __int64 v18; // rdx
  unsigned int v19; // r14d
  char *v20; // rdi
  tagDomLock *v21; // rcx
  unsigned int v22; // r14d
  tagObjLock **p_Base; // rdi
  struct tagQMSG *v24; // rdi
  unsigned int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // ebx
  tagObjLock **v31; // rdi
  int v32; // edi
  char *v33; // rbx
  tagDomLock *v34; // rcx
  __int64 DomainLockRef; // [rsp+90h] [rbp-59h] BYREF
  char v36; // [rsp+98h] [rbp-51h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-49h]
  char v38; // [rsp+A8h] [rbp-41h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-39h]
  char v40; // [rsp+B8h] [rbp-31h]
  __int128 Base; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-19h]
  char v43; // [rsp+D8h] [rbp-11h]

  v8 = (char *)gObjDummyLock;
  if ( a1 )
  {
    v8 = (char *)a1 + 400;
  }
  DLT = DLT_THREADINFO::getDLT();
  DomainLockRef = GetDomainLockRef(DLT);
  v36 = 0;
  v14 = DLT_QUEUE::getDLT();
  v38 = 0;
  v37 = GetDomainLockRef(v14);
  v39 = gDomainDummyLock;
  v40 = 0;
  Base = 0LL;
  v42 = 0LL;
  v43 = 0;
  v15 = a2;
  if ( v8 == (char *)gObjDummyLock )
  {
    v8 = 0LL;
  }
  if ( a2 == (struct tagQ *)gObjDummyLock )
  {
    v15 = 0LL;
  }
  *((_QWORD *)&Base + 1) = v8;
  *(_QWORD *)&Base = v15;
  qsort(&Base, 2uLL, 8uLL, (int (__cdecl *)(const void *, const void *))vOLOrderCompare);
  for ( i = 1; i < 2; ++i )
  {
    if ( !(unsigned int)vOLOrderCompare((_QWORD *)&Base + (int)i, (_QWORD *)&Base + (int)(i - 1)) )
    {
      ClearCObjLock<tagObjLock *>((_QWORD *)&Base + (int)(i - 1));
    }
  }
  qsort(&DomainLockRef, 2uLL, 0x10uLL, (int (__cdecl *)(const void *, const void *))vDLOrderDispositionCompare);
  for ( j = 1; j < 2; ++j )
  {
    if ( !(unsigned int)vDLOrderDispositionCompare(
                          (unsigned __int64 **)&DomainLockRef + 2 * (int)j,
                          (unsigned __int64 **)&DomainLockRef + 2 * (int)(j - 1)) )
    {
      ClearCObjLock<tagObjLock *>(&DomainLockRef + 2 * (int)(j - 1));
    }
  }
  if ( !v43 )
  {
    v19 = 0;
    v20 = &v36;
    do
    {
      v21 = (tagDomLock *)*((_QWORD *)v20 - 1);
      if ( v21 )
      {
        if ( *v20 )
        {
          tagDomLock::LockExclusive(v21);
        }
        else
        {
          tagDomLock::LockShared(v21);
        }
      }
      ++v19;
      v20 += 16;
    }
    while ( v19 < 2 );
    v22 = 0;
    p_Base = (tagObjLock **)&Base;
    do
    {
      if ( *p_Base )
      {
        tagObjLock::LockExclusive(*p_Base);
      }
      ++v22;
      ++p_Base;
    }
    while ( v22 < 2 );
    v43 = 1;
  }
  if ( a1
    && ((*((_DWORD *)a1 + 124) & 1) != 0
     || (vAdjustDelegatePriority(a1, v18), (*((_DWORD *)a1 + 320) & 0x20) != 0)
     && !(unsigned int)ProcessSuspendedEventMessage((__int64)a1, a3, (HWND *)a4, a5, a6, a7))
    || (v24 = (struct tagQMSG *)AllocQEntryEx((__int64)a2 + 24, 0LL, 1)) == 0LL )
  {
    DomainShared<DLT_THREADINFO,DLT_QUEUE>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock>((__int64)&DomainLockRef);
    return 0LL;
  }
  else
  {
    if ( a4 )
    {
      v26 = *(_DWORD *)(*((_QWORD *)a4 + 5) + 288LL);
    }
    else
    {
      v27 = *((_QWORD *)a2 + 16);
      if ( v27 )
      {
        v28 = *(_QWORD *)(v27 + 16);
      }
      else
      {
        v28 = *((_QWORD *)a2 + 13);
      }
      v26 = *(_DWORD *)(*(_QWORD *)(v28 + 432) + 280LL);
    }
    StoreQMessage(v24, (struct _EX_PUSH_LOCK **)a4, a5, a6, a7, 0, 0LL, a3, 0LL, 0, a8, v26, 0LL, 0LL);
    *((_QWORD *)v24 + 13) = a1;
    if ( a3 == 20 )
    {
      v29 = SGDGetUserSessionState();
      CTouchProcessor::ReferenceMsgDataExternal(*(_QWORD *)(v29 + 3432), a7, 3LL, (__int64)v24);
    }
    if ( a1 )
    {
      if ( (*((_DWORD *)a1 + 124) & 1) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)a1 + 57) + 8LL), 0x2040u);
        _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)a1 + 57) + 4LL), 0x2040u);
        if ( (*(_DWORD *)(*((_QWORD *)a1 + 57) + 16LL) & 0x2040) != 0 )
        {
          KeSetEvent(*((PRKEVENT *)a1 + 93), 2, 0);
        }
      }
    }
    else
    {
      SetWakeBit(*((_QWORD *)a2 + 12), 0x2040u);
      SetWakeBit(*((_QWORD *)a2 + 13), 0x2040u);
    }
    if ( v43 )
    {
      v30 = 1;
      v31 = (tagObjLock **)&Base + 1;
      do
      {
        if ( *v31 )
        {
          tagObjLock::UnLockExclusive(*v31);
        }
        --v31;
        --v30;
      }
      while ( v30 >= 0 );
      v32 = 1;
      v33 = &v38;
      do
      {
        v34 = (tagDomLock *)*((_QWORD *)v33 - 1);
        if ( v34 )
        {
          if ( *v33 )
          {
            tagDomLock::UnLockExclusive();
          }
          else
          {
            tagDomLock::UnLockShared(v34);
          }
        }
        v33 -= 16;
        --v32;
      }
      while ( v32 >= 0 );
    }
    return 1LL;
  }
}
