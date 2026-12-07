/*
 * XREFs of xxxBroadcastMessageEx
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 *     EditionxxxBroadcastSPIChange
 *     xxxBroadcastDisplaySettingsChange
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 *     xxxSetInformationThread
 * Callees:
 *     ??$ClearCObjLock@PEAUtagObjLock@@@@YAXAEAPEAUtagObjLock@@@Z
 *     ??1?$ObjectLock@UtagObjLock@@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@@@QEAA@XZ
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?CaptureBroadcastString@@YAHPEAU_LARGE_UNICODE_STRING@@PEAU_LARGE_STRING@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2KPEAUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 *     __security_check_cookie
 *     _PostTransformableMessageIL
 *     BuildHwndList
 *     FreeHwndList
 *     GetPrimaryMonitorRectForWindow
 *     PopAndFreeAlwaysW32ThreadLock
 *     ProcessSuspendedEventMessage
 *     PushW32ThreadLock
 *     SetWakeBit
 *     UserSetLastError
 *     vDLOrderDispositionCompare
 *     vOLOrderCompare
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     xxxSendMessageCallback
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxBroadcastMessageEx(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int128 *a4,
        unsigned int a5,
        union tagBROADCASTMSG *a6,
        int a7,
        unsigned int a8)
{
  unsigned int v8; // r12d
  __int128 *v9; // r15
  unsigned __int64 v10; // r14
  int v12; // r13d
  __int64 v13; // rcx
  __int64 CurrentProcessWin32Process; // rax
  _QWORD *i; // rdi
  tagDomLock *v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // r14d
  char *v19; // rbx
  unsigned int v20; // r14d
  tagObjLock **p_Base; // rbx
  tagObjLock *v22; // rcx
  int v23; // eax
  struct tagQMSG *v24; // rbx
  __int64 v25; // rdx
  tagDomLock *v26; // rcx
  __int64 v27; // r8
  int v28; // edi
  tagObjLock **v29; // rbx
  int v30; // edi
  char *v31; // rbx
  __int64 v32; // rbx
  struct tagWND *v33; // rsi
  __int64 v34; // rdi
  struct tagWND **v35; // r14
  bool v36; // zf
  char v37; // bl
  __int64 v38; // rdx
  __int16 v39; // r8
  __int64 v40; // r13
  _WORD *v41; // rcx
  unsigned __int16 v42; // ax
  __int64 v43; // rdi
  __int64 v44; // rbx
  __int128 *v45; // r14
  unsigned int DLT; // eax
  unsigned int v47; // eax
  __int128 *v48; // rax
  __int128 v49; // xmm0
  __int64 v50; // xmm1_8
  __int128 v51; // xmm0
  __int64 v52; // xmm1_8
  unsigned int j; // ebx
  unsigned int k; // ebx
  __m128i *PrimaryMonitorRectForWindow; // rax
  __m128i v57; // xmm0
  struct _LARGE_STRING *v58; // r14
  char v59; // di
  char v60; // di
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // r8
  HANDLE ThreadProcessId; // rbx
  HANDLE ThreadId; // rax
  int v66; // [rsp+20h] [rbp-E0h]
  __int64 v67; // [rsp+48h] [rbp-B8h]
  _QWORD *v69; // [rsp+78h] [rbp-88h]
  __int64 v71; // [rsp+88h] [rbp-78h]
  __int64 v72; // [rsp+90h] [rbp-70h]
  __int128 *v74; // [rsp+A8h] [rbp-58h]
  struct tagBWL *v75; // [rsp+B0h] [rbp-50h]
  __int128 v76; // [rsp+B8h] [rbp-48h] BYREF
  __int128 SystemInformation; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v78; // [rsp+D8h] [rbp-28h]
  __int128 v79; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v80; // [rsp+F0h] [rbp-10h]
  __int128 v81; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v82; // [rsp+108h] [rbp+8h]
  __int128 v83; // [rsp+110h] [rbp+10h]
  __int64 v84; // [rsp+120h] [rbp+20h]
  __int128 v85; // [rsp+128h] [rbp+28h]
  __int64 v86; // [rsp+138h] [rbp+38h]
  __m128i v87; // [rsp+140h] [rbp+40h] BYREF
  __int64 DomainLockRef; // [rsp+150h] [rbp+50h] BYREF
  char v89; // [rsp+158h] [rbp+58h] BYREF
  __int64 v90; // [rsp+160h] [rbp+60h]
  char v91; // [rsp+168h] [rbp+68h] BYREF
  __int64 v92; // [rsp+170h] [rbp+70h]
  char v93; // [rsp+178h] [rbp+78h]
  __int128 Base; // [rsp+180h] [rbp+80h] BYREF
  __int64 v95; // [rsp+190h] [rbp+90h]
  char v96; // [rsp+198h] [rbp+98h]

  v82 = 0LL;
  v8 = a2;
  v80 = 0LL;
  v9 = a4;
  v10 = a3;
  v81 = 0LL;
  v79 = 0LL;
  if ( a2 - 1024 <= 0xBBFF )
  {
    UserSetLastError(87);
    v71 = 1LL;
  }
  else
  {
    v71 = 0LL;
  }
  v12 = a7;
  if ( !a7 && (v8 == 21 || v8 == 26 || v8 == 29 || v8 == 295 || v8 == 794 || v8 - 804 <= 1) )
  {
    v12 = 1;
    a7 = 1;
  }
  if ( a1 )
  {
LABEL_8:
    v75 = BuildHwndList(*(ShellWindowManagement **)(a1 + 112), (const struct tagWND *)2, 0LL, 1);
    if ( v75 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
      v72 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v72 = CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      for ( i = (_QWORD *)((char *)v75 + 32); ; ++i )
      {
        v32 = *i;
        v69 = i;
        if ( *i == 1LL )
        {
          FreeHwndList(v75);
          return 1LL;
        }
        v33 = 0LL;
        PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( (unsigned __int64)(unsigned __int16)v32 < *(_QWORD *)(gpsi + 8LL) )
        {
          v34 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v32;
          v35 = (struct tagWND **)HMPkheFromPhe(v34);
          LOWORD(v32) = WORD1(v32) & 0x7FFF;
          if ( ((WORD1(v32) & 0x7FFF) == *(_WORD *)(v34 + 26)
             || (_WORD)v32 == 0x7FFF
             || !(_WORD)v32 && PsGetCurrentProcessWow64Process())
            && (*(_BYTE *)(v34 + 25) & 1) == 0 )
          {
            v36 = *(_BYTE *)(v34 + 24) == 1;
            i = v69;
            if ( v36 )
            {
              v33 = *v35;
            }
          }
          else
          {
            i = v69;
          }
          v10 = a3;
        }
        v37 = 0;
        if ( v33 )
        {
          v38 = *((_QWORD *)v33 + 5);
          if ( (*(_WORD *)(v38 + 42) & 0x2FFF) != 0x29C )
          {
            v39 = **(_WORD **)(*((_QWORD *)v33 + 17) + 8LL);
            if ( *(_WORD *)(gpsi + 908LL) != v39
              && gaOleMainThreadWndClass != v39
              && (!v71 || (*(_BYTE *)(v38 + 21) & 2) == 0)
              && (v8 - 784 > 1
               || (*(_BYTE *)(v38 + 31) & 0x10) != 0
               || (*(_DWORD *)(*((_QWORD *)v33 + 2) + 496LL) & 0x800) != 0) )
            {
              if ( a8 == 1 )
              {
                if ( *(_DWORD *)(v38 + 236) == 1 )
                {
                  goto LABEL_57;
                }
              }
              else if ( a8 != 2 || *(_DWORD *)(v38 + 236) != 1 || (*(_BYTE *)(v38 + 232) & 0x40) != 0 )
              {
LABEL_57:
                ThreadLockAlways((__int64)v33, (__int64)&v81);
                switch ( a5 )
                {
                  case 0u:
                    xxxSendTransformableMessageTimeout((ULONG_PTR)v33, 0, 0, 0LL, v12, 1);
                    break;
                  case 1u:
                    goto LABEL_59;
                  case 2u:
                    if ( !*((_QWORD *)v33 + 15) )
                    {
                      PostTransformableMessageIL(v33, v8, v10, (__int64)v9, v12);
                    }
                    break;
                  case 3u:
                    xxxSendMessageCallback(
                      v33,
                      v8,
                      v10,
                      (__int64)v9,
                      *(void (__fastcall **)(struct tagWND *, _QWORD, __int64, __int64))a6,
                      *((_QWORD *)a6 + 1),
                      *((_DWORD *)a6 + 4),
                      v12,
                      1);
                    break;
                  case 4u:
LABEL_82:
                    if ( xxxSendTransformableMessageTimeout(
                           (ULONG_PTR)v33,
                           *(_DWORD *)a6,
                           *((_DWORD *)a6 + 1),
                           *((_QWORD *)a6 + 1),
                           v12,
                           1)
                      || a5 != 6 )
                    {
                      break;
                    }
LABEL_59:
                    v40 = 0LL;
                    if ( v8 == 26 || v8 == 27 )
                    {
                      if ( v9 )
                      {
                        v41 = (_WORD *)*((_QWORD *)v9 + 1);
                        if ( *v41 )
                        {
                          v42 = UserAddAtomEx((__int64)v41, 0LL, 2LL);
                          v40 = v42;
                          if ( !v42 )
                          {
                            break;
                          }
                        }
                        else
                        {
                          v40 = -1LL;
                        }
                      }
                      v43 = *((_QWORD *)v33 + 2);
                      v44 = gObjDummyLock;
                      v45 = *(__int128 **)(v43 + 440);
                      v74 = v45;
                      if ( v43 )
                      {
                        v44 = v43 + 400;
                      }
                      DLT = DLT_THREADINFO::getDLT();
                      DomainLockRef = GetDomainLockRef(DLT);
                      v89 = 0;
                      v47 = DLT_QUEUE::getDLT();
                      v90 = GetDomainLockRef(v47);
                      v92 = gDomainDummyLock;
                      v91 = 0;
                      Base = 0LL;
                      v95 = 0LL;
                      v48 = v45;
                      v93 = 0;
                      v96 = 0;
                      v49 = *(_OWORD *)v44;
                      v50 = *(_QWORD *)(v44 + 16);
                      if ( v44 == gObjDummyLock )
                      {
                        v44 = 0LL;
                      }
                      v83 = v49;
                      if ( v45 == (__int128 *)gObjDummyLock )
                      {
                        v48 = 0LL;
                      }
                      v51 = *v45;
                      *((_QWORD *)&Base + 1) = v44;
                      v84 = v50;
                      v52 = *((_QWORD *)v45 + 2);
                      v85 = v51;
                      *(_QWORD *)&Base = v48;
                      v86 = v52;
                      qsort(&Base, 2uLL, 8uLL, (int (__cdecl *)(const void *, const void *))vOLOrderCompare);
                      for ( j = 1; j < 2; ++j )
                      {
                        if ( !(unsigned int)vOLOrderCompare((_QWORD *)&Base + (int)j, (_QWORD *)&Base + (int)(j - 1)) )
                        {
                          ClearCObjLock<tagObjLock *>((_QWORD *)&Base + (int)(j - 1));
                        }
                      }
                      qsort(
                        &DomainLockRef,
                        2uLL,
                        0x10uLL,
                        (int (__cdecl *)(const void *, const void *))vDLOrderDispositionCompare);
                      v9 = a4;
                      for ( k = 1; k < 2; ++k )
                      {
                        if ( !(unsigned int)vDLOrderDispositionCompare(
                                              (unsigned __int64 **)&DomainLockRef + 2 * (int)k,
                                              (unsigned __int64 **)&DomainLockRef + 2 * (int)(k - 1)) )
                        {
                          ClearCObjLock<tagObjLock *>(&DomainLockRef + 2 * (int)(k - 1));
                        }
                      }
                      v8 = a2;
                      if ( !v96 )
                      {
                        v18 = 0;
                        v19 = &v89;
                        do
                        {
                          v16 = (tagDomLock *)*((_QWORD *)v19 - 1);
                          if ( v16 )
                          {
                            if ( *v19 )
                            {
                              tagDomLock::LockExclusive(v16);
                            }
                            else
                            {
                              tagDomLock::LockShared(v16);
                            }
                          }
                          ++v18;
                          v19 += 16;
                        }
                        while ( v18 < 2 );
                        v20 = 0;
                        p_Base = (tagObjLock **)&Base;
                        do
                        {
                          v22 = *p_Base;
                          if ( *p_Base )
                          {
                            tagObjLock::LockExclusive(v22);
                          }
                          ++v20;
                          ++p_Base;
                        }
                        while ( v20 < 2 );
                        v96 = 1;
                      }
                      if ( v43 )
                      {
                        if ( (*(_DWORD *)(v43 + 496) & 1) != 0 )
                        {
                          goto LABEL_90;
                        }
                        v78 = 0LL;
                        v23 = *(_DWORD *)(v43 + 1280);
                        SystemInformation = 0LL;
                        if ( (v23 & 0x2000) != 0
                          && (v23 & 0x4000) == 0
                          && (PsGetCurrentProcess(v22, v17) == gpepCSRSS
                           || (unsigned __int8)IsInputThread(gpepCSRSS, v62, v63)
                           || v43 == gptiManipulationThread) )
                        {
                          ThreadProcessId = PsGetThreadProcessId(*(PETHREAD *)v43);
                          ThreadId = PsGetThreadId(*(PETHREAD *)v43);
                          *(_QWORD *)&SystemInformation = ThreadProcessId;
                          *((_QWORD *)&SystemInformation + 1) = ThreadId;
                          LODWORD(v78) = 13;
                          if ( ZwSetSystemInformation(
                                 SystemThreadPriorityClientIdInformation,
                                 &SystemInformation,
                                 0x18uLL) >= 0 )
                          {
                            *(_DWORD *)(v43 + 1280) |= 0x4000u;
                          }
                        }
                        if ( (*(_DWORD *)(v43 + 1280) & 0x20) != 0
                          && !(unsigned int)ProcessSuspendedEventMessage(v43, 9, (HWND *)v33, a2, a3, v40) )
                        {
                          goto LABEL_90;
                        }
                      }
                      v24 = (struct tagQMSG *)AllocQEntryEx((__int64)v74 + 24, 0LL, 1);
                      if ( !v24 )
                      {
LABEL_90:
                        DomainShared<DLT_THREADINFO,DLT_QUEUE>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock>((__int64)&DomainLockRef);
                        if ( (unsigned __int64)(v40 + 1) > 1 )
                        {
                          UserDeleteAtom((unsigned __int16)v40);
                        }
                      }
                      else
                      {
                        StoreQMessage(
                          v24,
                          (struct _EX_PUSH_LOCK **)v33,
                          a2,
                          a3,
                          v40,
                          0,
                          0LL,
                          9u,
                          0LL,
                          0,
                          0LL,
                          *(_DWORD *)(*((_QWORD *)v33 + 5) + 288LL),
                          0LL,
                          0LL);
                        *((_QWORD *)v24 + 13) = v43;
                        if ( v43 )
                        {
                          if ( (*(_DWORD *)(v43 + 496) & 1) == 0 )
                          {
                            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v43 + 456) + 8LL), 0x2040u);
                            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v43 + 456) + 4LL), 0x2040u);
                            if ( (*(_DWORD *)(*(_QWORD *)(v43 + 456) + 16LL) & 0x2040) != 0 )
                            {
                              KeSetEvent(*(PRKEVENT *)(v43 + 744), 2, 0);
                            }
                          }
                        }
                        else
                        {
                          SetWakeBit(*((_QWORD *)v74 + 12), 0x2040u);
                          SetWakeBit(*((_QWORD *)v74 + 13), 0x2040u);
                        }
                        if ( v96 )
                        {
                          v28 = 1;
                          v29 = (tagObjLock **)&Base + 1;
                          do
                          {
                            if ( *v29 )
                            {
                              tagObjLock::UnLockExclusive(*v29);
                            }
                            --v29;
                            --v28;
                          }
                          while ( v28 >= 0 );
                          v30 = 1;
                          v31 = &v91;
                          do
                          {
                            v26 = (tagDomLock *)*((_QWORD *)v31 - 1);
                            if ( v26 )
                            {
                              if ( *v31 )
                              {
                                tagDomLock::UnLockExclusive();
                              }
                              else
                              {
                                tagDomLock::UnLockShared(v26);
                              }
                            }
                            v31 -= 16;
                            --v30;
                          }
                          while ( v30 >= 0 );
                        }
                      }
                      break;
                    }
                    if ( v8 != 126 )
                    {
                      v66 = a7;
                      goto LABEL_88;
                    }
                    PrimaryMonitorRectForWindow = GetPrimaryMonitorRectForWindow(&v87, v33);
                    v57 = _mm_srli_si128(*PrimaryMonitorRectForWindow, 8);
                    v58 = (struct _LARGE_STRING *)((unsigned __int16)(v57.m128i_i16[0]
                                                                    - PrimaryMonitorRectForWindow->m128i_i64[0]) | (unsigned __int64)(int)((v57.m128i_i32[1] << 16) - (HIDWORD(PrimaryMonitorRectForWindow->m128i_i64[0]) << 16)));
                    if ( v9 )
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                        || (v60 = 1, WPP_GLOBAL_Control->Level < 5u) )
                      {
                        v60 = 0;
                      }
                      if ( *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
                        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                      {
                        v37 = 1;
                      }
                      if ( v60 || v37 )
                      {
                        LODWORD(v67) = (unsigned int)PsGetThreadId(**((PETHREAD **)v33 + 2));
                        WPP_RECORDER_AND_TRACE_SF_qd(
                          WPP_GLOBAL_Control->Logger,
                          v60,
                          v37,
                          gFullLog,
                          5u,
                          7u,
                          0xBu,
                          &WPP_28fffd392a4232d3e680973753efb74a_Traceguids,
                          *(_QWORD *)v33,
                          v67);
                      }
                      PostEventMessageEx(
                        *((struct tagTHREADINFO **)v33 + 2),
                        *(struct tagQ **)(*((_QWORD *)v33 + 2) + 440LL),
                        9u,
                        v33,
                        0x7Eu,
                        a3,
                        (__int64)v58,
                        0LL);
                    }
                    else
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                        || (v59 = 1, WPP_GLOBAL_Control->Level < 5u) )
                      {
                        v59 = 0;
                      }
                      if ( *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
                        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                      {
                        v37 = 1;
                      }
                      if ( v59 || v37 )
                      {
                        LODWORD(v67) = (unsigned int)PsGetThreadId(**((PETHREAD **)v33 + 2));
                        WPP_RECORDER_AND_TRACE_SF_qd(
                          WPP_GLOBAL_Control->Logger,
                          v59,
                          v37,
                          gFullLog,
                          5u,
                          7u,
                          0xAu,
                          &WPP_28fffd392a4232d3e680973753efb74a_Traceguids,
                          *(_QWORD *)v33,
                          v67);
                      }
                      xxxSendNotifyMessage(v33, 0x7Eu, a3, v58, a7);
                    }
                    break;
                  case 5u:
                    v61 = *((_QWORD *)v33 + 2);
                    if ( *(_QWORD *)(v61 + 432) != v72 || (*(_DWORD *)(v61 + 496) & 8) != 0 )
                    {
                      v66 = v12;
LABEL_88:
                      xxxSendNotifyMessage(v33, v8, v10, (struct _LARGE_STRING *)v9, v66);
                    }
                    else
                    {
                      _InterlockedIncrement(&glSendMessage);
                      xxxSendTransformableMessageTimeout((ULONG_PTR)v33, 0, 0, 0LL, 1, 1);
                    }
                    break;
                  case 6u:
                    goto LABEL_82;
                }
                ThreadUnlock1(v26, v25, v27);
                i = v69;
              }
            }
          }
        }
        v10 = a3;
        v12 = a7;
      }
    }
    return 0LL;
  }
  v76 = 0LL;
  switch ( v8 )
  {
    case 0x1Au:
    case 0x1Bu:
      if ( v9 )
      {
        if ( !(unsigned int)CaptureBroadcastString((struct _LARGE_UNICODE_STRING *)&v76, (struct _LARGE_STRING *)v9) )
        {
          return 0LL;
        }
        PushW32ThreadLock(*((__int64 *)&v76 + 1), &v79, (__int64)Win32FreePool);
        v9 = &v76;
      }
      xxxSystemBroadcastMessage(v8, v10, (__int64)v9, a5, a6, v12, a8);
      if ( v9 )
      {
        PopAndFreeAlwaysW32ThreadLock((__int64)&v79);
      }
      return 1LL;
    case 0x1Eu:
      if ( (*(_DWORD *)(gptiCurrent + 496LL) & 4) == 0 )
      {
        return 0LL;
      }
      goto LABEL_99;
    case 0x2Au:
      xxxSystemBroadcastMessage(0x2Au, v10, (__int64)v9, a5, a6, v12, a8);
      return 1LL;
  }
  if ( v8 - 712 < 2 )
  {
    xxxSystemBroadcastMessage(v8, v10, (__int64)v9, a5, a6, v12, a8);
    return 1LL;
  }
LABEL_99:
  a1 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 464LL) + 8LL) + 24LL);
  if ( a1 )
  {
    goto LABEL_8;
  }
  UserSetLastError(5);
  return 0LL;
}
