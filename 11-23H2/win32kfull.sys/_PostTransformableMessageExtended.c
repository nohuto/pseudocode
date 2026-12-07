/*
 * XREFs of ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 * Callers:
 *     ?_PostShellHookMsgWorker@@YAXI_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?GenerateCtrlInputMessages@InteractiveControlInput@@IEAAJPEAUtagWND@@I@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagTHREADINFO@@QEAU_FILE_IO_COMPLETION_INFORMATION@@W4tagQUEUE_COMPLETION_DRAINER@@@Z
 *     ?xxxReportHotKey@@YAXPEBUtagHOTKEY@@_NPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     _PostMessage
 *     _PostTransformableMessage
 *     NtUserPostMessage
 *     PostIAMShellHookMessageEx
 *     xxxTranslateMessage
 * Callees:
 *     ??$ClearCObjLock@PEAUtagObjLock@@@@YAXAEAPEAUtagObjLock@@@Z
 *     ??1?$ObjectLock@UtagObjLock@@U1@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@VDLT_POST@@@@QEAA@XZ
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2KPEAUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     __security_check_cookie
 *     _PostThreadMessage
 *     DelQEntry
 *     HMValidateHandle
 *     IsMiPEnabledForWindow
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ProcessSuspendedPostMessage
 *     SetWakeBit
 *     TransformMessageBetweenCoordinateSpaces
 *     UserSetLastError
 *     vDLOrderDispositionCompare
 *     vOLOrderCompare
 *     WPP_RECORDER_AND_TRACE_SF_qqdd
 *     xxxBroadcastMessageEx
 *     xxxDDETrackPostHook
 */

unsigned __int64 __fastcall _PostTransformableMessageExtended(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int128 *a4,
        struct tagINPUT_MESSAGE_SOURCE *a5,
        int a6)
{
  int v6; // r14d
  unsigned int v8; // r10d
  struct tagWND *v9; // r13
  PERESOURCE *v12; // rax
  int v13; // r12d
  __int64 v14; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v16; // rcx
  __int64 v17; // rdi
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v19; // rbx
  unsigned int v20; // r8d
  __int64 v21; // rdi
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // ebx
  __int64 v26; // r8
  __int64 v27; // r15
  __int128 *v28; // rsi
  __int128 *v29; // rdi
  __int64 v30; // rbx
  unsigned int DLT; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  __int64 v34; // rax
  __int64 v35; // xmm1_8
  __int128 v36; // xmm0
  __int64 v37; // xmm1_8
  __int128 v38; // xmm0
  int v39; // esi
  unsigned int i; // ebx
  unsigned int j; // ebx
  __int64 v42; // rdx
  unsigned int v43; // edi
  char *v44; // rbx
  tagDomLock *v45; // rcx
  unsigned __int8 v46; // dl
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  unsigned int v50; // edi
  tagObjLock **p_Base; // rbx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  _DWORD *v57; // rbx
  __int64 v58; // rax
  _DWORD *v59; // rax
  _QWORD *v60; // rax
  __int64 v61; // r9
  char v62; // dl
  __int64 v63; // rax
  _KEVENT *v64; // rcx
  __int64 v65; // rax
  int v66; // ebx
  tagObjLock **v67; // rdi
  char *v68; // rbx
  tagDomLock *v69; // rcx
  int v70; // [rsp+20h] [rbp-E0h]
  int v71; // [rsp+28h] [rbp-D8h]
  int v72; // [rsp+30h] [rbp-D0h]
  unsigned int v73; // [rsp+38h] [rbp-C8h]
  unsigned int v74; // [rsp+70h] [rbp-90h] BYREF
  int v75; // [rsp+78h] [rbp-88h]
  __int64 v76; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v77; // [rsp+88h] [rbp-78h] BYREF
  __int64 v78; // [rsp+90h] [rbp-70h] BYREF
  struct tagINPUT_MESSAGE_SOURCE *v79; // [rsp+98h] [rbp-68h]
  unsigned __int64 v80; // [rsp+A0h] [rbp-60h]
  __int128 v81; // [rsp+A8h] [rbp-58h]
  __int64 v82; // [rsp+B8h] [rbp-48h]
  __int128 v83; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v84; // [rsp+D0h] [rbp-30h]
  __int64 DomainLockRef; // [rsp+E0h] [rbp-20h] BYREF
  char v86; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v87; // [rsp+F0h] [rbp-10h]
  char v88; // [rsp+F8h] [rbp-8h]
  __int64 v89; // [rsp+100h] [rbp+0h]
  char v90; // [rsp+108h] [rbp+8h] BYREF
  __int64 v91; // [rsp+110h] [rbp+10h]
  char v92; // [rsp+118h] [rbp+18h]
  __int128 Base; // [rsp+120h] [rbp+20h] BYREF
  __int128 v94; // [rsp+130h] [rbp+30h] BYREF
  char v95; // [rsp+140h] [rbp+40h]

  v74 = a2;
  v6 = 0;
  v84 = 0LL;
  v77 = a3;
  v76 = (__int64)a4;
  v8 = a2;
  v78 = 0LL;
  v9 = (struct tagWND *)a1;
  v79 = a5;
  v83 = 0LL;
  if ( !a5 )
  {
    SetUnavailableInputSource((__int64)&v78);
    v8 = v74;
    a4 = (__int128 *)v76;
    v79 = (struct tagINPUT_MESSAGE_SOURCE *)&v78;
  }
  if ( v8 < 0x400 && (_bittest16(&MessageTable[v8], 9u) || v8 == 537 && (a3 & 0x8000) != 0) )
  {
    goto LABEL_12;
  }
  if ( v8 == 536 )
  {
    if ( (a3 & 0x8000) != 0 )
    {
LABEL_12:
      UserSetLastError(1159);
      return 0LL;
    }
  }
  else if ( v8 - 577 <= 3 )
  {
    goto LABEL_19;
  }
  if ( v8 - 581 > 0x12 || v8 == 589 )
  {
    if ( v8 != 528 || (_WORD)a3 != 582 )
    {
      goto LABEL_25;
    }
    a1 = WORD1(a3) == 1;
    goto LABEL_21;
  }
LABEL_19:
  if ( (_WORD)a3 != 1 )
  {
    a1 = 0LL;
LABEL_21:
    if ( !(_DWORD)a1 )
    {
      goto LABEL_25;
    }
  }
  if ( !v9 )
  {
    goto LABEL_27;
  }
  if ( !IsMiPEnabledForWindow((__int64)v9) )
  {
    v75 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3691);
    return 0LL;
  }
LABEL_25:
  if ( v9 == (struct tagWND *)-1LL )
  {
    xxxBroadcastMessageEx(0LL, v8, a3, a4, 2u, 0LL, 0, 0);
    return 1LL;
  }
LABEL_27:
  v12 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  v13 = 2;
  if ( !ExIsResourceAcquiredSharedLite(*v12) )
  {
    v75 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v14 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v14 = *ThreadWin32Thread;
  }
  if ( !v9 )
  {
    return (unsigned int)PostThreadMessage(v14, v74, v77, v76) != 0;
  }
  v17 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 432LL);
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v16);
  v19 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    v19 = 0LL;
  }
  if ( (_QWORD *)v17 == v19 )
  {
LABEL_54:
    v20 = v74;
    goto LABEL_55;
  }
  v20 = v74;
  if ( v74 <= 0xD0 )
  {
    if ( v74 != 208 )
    {
      switch ( v74 )
      {
        case 0xCu:
        case 0xBCu:
          goto LABEL_49;
        case 0xDu:
        case 0xC4u:
        case 0xCCu:
          if ( *(_WORD *)(gpsi + 870LL) != *(_WORD *)(*(_QWORD *)(*((_QWORD *)v9 + 17) + 8LL) + 2LL)
            || (*(_BYTE *)(*((_QWORD *)v9 + 5) + 28LL) & 0x20) == 0 )
          {
            goto LABEL_55;
          }
          UserSetLastError(5);
          UserSetLastError(5);
          break;
        case 0x4Eu:
          goto LABEL_53;
        default:
          goto LABEL_55;
      }
      return 0LL;
    }
LABEL_49:
    if ( (!(unsigned __int8)Enforced() || *(_QWORD *)v17 == gpepCSRSS)
      && (*(_DWORD *)(v17 + 780) != *((_DWORD *)v19 + 195) || *(_DWORD *)(v17 + 784) != *((_DWORD *)v19 + 196)) )
    {
      goto LABEL_53;
    }
    goto LABEL_54;
  }
  if ( v74 == 272 )
  {
LABEL_53:
    UserSetLastError(5);
    return 0LL;
  }
  if ( v74 == 353 || v74 == 424 || v74 == 563 || v74 == 648 )
  {
    goto LABEL_49;
  }
LABEL_55:
  v21 = v77;
  v80 = v77;
  v22 = 0;
  v75 = 0;
  if ( v20 - 992 <= 8 )
  {
    *(_QWORD *)&v83 = *(_QWORD *)(v14 + 424);
    *(_QWORD *)(v14 + 424) = &v83;
    *((_QWORD *)&v83 + 1) = v9;
    HMLockObject((__int64)v9);
    v25 = xxxDDETrackPostHook(&v74, v9, v21, &v76);
    if ( v25 != 2 )
    {
      ThreadUnlock1(v24, v23, v26);
      return v25;
    }
    v20 = v74;
    v22 = 1;
    v75 = 1;
  }
  v27 = *((_QWORD *)v9 + 2);
  if ( v20 - 256 <= 9 )
  {
    PostUpdateKeyStateEvent(*(_QWORD *)(v27 + 440));
    goto LABEL_61;
  }
  if ( v20 == 576 )
  {
    v46 = 20;
    goto LABEL_84;
  }
  if ( v20 == 281 )
  {
    v46 = 21;
LABEL_84:
    if ( !HMValidateHandle(v76, v46) )
    {
      if ( v22 )
      {
        ThreadUnlock1(v48, v47, v49);
      }
      return 0LL;
    }
  }
LABEL_61:
  v28 = *(__int128 **)(v27 + 440);
  v29 = (__int128 *)(v27 + 864);
  v30 = v27 + 400;
  DLT = DLT_THREADINFO::getDLT();
  DomainLockRef = GetDomainLockRef(DLT);
  v86 = 0;
  v32 = DLT_QUEUE::getDLT();
  v87 = GetDomainLockRef(v32);
  v88 = 0;
  v33 = DLT_POST::getDLT();
  v34 = GetDomainLockRef(v33);
  v90 = 0;
  v89 = v34;
  Base = 0LL;
  v91 = gDomainDummyLock;
  v94 = 0LL;
  v92 = 0;
  v95 = 0;
  v35 = *(_QWORD *)(v27 + 416);
  if ( v27 + 400 == gObjDummyLock )
  {
    v30 = 0LL;
  }
  v81 = *(_OWORD *)(v27 + 400);
  v36 = *v29;
  v82 = v35;
  if ( v29 == (__int128 *)gObjDummyLock )
  {
    v29 = 0LL;
  }
  v82 = *(_QWORD *)(v27 + 880);
  v37 = *((_QWORD *)v28 + 2);
  v81 = v36;
  v38 = *v28;
  if ( v28 == (__int128 *)gObjDummyLock )
  {
    v28 = 0LL;
  }
  *(_QWORD *)&v94 = v30;
  v82 = v37;
  *(_QWORD *)&Base = v28;
  v39 = 8;
  *((_QWORD *)&Base + 1) = v29;
  v81 = v38;
  qsort(&Base, 3uLL, 8uLL, (int (__cdecl *)(const void *, const void *))vOLOrderCompare);
  for ( i = 1; i < 3; ++i )
  {
    if ( !(unsigned int)vOLOrderCompare((_QWORD *)&Base + (int)i, (_QWORD *)&Base + (int)(i - 1)) )
    {
      ClearCObjLock<tagObjLock *>((_QWORD *)&Base + (int)(i - 1));
    }
  }
  qsort(&DomainLockRef, 3uLL, 0x10uLL, (int (__cdecl *)(const void *, const void *))vDLOrderDispositionCompare);
  for ( j = 1; j < 3; ++j )
  {
    if ( !(unsigned int)vDLOrderDispositionCompare(
                          (unsigned __int64 **)&DomainLockRef + 2 * (int)j,
                          (unsigned __int64 **)&DomainLockRef + 2 * (int)(j - 1)) )
    {
      ClearCObjLock<tagObjLock *>(&DomainLockRef + 2 * (int)(j - 1));
    }
  }
  if ( !v95 )
  {
    v43 = 0;
    v44 = &v86;
    do
    {
      v45 = (tagDomLock *)*((_QWORD *)v44 - 1);
      if ( v45 )
      {
        if ( *v44 )
        {
          tagDomLock::LockExclusive(v45);
        }
        else
        {
          tagDomLock::LockShared(v45);
        }
      }
      ++v43;
      v44 += 16;
    }
    while ( v43 < 3 );
    v50 = 0;
    p_Base = (tagObjLock **)&Base;
    do
    {
      if ( *p_Base )
      {
        tagObjLock::LockExclusive(*p_Base);
      }
      ++v50;
      ++p_Base;
    }
    while ( v50 < 3 );
    v95 = 1;
  }
  v52 = *(_QWORD *)v9;
  if ( v74 - 912 <= 0xF || v74 == 30 )
  {
    v42 = *(_QWORD *)(v27 + 824);
    if ( v42 )
    {
      if ( *(_DWORD *)(v42 + 24) == v74 && *(_QWORD *)(v42 + 16) == v52 )
      {
        DelQEntry(v27 + 816, v42, 1);
      }
    }
  }
  if ( (*(_DWORD *)(v27 + 1280) & 0x20) == 0
    || (struct tagTHREADINFO *)v27 == PtiCurrentShared()
    || (unsigned int)ProcessSuspendedPostMessage(v27, (HWND *)v9, v74, v80, v76) )
  {
    if ( *(_DWORD *)(v27 + 832) < gUserPostMessageLimit )
    {
      v58 = SGDGetUserSessionState(gUserPostMessageLimit, v42, v52);
      v59 = (_DWORD *)Win32AllocateFromPagedLookasideList(*(_QWORD *)(v58 + 16880));
      v57 = v59;
      if ( v59 )
      {
        memset_0(v59, 0, 0xA0uLL);
        if ( *(_DWORD *)(v27 + 836) != 2 )
        {
          v39 = 4;
        }
        v57[25] |= v39;
        v60 = *(_QWORD **)(v27 + 824);
        if ( v60 )
        {
          *v60 = v57;
          *((_QWORD *)v57 + 1) = *(_QWORD *)(v27 + 824);
        }
        else
        {
          *(_QWORD *)(v27 + 816) = v57;
          *(_QWORD *)(v27 + 848) = 0LL;
        }
        *(_QWORD *)(v27 + 824) = v57;
        v61 = (unsigned int)(*(_DWORD *)(v27 + 832) + 1);
        *(_DWORD *)(v27 + 832) = v61;
        v62 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v62 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qqdd(
            WPP_GLOBAL_Control->Logger,
            v62,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            v61,
            v70,
            v71,
            v72,
            v73);
        }
        if ( a6 && (unsigned int)IsWindowDesktopComposed((__int64)v9) )
        {
          TransformMessageBetweenCoordinateSpaces(v74, 0LL, (__int64 *)&v77, (__int16 *)&v76, (__int64)v9, 0LL);
        }
        StoreQMessage(
          (struct tagQMSG *)v57,
          (struct _EX_PUSH_LOCK **)v9,
          v74,
          v80,
          v76,
          0,
          0LL,
          0,
          0LL,
          0,
          v79,
          *(_DWORD *)(*((_QWORD *)v9 + 5) + 288LL),
          0LL,
          0LL);
        if ( v74 == 576 || v74 == 281 )
        {
          v63 = _HMObjectFromHandle(v76);
          if ( v63 )
          {
            HMChangeOwnerThread(v63, v27);
          }
        }
        if ( (*(_DWORD *)(v27 + 496) & 1) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v27 + 456) + 8LL), 0x108u);
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v27 + 456) + 4LL), 0x108u);
          if ( (*(_DWORD *)(*(_QWORD *)(v27 + 456) + 16LL) & 0x108) != 0 )
          {
            KeSetEvent(*(PRKEVENT *)(v27 + 744), 2, 0);
          }
        }
        if ( v74 == 786 )
        {
          if ( (*(_DWORD *)(v27 + 1280) & 0x40000) != 0 )
          {
            v64 = *(_KEVENT **)(v27 + 1432);
            if ( v64 )
            {
              KeSetEvent(v64, 1, 0);
            }
          }
          SetWakeBit(v27, 0x80u);
        }
        v6 = 1;
      }
      else
      {
        UserSetLastError(8);
        v57 = 0LL;
      }
    }
    else
    {
      UserSetLastError(1816);
      v57 = 0LL;
    }
    v65 = *(_QWORD *)(v27 + 440);
    if ( v27 == *(_QWORD *)(v65 + 72) )
    {
      *(_QWORD *)(v65 + 80) = v57;
    }
    if ( v75 )
    {
      ThreadUnlock1(v55, v54, v56);
    }
    if ( v6 )
    {
      DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock,tagObjLock>((__int64)&DomainLockRef);
      return (unsigned __int64)v57;
    }
    if ( v95 )
    {
      v66 = 2;
      v67 = (tagObjLock **)&v94;
      do
      {
        if ( *v67 )
        {
          tagObjLock::UnLockExclusive(*v67);
        }
        --v67;
        --v66;
      }
      while ( v66 >= 0 );
      v68 = &v90;
      do
      {
        v69 = (tagDomLock *)*((_QWORD *)v68 - 1);
        if ( v69 )
        {
          if ( *v68 )
          {
            tagDomLock::UnLockExclusive();
          }
          else
          {
            tagDomLock::UnLockShared(v69);
          }
        }
        v68 -= 16;
        --v13;
      }
      while ( v13 >= 0 );
    }
  }
  else
  {
    if ( v75 )
    {
      ThreadUnlock1(v53, v42, v52);
    }
    DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock,tagObjLock>((__int64)&DomainLockRef);
  }
  return 0LL;
}
