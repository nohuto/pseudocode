/*
 * XREFs of ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 * Callers:
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00HHHPEAU_MousePacketPerf@@@Z
 *     EditionKeyEventLLHook
 *     EditionLLMouseButtonHook
 *     EditionLLMouseWheelHook
 *     xxxCallJournalPlaybackHook
 *     xxxCallJournalRecordHook
 *     xxxCallMouseHook
 *     xxxCallNextHookEx
 *     xxxPointerCallHook
 *     xxxReceiveMessage
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@$$V@?$UnlockDomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@$$V@?$UnlockDomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IsForegroundShellFrameQueueAccessible@@YAHPEBUtagTHREADINFO@@@Z
 *     ?IsThreadHungTimeCheck@@YA_NPEBUtagTHREADINFO@@K@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     __security_check_cookie
 *     Feature_HandleHookDestroyedDuringCallout__private_IsEnabledDeviceUsage
 *     FreeHook
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhkNextValid
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 *     xxxHkCallHook
 *     xxxInterSendMsgEx
 *     xxxLoadHmodIndex
 */

__int64 __fastcall xxxCallHook2(struct tagHOOK *a1, __int64 a2, unsigned __int64 a3, __int64 a4, int *a5, bool a6)
{
  __int64 v6; // r14
  unsigned int v7; // esi
  struct tagHOOK *Valid; // rdi
  PERESOURCE *v9; // rax
  PERESOURCE *v10; // rax
  bool v11; // al
  unsigned int v12; // ebx
  PERESOURCE *v13; // rax
  __int64 v14; // r12
  __int64 *ThreadWin32Thread; // rax
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // eax
  bool v19; // zf
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v25; // r13
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  unsigned __int8 v31; // r15
  __int64 v32; // rcx
  __int16 ProcessMachine; // bx
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // r8d
  _DWORD *v37; // rdx
  __int64 *v38; // rcx
  int v39; // esi
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 CurrentProcess; // rax
  unsigned int v49; // ebx
  __int64 v50; // rdx
  BOOL v51; // ebx
  __int64 v52; // rax
  __int64 v53; // rcx
  int IsEnabledDeviceUsage; // eax
  unsigned __int64 v55; // rdx
  __int64 v56; // r14
  struct tagHOOK *v57; // rbx
  PERESOURCE *v58; // rax
  PERESOURCE *v59; // rax
  bool v60; // al
  PERESOURCE *v61; // rax
  __int64 v62; // rsi
  __int64 *v63; // rax
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rdx
  struct tagHOOK *v68; // rax
  __int64 v69; // rsi
  __int64 v70; // rdx
  __int64 *v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rax
  char v74; // bl
  int v75; // ecx
  __int64 v76; // rax
  __int64 v77; // rbx
  __int64 v78; // rax
  __int64 v79; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-2D8h]
  __int64 v81; // [rsp+28h] [rbp-2D0h]
  unsigned int v82; // [rsp+50h] [rbp-2A8h]
  unsigned int v83; // [rsp+54h] [rbp-2A4h]
  __int64 v84; // [rsp+60h] [rbp-298h] BYREF
  unsigned __int64 v85; // [rsp+68h] [rbp-290h]
  __int64 v86; // [rsp+70h] [rbp-288h]
  __int64 ProcessInformation; // [rsp+98h] [rbp-260h] BYREF
  __int64 v88[2]; // [rsp+A0h] [rbp-258h] BYREF
  __int128 v89; // [rsp+B0h] [rbp-248h] BYREF
  __int64 v90; // [rsp+C0h] [rbp-238h]
  struct tagHOOK *v91; // [rsp+C8h] [rbp-230h] BYREF
  unsigned int v92; // [rsp+D0h] [rbp-228h]
  int v93; // [rsp+D4h] [rbp-224h]
  __int64 v94; // [rsp+D8h] [rbp-220h]
  __int64 v95; // [rsp+E0h] [rbp-218h]
  __int64 v96; // [rsp+E8h] [rbp-210h]
  _QWORD v97[4]; // [rsp+F0h] [rbp-208h] BYREF
  __int128 v98; // [rsp+110h] [rbp-1E8h] BYREF
  __int64 v99; // [rsp+120h] [rbp-1D8h]
  _QWORD v100[2]; // [rsp+130h] [rbp-1C8h] BYREF
  _QWORD v101[2]; // [rsp+140h] [rbp-1B8h] BYREF
  __int128 v102; // [rsp+150h] [rbp-1A8h] BYREF
  __int64 v103; // [rsp+160h] [rbp-198h]
  int v104; // [rsp+168h] [rbp-190h] BYREF
  __int128 v105; // [rsp+16Ch] [rbp-18Ch]
  __int64 v106; // [rsp+17Ch] [rbp-17Ch]
  int v107; // [rsp+184h] [rbp-174h]
  int v108; // [rsp+188h] [rbp-170h]
  int v109; // [rsp+18Ch] [rbp-16Ch]
  __int64 *v110; // [rsp+190h] [rbp-168h]
  __int64 v111[2]; // [rsp+1B8h] [rbp-140h] BYREF
  __int128 v112; // [rsp+1C8h] [rbp-130h]
  _BYTE v113[56]; // [rsp+1D8h] [rbp-120h] BYREF
  _BYTE v114[56]; // [rsp+210h] [rbp-E8h] BYREF
  _BYTE v115[56]; // [rsp+248h] [rbp-B0h] BYREF
  _BYTE v116[56]; // [rsp+280h] [rbp-78h] BYREF

  v6 = a4;
  v88[0] = a4;
  v85 = a3;
  v7 = a2;
  v83 = a2;
  Valid = a1;
  v97[0] = a5;
  v86 = 0LL;
  v84 = 0LL;
  v98 = 0LL;
  v99 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  if ( !gbInDestroyHandleTableObjects )
  {
    v9 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
    if ( ExIsResourceAcquiredExclusiveLite(*v9) != 1 )
    {
      v10 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
      if ( !ExIsResourceAcquiredSharedLite(*v10) )
      {
        goto LABEL_8;
      }
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainHookLock) == 1
        || (v11 = ExIsResourceAcquiredSharedLite((PERESOURCE)gDomainHookLock) != 0) )
      {
        v11 = 1;
      }
      if ( !v11 )
      {
LABEL_8:
        __int2c();
      }
    }
  }
  if ( !Valid )
  {
    return 0LL;
  }
  v12 = *((_DWORD *)Valid + 12);
  v82 = v12;
  v13 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  if ( !ExIsResourceAcquiredSharedLite(*v13) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v14 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v14 = *ThreadWin32Thread;
  }
  if ( v14 == gptiRit && v12 != 13 && v12 != 14 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v14 + 496) & 0x10000001) != 0 || !*(_QWORD *)(v14 + 464) && *((_DWORD *)Valid + 12) != 14 )
  {
    return dword_1C031E6D0[v12 + 1];
  }
  if ( v12 > 6 )
  {
    if ( v12 == 12 )
    {
      v16 = *(_DWORD *)(v6 + 24);
      goto LABEL_32;
    }
    if ( v12 != -1 )
    {
LABEL_29:
      v16 = 0;
      LOWORD(v17) = 0;
      goto LABEL_33;
    }
  }
  else if ( v12 != 6 )
  {
    if ( !v12 )
    {
      v16 = *(_DWORD *)v6;
      LOWORD(v17) = 0;
      goto LABEL_33;
    }
    if ( v12 != 3 )
    {
      if ( v12 == 4 )
      {
        v16 = *(_DWORD *)(v6 + 16);
        v17 = *(_QWORD *)(v6 + 8);
        goto LABEL_33;
      }
      goto LABEL_29;
    }
  }
  v16 = *(_DWORD *)(v6 + 8);
LABEL_32:
  v17 = *(_QWORD *)(v6 + 16);
LABEL_33:
  if ( (unsigned int)(v16 - 577) <= 3 )
  {
    goto LABEL_38;
  }
  if ( (unsigned int)(v16 - 581) > 0x12 || (v18 = 1, v16 == 589) )
  {
    v18 = 0;
  }
  v19 = v18 == 0;
  v20 = 0;
  if ( !v19 )
  {
LABEL_38:
    v20 = 1;
  }
  if ( !v20 || (v21 = 1, v16 == 595) )
  {
    v21 = 0;
  }
  if ( v21 )
  {
    goto LABEL_47;
  }
  if ( v16 != 528 || (v22 = 1, (_WORD)v17 != 582) )
  {
    v22 = 0;
  }
  v19 = v22 == 0;
  v23 = 0;
  if ( !v19 )
  {
LABEL_47:
    v23 = 1;
  }
  if ( v23 && v12 != 3 && v12 != 4 && v12 != 12 )
  {
    return dword_1C031E6D0[v12 + 1];
  }
  v25 = v86;
  while ( 1 )
  {
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v115);
    if ( (*(_BYTE *)(_HMPheFromObject((__int64)Valid) + 25) & 1) != 0 || (*((_DWORD *)Valid + 16) & 0x1000) != 0 )
    {
      Valid = (struct tagHOOK *)PhkNextValid((__int64)Valid, v26);
      SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::~ObjectLock<>((__int64)v115);
      goto LABEL_180;
    }
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::~ObjectLock<>((__int64)v115);
    if ( v12 != 14 || (v27 = *((_QWORD *)Valid + 2)) == 0 || !(unsigned __int8)IsSpatialDelegationEnabledForThread(v27) )
    {
      if ( v12 != 13 )
      {
        break;
      }
      v29 = *((_QWORD *)Valid + 2);
      if ( !v29 || !(unsigned __int8)IsKeyboardDelegationEnabledForThread(v29) )
      {
        break;
      }
    }
    Valid = (struct tagHOOK *)PhkNextValid((__int64)Valid, v28);
LABEL_180:
    if ( !Valid )
    {
      return dword_1C031E6D0[v12 + 1];
    }
  }
  if ( v97[0] )
  {
    *(_DWORD *)v97[0] = *((_DWORD *)Valid + 16) & 2;
  }
  v30 = *((int *)Valid + 12);
  v31 = byte_1C031CD29[v30];
  if ( (_DWORD)v30 == 10 )
  {
    if ( (*(_DWORD *)(v14 + 496) & 8) != 0 && ((v7 - 4) & 0xFFFFFFF3) == 0 && v7 != 16 )
    {
      v31 |= 0x10u;
    }
    if ( (*(_DWORD *)(v14 + 496) & 4) != 0 && v7 == 11 )
    {
      v31 |= 0x10u;
    }
  }
  v32 = *((_QWORD *)Valid + 2);
  if ( v32 == v14 )
  {
    goto LABEL_92;
  }
  if ( (v31 & 0x24) != 0 )
  {
    goto LABEL_90;
  }
  ProcessMachine = PsGetProcessMachine(**(_QWORD **)(v32 + 432));
  if ( (unsigned __int16)PsGetProcessMachine(**(_QWORD **)(v14 + 432)) != ProcessMachine
    || (*(_DWORD *)(v14 + 496) & 0xC) != 0 && *(_QWORD *)(*((_QWORD *)Valid + 2) + 432LL) != *(_QWORD *)(v14 + 432)
    || (unsigned int)IsProcessDwm(**(_QWORD **)(*((_QWORD *)Valid + 2) + 432LL))
    || !(unsigned __int8)Enforced()
    && (*((_DWORD *)Valid + 16) & 1) != 0
    && ((v34 = *(_QWORD *)(*((_QWORD *)Valid + 2) + 432LL),
         v35 = *(_QWORD *)(v14 + 432),
         v36 = *(_DWORD *)(v34 + 780),
         v37 = (_DWORD *)(v34 + 784),
         v36 != *(_DWORD *)(v35 + 780))
     || *v37 != *(_DWORD *)(v35 + 784))
    && (*(_DWORD *)(v14 + 496) & 0x400000) == 0
    && (v36 != luidSystem[0] || *v37 != luidSystem[1]) )
  {
    v12 = v82;
LABEL_90:
    v39 = 1;
    goto LABEL_93;
  }
  v38 = (__int64 *)*((_QWORD *)Valid + 2);
  if ( v38[54] == *(_QWORD *)(v14 + 432) )
  {
    v12 = v82;
  }
  else
  {
    v12 = v82;
    if ( (unsigned __int8)IsRestricted(*v38) )
    {
      v39 = 1;
      goto LABEL_93;
    }
  }
LABEL_92:
  v39 = 0;
LABEL_93:
  if ( (unsigned int)(*((_DWORD *)Valid + 12) - 13) <= 1 )
  {
    if ( a6
      || !gpqForeground
      || (unsigned __int8)CheckAccess(*(_QWORD *)(*((_QWORD *)Valid + 2) + 432LL) + 896LL, gpqForeground + 432LL)
      || (unsigned int)IsForegroundShellFrameQueueAccessible(*((const struct tagTHREADINFO **)Valid + 2))
      || (v41 = *((_QWORD *)Valid + 2), *(int *)(*(_QWORD *)(v41 + 432) + 12LL) < 0) )
    {
      if ( *((_DWORD *)Valid + 12) != 14 )
      {
        goto LABEL_110;
      }
      if ( *(_DWORD *)(v14 + 1416) == -1 )
      {
        goto LABEL_110;
      }
      if ( (unsigned __int8)CheckAccess(*(_QWORD *)(*((_QWORD *)Valid + 2) + 432LL) + 896LL, v14 + 1416) )
      {
        goto LABEL_110;
      }
      v41 = *((_QWORD *)Valid + 2);
      if ( *(int *)(*(_QWORD *)(v41 + 432) + 12LL) < 0 )
      {
        goto LABEL_110;
      }
      v43 = *(_QWORD *)(v14 + 1416);
      v42 = 0LL;
    }
    else
    {
      v42 = gpqForeground;
      v43 = *(_QWORD *)(gpqForeground + 432LL);
    }
    LODWORD(ReturnLength) = 6;
    EtwTraceUIPIInputError(v41, 0LL, v42, v43, (__int64)ReturnLength);
    v31 &= ~0x10u;
    goto LABEL_110;
  }
  if ( !(unsigned __int8)CheckAccess(
                           *(_QWORD *)(*((_QWORD *)Valid + 2) + 432LL) + 896LL,
                           *(_QWORD *)(v14 + 432) + 896LL) )
  {
    v40 = *((_QWORD *)Valid + 2);
    if ( *(int *)(*(_QWORD *)(v40 + 432) + 12LL) >= 0 )
    {
      v31 &= ~0x10u;
      LODWORD(v81) = v83;
      LODWORD(ReturnLength) = v12;
      EtwTraceUIPIHookError((__int64)Valid, v31, v40, v14, (__int64)ReturnLength, v81, v85, v6);
    }
    v39 = 1;
  }
LABEL_110:
  if ( !v39
    && (*((_DWORD *)Valid + 16) & 1) != 0
    && !(unsigned int)IsImmersiveBroker(*(_QWORD *)(*((_QWORD *)Valid + 2) + 432LL)) )
  {
    v44 = *(_QWORD *)(*((_QWORD *)Valid + 2) + 432LL);
    if ( *(int *)(v44 + 12) >= 0 )
    {
      v45 = *(_QWORD *)(v14 + 432);
      if ( v44 != v45 && (*(_DWORD *)(v44 + 824) & 0x100) == 0 )
      {
        if ( (unsigned int)IsImmersiveAppRestricted(v45) )
        {
          v39 = 1;
        }
        else
        {
          ProcessInformation = 6LL;
          if ( ZwQueryInformationProcess(
                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                 ProcessMitigationPolicy,
                 &ProcessInformation,
                 8u,
                 0LL) < 0
            || (ProcessInformation & 0x100000000LL) != 0 )
          {
            v39 = 1;
          }
        }
      }
    }
  }
  *(_QWORD *)&v98 = *(_QWORD *)(v14 + 424);
  *(_QWORD *)(v14 + 424) = &v98;
  *((_QWORD *)&v98 + 1) = Valid;
  HMLockObject((__int64)Valid);
  if ( v39 )
  {
    if ( (v31 & 0x10) == 0 )
    {
      goto LABEL_131;
    }
    v93 = 0;
    v94 = v6;
    v91 = Valid;
    v7 = v83;
    v92 = v83;
    v95 = -1LL;
    v96 = -1LL;
    if ( (*(_DWORD *)(*((_QWORD *)Valid + 2) + 1280LL) & 0x20) == 0 )
    {
      v69 = *(_QWORD *)(v14 + 696);
      *(_QWORD *)&v89 = *(_QWORD *)(v14 + 424);
      *(_QWORD *)(v14 + 424) = &v89;
      *((_QWORD *)&v89 + 1) = v69;
      if ( v69 )
      {
        HMLockObject(v69);
      }
      v97[0] = v14 + 696;
      v97[1] = Valid;
      HMAssignmentLock((__int64)v97, 0LL);
      if ( *(_QWORD *)(v14 + 488) )
      {
        v71 = (__int64 *)PhkNextValid((__int64)Valid, v70);
        v72 = *(_QWORD *)(v14 + 488);
        v25 = *(_QWORD *)(v72 + 48);
        v86 = v25;
        if ( v71 )
        {
          v73 = *v71;
        }
        else
        {
          v73 = 0LL;
        }
        *(_QWORD *)(v72 + 48) = v73;
      }
      v74 = v31 & 0x20;
      if ( (v31 & 0x20) != 0 )
      {
        v75 = gnllHooksTimeout;
        if ( (*((_BYTE *)Valid + 64) & 0x40) != 0 )
        {
          v75 = 30000;
        }
        if ( *((char *)Valid + 88) < 0 )
        {
          v75 = 20;
        }
      }
      else
      {
        v75 = 200;
      }
      if ( v74 || (v31 & 4) == 0 && (*(_DWORD *)(v14 + 496) & 0xC) != 0 )
      {
        v105 = 0LL;
        v106 = 0LL;
        v107 = 0;
        v104 = 2;
        v108 = 2;
        v109 = v75;
        v110 = &v84;
        if ( v74 )
        {
          v95 = *(_QWORD *)(v14 + 1408);
          v96 = *(_QWORD *)(v14 + 1416);
          v94 = *(_QWORD *)(v14 + 1424);
        }
        if ( (*(_DWORD *)(v14 + 496) & 0x20000) != 0
          || IsThreadHungTimeCheck(*((const struct tagTHREADINFO **)Valid + 2), gdwHungAppTimeout)
          || !xxxInterSendMsgEx(0LL, 788LL, v85, &v91, 1, *((_QWORD *)Valid + 2), &v104, 1, 0) )
        {
          v78 = dword_1C031E6D0[v82 + 1];
          v84 = v78;
        }
        else
        {
          v78 = v84;
        }
        if ( v74 && v78 )
        {
          _InterlockedExchange(
            (volatile __int32 *)(*(_QWORD *)(*((_QWORD *)Valid + 2) + 456LL) + 20LL),
            (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
          v25 = v86;
        }
      }
      else
      {
        v102 = 0LL;
        v103 = 0LL;
        v76 = PsChargeProcessWakeCounter(**(_QWORD **)(*((_QWORD *)Valid + 2) + 432LL), 0LL, 2LL, 2LL);
        v77 = v76;
        if ( v76 )
        {
          PushW32ThreadLock(v76, &v102, (__int64)ReleaseWakeReference);
        }
        v84 = xxxInterSendMsgEx(0LL, 788LL, v85, &v91, 1, *((_QWORD *)Valid + 2), 0LL, 1, 0);
        if ( v77 )
        {
          PopAndFreeAlwaysW32ThreadLock((__int64)&v102);
        }
      }
      v88[0] = v14 + 696;
      v88[1] = v69;
      HMAssignmentLock((__int64)v88, 1LL);
      v79 = *(_QWORD *)(v14 + 488);
      if ( v79 )
      {
        *(_QWORD *)(v79 + 48) = v25;
      }
      ThreadUnlock1();
      goto LABEL_218;
    }
LABEL_132:
    Valid = (struct tagHOOK *)PhkNextValid((__int64)Valid, v46);
    v52 = ThreadUnlock1();
    if ( v52 && (*(_DWORD *)(v52 + 64) & 0x10) != 0 )
    {
      FreeHook((struct tagHOOK *)v52);
    }
LABEL_179:
    v12 = v82;
    goto LABEL_180;
  }
  if ( *((_DWORD *)Valid + 17) != -1 )
  {
    CurrentProcess = PsGetCurrentProcess(v47, v46);
    if ( !(unsigned int)PsIsProtectedProcess(CurrentProcess) && (unsigned int)PsGetWin32KFilterSet() != 5 )
    {
      v49 = *((_DWORD *)Valid + 17);
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v116);
      v51 = xxxLoadHmodIndex(v49, v50) != 0;
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v116);
      if ( (unsigned int)Feature_HandleHookDestroyedDuringCallout__private_IsEnabledDeviceUsage() )
      {
        if ( v51 )
        {
          SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v113);
          if ( (*(_BYTE *)(_HMPheFromObject((__int64)Valid) + 25) & 1) == 0 && (*((_DWORD *)Valid + 16) & 0x1000) == 0 )
          {
            SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::~ObjectLock<>((__int64)v113);
            goto LABEL_136;
          }
          SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::~ObjectLock<>((__int64)v113);
        }
      }
      else if ( v51 )
      {
        goto LABEL_136;
      }
    }
LABEL_131:
    v7 = v83;
    goto LABEL_132;
  }
LABEL_136:
  v53 = **(_QWORD **)(v14 + 472);
  if ( ((*(_DWORD *)(v14 + 688) | *(_DWORD *)(v53 + 16)) & 0x400) != 0 && *((_DWORD *)Valid + 12) != 9 )
  {
    *(_OWORD *)v111 = 0LL;
    v112 = 0LL;
    v111[0] = (unsigned int)PsGetThreadId(*(PETHREAD *)v14);
    v7 = v83;
    DWORD2(v112) = v83;
    *(_QWORD *)&v112 = v85;
    v111[1] = v6;
    IsEnabledDeviceUsage = Feature_HandleHookDestroyedDuringCallout__private_IsEnabledDeviceUsage();
    v55 = *((int *)Valid + 12);
    if ( IsEnabledDeviceUsage )
    {
      if ( !(unsigned int)xxxCallHook(0, v55, (__int64)v111, 9) )
      {
        SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v114);
        if ( (*(_BYTE *)(_HMPheFromObject((__int64)Valid) + 25) & 1) == 0 && (*((_DWORD *)Valid + 16) & 0x1000) == 0 )
        {
          SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::~ObjectLock<>((__int64)v114);
          goto LABEL_147;
        }
        SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::~ObjectLock<>((__int64)v114);
      }
    }
    else if ( !(unsigned int)xxxCallHook(0, v55, (__int64)v111, 9) )
    {
      goto LABEL_147;
    }
    goto LABEL_132;
  }
  v7 = v83;
LABEL_147:
  v56 = *(_QWORD *)(v14 + 696);
  *(_QWORD *)&v89 = *(_QWORD *)(v14 + 424);
  *(_QWORD *)(v14 + 424) = &v89;
  *((_QWORD *)&v89 + 1) = v56;
  if ( v56 )
  {
    HMLockObject(v56);
  }
  if ( !*(_QWORD *)(v14 + 488) )
  {
    goto LABEL_173;
  }
  v57 = Valid;
  if ( !gbInDestroyHandleTableObjects )
  {
    v58 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v53, v46);
    if ( ExIsResourceAcquiredExclusiveLite(*v58) != 1 )
    {
      v59 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v53, v46);
      if ( !ExIsResourceAcquiredSharedLite(*v59) )
      {
        goto LABEL_157;
      }
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainHookLock) == 1
        || (v60 = ExIsResourceAcquiredSharedLite((PERESOURCE)gDomainHookLock) != 0) )
      {
        v60 = 1;
      }
      if ( !v60 )
      {
LABEL_157:
        __int2c();
      }
    }
  }
  while ( 2 )
  {
    if ( *((_QWORD *)v57 + 5) )
    {
      v57 = (struct tagHOOK *)*((_QWORD *)v57 + 5);
      goto LABEL_166;
    }
    if ( (*((_DWORD *)v57 + 16) & 1) == 0 )
    {
      v61 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v53, v46);
      if ( !ExIsResourceAcquiredSharedLite(*v61) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
      }
      v62 = 0LL;
      v63 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v63 )
      {
        v62 = *v63;
      }
      v53 = *((int *)v57 + 12);
      v57 = *(struct tagHOOK **)(*(_QWORD *)(v62 + 472) + 8 * v53 + 48);
LABEL_166:
      if ( !v57 || (*((_DWORD *)v57 + 16) & 0x80u) == 0 )
      {
        v64 = 0LL;
        goto LABEL_170;
      }
      continue;
    }
    break;
  }
  v64 = 0LL;
  v57 = 0LL;
LABEL_170:
  v65 = *(_QWORD *)(v14 + 488);
  v25 = *(_QWORD *)(v65 + 48);
  v86 = v25;
  if ( v57 )
  {
    v64 = *(_QWORD *)v57;
  }
  *(_QWORD *)(v65 + 48) = v64;
  v7 = v83;
LABEL_173:
  v100[0] = v14 + 696;
  v100[1] = Valid;
  HMAssignmentLock((__int64)v100, 1LL);
  v84 = xxxHkCallHook((__int64)Valid, v7, v85, v88[0]);
  v101[0] = v14 + 696;
  v101[1] = v56;
  HMAssignmentLock((__int64)v101, 1LL);
  v66 = *(_QWORD *)(v14 + 488);
  if ( v66 )
  {
    *(_QWORD *)(v66 + 48) = v25;
  }
  ThreadUnlock1();
  if ( (*((_DWORD *)Valid + 16) & 0x10) != 0 )
  {
    Valid = (struct tagHOOK *)PhkNextValid((__int64)Valid, v67);
    v68 = (struct tagHOOK *)ThreadUnlock1();
    if ( v68 )
    {
      FreeHook(v68);
    }
    v6 = v88[0];
    goto LABEL_179;
  }
LABEL_218:
  ThreadUnlock1();
  return v84;
}
