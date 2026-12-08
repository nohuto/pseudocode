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
        struct tagWND *a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int128 *a4,
        struct tagINPUT_MESSAGE_SOURCE *a5,
        int a6)
{
  int v6; // r14d
  unsigned int v8; // r10d
  BOOL v12; // ecx
  PERESOURCE *v13; // rax
  int v14; // r12d
  __int64 v15; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v17; // rcx
  __int64 v18; // rdi
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v20; // rbx
  unsigned int v21; // r8d
  __int64 v22; // rdi
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // ebx
  __int64 v27; // r8
  __int64 v28; // r15
  __int128 *v29; // rsi
  __int128 *v30; // rdi
  __int64 v31; // rbx
  unsigned int DLT; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  __int64 v35; // rax
  __int64 v36; // xmm1_8
  __int128 v37; // xmm0
  __int64 v38; // xmm1_8
  __int128 v39; // xmm0
  int v40; // esi
  unsigned int i; // ebx
  unsigned int j; // ebx
  __int64 v43; // rdx
  unsigned int v44; // edi
  char *v45; // rbx
  tagDomLock *v46; // rcx
  unsigned __int8 v47; // dl
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  unsigned int v51; // edi
  tagObjLock **p_Base; // rbx
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  _DWORD *v58; // rbx
  __int64 v59; // rax
  _DWORD *v60; // rax
  _QWORD *v61; // rax
  __int64 v62; // r9
  char v63; // dl
  __int64 v64; // rax
  _KEVENT *v65; // rcx
  __int64 v66; // rax
  int v67; // ebx
  tagObjLock **v68; // rdi
  char *v69; // rbx
  tagDomLock *v70; // rcx
  int v71; // [rsp+20h] [rbp-E0h]
  int v72; // [rsp+28h] [rbp-D8h]
  int v73; // [rsp+30h] [rbp-D0h]
  unsigned int v74; // [rsp+38h] [rbp-C8h]
  unsigned int v75; // [rsp+70h] [rbp-90h] BYREF
  int v76; // [rsp+78h] [rbp-88h]
  __int64 v77; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v78; // [rsp+88h] [rbp-78h] BYREF
  __int64 v79; // [rsp+90h] [rbp-70h] BYREF
  struct tagINPUT_MESSAGE_SOURCE *v80; // [rsp+98h] [rbp-68h]
  unsigned __int64 v81; // [rsp+A0h] [rbp-60h]
  __int128 v82; // [rsp+A8h] [rbp-58h]
  __int64 v83; // [rsp+B8h] [rbp-48h]
  __int128 v84; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v85; // [rsp+D0h] [rbp-30h]
  __int64 DomainLockRef; // [rsp+E0h] [rbp-20h] BYREF
  char v87; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v88; // [rsp+F0h] [rbp-10h]
  char v89; // [rsp+F8h] [rbp-8h]
  __int64 v90; // [rsp+100h] [rbp+0h]
  char v91; // [rsp+108h] [rbp+8h] BYREF
  __int64 v92; // [rsp+110h] [rbp+10h]
  char v93; // [rsp+118h] [rbp+18h]
  __int128 Base; // [rsp+120h] [rbp+20h] BYREF
  __int128 v95; // [rsp+130h] [rbp+30h] BYREF
  char v96; // [rsp+140h] [rbp+40h]

  v75 = a2;
  v6 = 0;
  v85 = 0LL;
  v78 = a3;
  v77 = (__int64)a4;
  v8 = a2;
  v79 = 0LL;
  v80 = a5;
  v84 = 0LL;
  if ( !a5 )
  {
    SetUnavailableInputSource((__int64)&v79);
    v8 = v75;
    a4 = (__int128 *)v77;
    v80 = (struct tagINPUT_MESSAGE_SOURCE *)&v79;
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
    v12 = WORD1(a3) == 1;
    goto LABEL_21;
  }
LABEL_19:
  if ( (_WORD)a3 != 1 )
  {
    v12 = 0;
LABEL_21:
    if ( !v12 )
    {
      goto LABEL_25;
    }
  }
  if ( !a1 )
  {
    goto LABEL_27;
  }
  if ( !IsMiPEnabledForWindow((__int64)a1) )
  {
    v76 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3691);
    return 0LL;
  }
LABEL_25:
  if ( a1 == (struct tagWND *)-1LL )
  {
    xxxBroadcastMessageEx(0LL, v8, a3, a4, 2u, 0LL, 0, 0);
    return 1LL;
  }
LABEL_27:
  v13 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  v14 = 2;
  if ( !ExIsResourceAcquiredSharedLite(*v13) )
  {
    v76 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v15 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v15 = *ThreadWin32Thread;
  }
  if ( !a1 )
  {
    return (unsigned int)PostThreadMessage(v15, v75, v78, v77) != 0;
  }
  v18 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL);
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v17);
  v20 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    v20 = 0LL;
  }
  if ( (_QWORD *)v18 == v20 )
  {
LABEL_54:
    v21 = v75;
    goto LABEL_55;
  }
  v21 = v75;
  if ( v75 <= 0xD0 )
  {
    if ( v75 != 208 )
    {
      switch ( v75 )
      {
        case 0xCu:
        case 0xBCu:
          goto LABEL_49;
        case 0xDu:
        case 0xC4u:
        case 0xCCu:
          if ( *(_WORD *)(gpsi + 870LL) != *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 2LL)
            || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 28LL) & 0x20) == 0 )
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
    if ( (!(unsigned __int8)Enforced() || *(_QWORD *)v18 == gpepCSRSS)
      && (*(_DWORD *)(v18 + 780) != *((_DWORD *)v20 + 195) || *(_DWORD *)(v18 + 784) != *((_DWORD *)v20 + 196)) )
    {
      goto LABEL_53;
    }
    goto LABEL_54;
  }
  if ( v75 == 272 )
  {
LABEL_53:
    UserSetLastError(5);
    return 0LL;
  }
  if ( v75 == 353 || v75 == 424 || v75 == 563 || v75 == 648 )
  {
    goto LABEL_49;
  }
LABEL_55:
  v22 = v78;
  v81 = v78;
  v23 = 0;
  v76 = 0;
  if ( v21 - 992 <= 8 )
  {
    *(_QWORD *)&v84 = *(_QWORD *)(v15 + 424);
    *(_QWORD *)(v15 + 424) = &v84;
    *((_QWORD *)&v84 + 1) = a1;
    HMLockObject((__int64)a1);
    v26 = xxxDDETrackPostHook(&v75, a1, v22, &v77);
    if ( v26 != 2 )
    {
      ThreadUnlock1(v25, v24, v27);
      return v26;
    }
    v21 = v75;
    v23 = 1;
    v76 = 1;
  }
  v28 = *((_QWORD *)a1 + 2);
  if ( v21 - 256 <= 9 )
  {
    PostUpdateKeyStateEvent(*(_QWORD *)(v28 + 440));
    goto LABEL_61;
  }
  if ( v21 == 576 )
  {
    v47 = 20;
    goto LABEL_84;
  }
  if ( v21 == 281 )
  {
    v47 = 21;
LABEL_84:
    if ( !HMValidateHandle(v77, v47) )
    {
      if ( v23 )
      {
        ThreadUnlock1(v49, v48, v50);
      }
      return 0LL;
    }
  }
LABEL_61:
  v29 = *(__int128 **)(v28 + 440);
  v30 = (__int128 *)(v28 + 864);
  v31 = v28 + 400;
  DLT = DLT_THREADINFO::getDLT();
  DomainLockRef = GetDomainLockRef(DLT);
  v87 = 0;
  v33 = DLT_QUEUE::getDLT();
  v88 = GetDomainLockRef(v33);
  v89 = 0;
  v34 = DLT_POST::getDLT();
  v35 = GetDomainLockRef(v34);
  v91 = 0;
  v90 = v35;
  Base = 0LL;
  v92 = gDomainDummyLock;
  v95 = 0LL;
  v93 = 0;
  v96 = 0;
  v36 = *(_QWORD *)(v28 + 416);
  if ( v28 + 400 == gObjDummyLock )
  {
    v31 = 0LL;
  }
  v82 = *(_OWORD *)(v28 + 400);
  v37 = *v30;
  v83 = v36;
  if ( v30 == (__int128 *)gObjDummyLock )
  {
    v30 = 0LL;
  }
  v83 = *(_QWORD *)(v28 + 880);
  v38 = *((_QWORD *)v29 + 2);
  v82 = v37;
  v39 = *v29;
  if ( v29 == (__int128 *)gObjDummyLock )
  {
    v29 = 0LL;
  }
  *(_QWORD *)&v95 = v31;
  v83 = v38;
  *(_QWORD *)&Base = v29;
  v40 = 8;
  *((_QWORD *)&Base + 1) = v30;
  v82 = v39;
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
  if ( !v96 )
  {
    v44 = 0;
    v45 = &v87;
    do
    {
      v46 = (tagDomLock *)*((_QWORD *)v45 - 1);
      if ( v46 )
      {
        if ( *v45 )
        {
          tagDomLock::LockExclusive(v46);
        }
        else
        {
          tagDomLock::LockShared(v46);
        }
      }
      ++v44;
      v45 += 16;
    }
    while ( v44 < 3 );
    v51 = 0;
    p_Base = (tagObjLock **)&Base;
    do
    {
      if ( *p_Base )
      {
        tagObjLock::LockExclusive(*p_Base);
      }
      ++v51;
      ++p_Base;
    }
    while ( v51 < 3 );
    v96 = 1;
  }
  v53 = *(_QWORD *)a1;
  if ( v75 - 912 <= 0xF || v75 == 30 )
  {
    v43 = *(_QWORD *)(v28 + 824);
    if ( v43 )
    {
      if ( *(_DWORD *)(v43 + 24) == v75 && *(_QWORD *)(v43 + 16) == v53 )
      {
        DelQEntry(v28 + 816, v43, 1);
      }
    }
  }
  if ( (*(_DWORD *)(v28 + 1280) & 0x20) == 0
    || (struct tagTHREADINFO *)v28 == PtiCurrentShared()
    || (unsigned int)ProcessSuspendedPostMessage(v28, (HWND *)a1, v75, v81, v77) )
  {
    if ( *(_DWORD *)(v28 + 832) < gUserPostMessageLimit )
    {
      v59 = SGDGetUserSessionState(gUserPostMessageLimit, v43, v53);
      v60 = (_DWORD *)Win32AllocateFromPagedLookasideList(*(_QWORD *)(v59 + 16880));
      v58 = v60;
      if ( v60 )
      {
        memset_0(v60, 0, 0xA0uLL);
        if ( *(_DWORD *)(v28 + 836) != 2 )
        {
          v40 = 4;
        }
        v58[25] |= v40;
        v61 = *(_QWORD **)(v28 + 824);
        if ( v61 )
        {
          *v61 = v58;
          *((_QWORD *)v58 + 1) = *(_QWORD *)(v28 + 824);
        }
        else
        {
          *(_QWORD *)(v28 + 816) = v58;
          *(_QWORD *)(v28 + 848) = 0LL;
        }
        *(_QWORD *)(v28 + 824) = v58;
        v62 = (unsigned int)(*(_DWORD *)(v28 + 832) + 1);
        *(_DWORD *)(v28 + 832) = v62;
        v63 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v63 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qqdd(
            WPP_GLOBAL_Control->Logger,
            v63,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            v62,
            v71,
            v72,
            v73,
            v74);
        }
        if ( a6 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
        {
          TransformMessageBetweenCoordinateSpaces(v75, 0LL, (__int64 *)&v78, (__int16 *)&v77, (__int64)a1, 0LL);
        }
        StoreQMessage(
          (struct tagQMSG *)v58,
          (struct _EX_PUSH_LOCK **)a1,
          v75,
          v81,
          v77,
          0,
          0LL,
          0,
          0LL,
          0,
          v80,
          *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL),
          0LL,
          0LL);
        if ( v75 == 576 || v75 == 281 )
        {
          v64 = _HMObjectFromHandle(v77);
          if ( v64 )
          {
            HMChangeOwnerThread(v64, v28);
          }
        }
        if ( (*(_DWORD *)(v28 + 496) & 1) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v28 + 456) + 8LL), 0x108u);
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v28 + 456) + 4LL), 0x108u);
          if ( (*(_DWORD *)(*(_QWORD *)(v28 + 456) + 16LL) & 0x108) != 0 )
          {
            KeSetEvent(*(PRKEVENT *)(v28 + 744), 2, 0);
          }
        }
        if ( v75 == 786 )
        {
          if ( (*(_DWORD *)(v28 + 1280) & 0x40000) != 0 )
          {
            v65 = *(_KEVENT **)(v28 + 1432);
            if ( v65 )
            {
              KeSetEvent(v65, 1, 0);
            }
          }
          SetWakeBit(v28, 0x80u);
        }
        v6 = 1;
      }
      else
      {
        UserSetLastError(8);
        v58 = 0LL;
      }
    }
    else
    {
      UserSetLastError(1816);
      v58 = 0LL;
    }
    v66 = *(_QWORD *)(v28 + 440);
    if ( v28 == *(_QWORD *)(v66 + 72) )
    {
      *(_QWORD *)(v66 + 80) = v58;
    }
    if ( v76 )
    {
      ThreadUnlock1(v56, v55, v57);
    }
    if ( v6 )
    {
      DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock,tagObjLock>((__int64)&DomainLockRef);
      return (unsigned __int64)v58;
    }
    if ( v96 )
    {
      v67 = 2;
      v68 = (tagObjLock **)&v95;
      do
      {
        if ( *v68 )
        {
          tagObjLock::UnLockExclusive(*v68);
        }
        --v68;
        --v67;
      }
      while ( v67 >= 0 );
      v69 = &v91;
      do
      {
        v70 = (tagDomLock *)*((_QWORD *)v69 - 1);
        if ( v70 )
        {
          if ( *v69 )
          {
            tagDomLock::UnLockExclusive();
          }
          else
          {
            tagDomLock::UnLockShared(v70);
          }
        }
        v69 -= 16;
        --v14;
      }
      while ( v14 >= 0 );
    }
  }
  else
  {
    if ( v76 )
    {
      ThreadUnlock1(v54, v43, v53);
    }
    DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock,tagObjLock>((__int64)&DomainLockRef);
  }
  return 0LL;
}
