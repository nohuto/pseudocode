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

__int64 __fastcall xxxCallHook2(struct tagHOOK *Valid, int a2, unsigned __int64 a3, __int64 a4, int *a5, bool a6)
{
  __int64 v6; // r14
  int v7; // esi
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
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned __int8 v29; // r15
  __int64 v30; // rcx
  __int16 ProcessMachine; // bx
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // r8d
  _DWORD *v35; // rdx
  __int64 *v36; // rcx
  int v37; // esi
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 CurrentProcess; // rax
  int v47; // ebx
  BOOL v48; // ebx
  __int64 v49; // rax
  int IsEnabledDeviceUsage; // eax
  unsigned __int64 v51; // rdx
  __int64 v52; // r14
  struct tagHOOK *v53; // rbx
  PERESOURCE *v54; // rax
  PERESOURCE *v55; // rax
  bool v56; // al
  PERESOURCE *v57; // rax
  __int64 v58; // rsi
  __int64 *v59; // rax
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rax
  struct tagHOOK *v63; // rax
  __int64 v64; // rsi
  __int64 *v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rax
  char v68; // bl
  int v69; // ecx
  __int64 v70; // rax
  __int64 v71; // rbx
  __int64 v72; // rax
  __int64 v73; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-2D8h]
  __int64 v75; // [rsp+28h] [rbp-2D0h]
  unsigned int v76; // [rsp+50h] [rbp-2A8h]
  __int64 v78; // [rsp+60h] [rbp-298h] BYREF
  unsigned __int64 v79; // [rsp+68h] [rbp-290h]
  __int64 v80; // [rsp+70h] [rbp-288h]
  __int64 ProcessInformation; // [rsp+98h] [rbp-260h] BYREF
  __int64 v82[2]; // [rsp+A0h] [rbp-258h] BYREF
  __int128 v83; // [rsp+B0h] [rbp-248h] BYREF
  __int64 v84; // [rsp+C0h] [rbp-238h]
  struct tagHOOK *v85; // [rsp+C8h] [rbp-230h] BYREF
  int v86; // [rsp+D0h] [rbp-228h]
  int v87; // [rsp+D4h] [rbp-224h]
  __int64 v88; // [rsp+D8h] [rbp-220h]
  __int64 v89; // [rsp+E0h] [rbp-218h]
  __int64 v90; // [rsp+E8h] [rbp-210h]
  _QWORD v91[4]; // [rsp+F0h] [rbp-208h] BYREF
  __int128 v92; // [rsp+110h] [rbp-1E8h] BYREF
  __int64 v93; // [rsp+120h] [rbp-1D8h]
  _QWORD v94[2]; // [rsp+130h] [rbp-1C8h] BYREF
  _QWORD v95[2]; // [rsp+140h] [rbp-1B8h] BYREF
  __int128 v96; // [rsp+150h] [rbp-1A8h] BYREF
  __int64 v97; // [rsp+160h] [rbp-198h]
  int v98; // [rsp+168h] [rbp-190h] BYREF
  __int128 v99; // [rsp+16Ch] [rbp-18Ch]
  __int64 v100; // [rsp+17Ch] [rbp-17Ch]
  int v101; // [rsp+184h] [rbp-174h]
  int v102; // [rsp+188h] [rbp-170h]
  int v103; // [rsp+18Ch] [rbp-16Ch]
  __int64 *v104; // [rsp+190h] [rbp-168h]
  __int64 v105[2]; // [rsp+1B8h] [rbp-140h] BYREF
  __int128 v106; // [rsp+1C8h] [rbp-130h]
  _BYTE v107[56]; // [rsp+1D8h] [rbp-120h] BYREF
  _BYTE v108[56]; // [rsp+210h] [rbp-E8h] BYREF
  _BYTE v109[56]; // [rsp+248h] [rbp-B0h] BYREF
  _BYTE v110[56]; // [rsp+280h] [rbp-78h] BYREF

  v6 = a4;
  v82[0] = a4;
  v79 = a3;
  v7 = a2;
  v91[0] = a5;
  v80 = 0LL;
  v78 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  if ( !gbInDestroyHandleTableObjects )
  {
    v9 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( ExIsResourceAcquiredExclusiveLite(*v9) != 1 )
    {
      v10 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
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
  v76 = v12;
  v13 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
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
  v25 = v80;
  while ( 1 )
  {
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v109);
    if ( (*(_BYTE *)(_HMPheFromObject((__int64)Valid) + 25) & 1) != 0 || (*((_DWORD *)Valid + 16) & 0x1000) != 0 )
    {
      Valid = (struct tagHOOK *)PhkNextValid((__int64)Valid);
      SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::~ObjectLock<>((__int64)v109);
      goto LABEL_180;
    }
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::~ObjectLock<>((__int64)v109);
    if ( v12 != 14 || (v26 = *((_QWORD *)Valid + 2)) == 0 || !(unsigned __int8)IsSpatialDelegationEnabledForThread(v26) )
    {
      if ( v12 != 13 )
      {
        break;
      }
      v27 = *((_QWORD *)Valid + 2);
      if ( !v27 || !(unsigned __int8)IsKeyboardDelegationEnabledForThread(v27) )
      {
        break;
      }
    }
    Valid = (struct tagHOOK *)PhkNextValid((__int64)Valid);
LABEL_180:
    if ( !Valid )
    {
      return dword_1C031E6D0[v12 + 1];
    }
  }
  if ( v91[0] )
  {
    *(_DWORD *)v91[0] = *((_DWORD *)Valid + 16) & 2;
  }
  v28 = *((int *)Valid + 12);
  v29 = byte_1C031CD29[v28];
  if ( (_DWORD)v28 == 10 )
  {
    if ( (*(_DWORD *)(v14 + 496) & 8) != 0 && ((v7 - 4) & 0xFFFFFFF3) == 0 && v7 != 16 )
    {
      v29 |= 0x10u;
    }
    if ( (*(_DWORD *)(v14 + 496) & 4) != 0 && v7 == 11 )
    {
      v29 |= 0x10u;
    }
  }
  v30 = *((_QWORD *)Valid + 2);
  if ( v30 == v14 )
  {
    goto LABEL_92;
  }
  if ( (v29 & 0x24) != 0 )
  {
    goto LABEL_90;
  }
  ProcessMachine = PsGetProcessMachine(**(_QWORD **)(v30 + 432));
  if ( (unsigned __int16)PsGetProcessMachine(**(_QWORD **)(v14 + 432)) != ProcessMachine
    || (*(_DWORD *)(v14 + 496) & 0xC) != 0 && *(_QWORD *)(*((_QWORD *)Valid + 2) + 432LL) != *(_QWORD *)(v14 + 432)
    || (unsigned int)IsProcessDwm(**(_QWORD **)(*((_QWORD *)Valid + 2) + 432LL))
    || !(unsigned __int8)Enforced()
    && (*((_DWORD *)Valid + 16) & 1) != 0
    && ((v32 = *(_QWORD *)(*((_QWORD *)Valid + 2) + 432LL),
         v33 = *(_QWORD *)(v14 + 432),
         v34 = *(_DWORD *)(v32 + 780),
         v35 = (_DWORD *)(v32 + 784),
         v34 != *(_DWORD *)(v33 + 780))
     || *v35 != *(_DWORD *)(v33 + 784))
    && (*(_DWORD *)(v14 + 496) & 0x400000) == 0
    && (v34 != luidSystem[0] || *v35 != luidSystem[1]) )
  {
    v12 = v76;
LABEL_90:
    v37 = 1;
    goto LABEL_93;
  }
  v36 = (__int64 *)*((_QWORD *)Valid + 2);
  if ( v36[54] == *(_QWORD *)(v14 + 432) )
  {
    v12 = v76;
  }
  else
  {
    v12 = v76;
    if ( (unsigned __int8)IsRestricted(*v36) )
    {
      v37 = 1;
      goto LABEL_93;
    }
  }
LABEL_92:
  v37 = 0;
LABEL_93:
  if ( (unsigned int)(*((_DWORD *)Valid + 12) - 13) <= 1 )
  {
    if ( a6
      || !gpqForeground
      || (unsigned __int8)CheckAccess(*(_QWORD *)(*((_QWORD *)Valid + 2) + 432LL) + 896LL, gpqForeground + 432LL)
      || (unsigned int)IsForegroundShellFrameQueueAccessible(*((const struct tagTHREADINFO **)Valid + 2))
      || (v39 = *((_QWORD *)Valid + 2), *(int *)(*(_QWORD *)(v39 + 432) + 12LL) < 0) )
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
      v39 = *((_QWORD *)Valid + 2);
      if ( *(int *)(*(_QWORD *)(v39 + 432) + 12LL) < 0 )
      {
        goto LABEL_110;
      }
      v41 = *(_QWORD *)(v14 + 1416);
      v40 = 0LL;
    }
    else
    {
      v40 = gpqForeground;
      v41 = *(_QWORD *)(gpqForeground + 432LL);
    }
    LODWORD(ReturnLength) = 6;
    EtwTraceUIPIInputError(v39, 0LL, v40, v41, (__int64)ReturnLength);
    v29 &= ~0x10u;
    goto LABEL_110;
  }
  if ( !(unsigned __int8)CheckAccess(
                           *(_QWORD *)(*((_QWORD *)Valid + 2) + 432LL) + 896LL,
                           *(_QWORD *)(v14 + 432) + 896LL) )
  {
    v38 = *((_QWORD *)Valid + 2);
    if ( *(int *)(*(_QWORD *)(v38 + 432) + 12LL) >= 0 )
    {
      v29 &= ~0x10u;
      LODWORD(v75) = a2;
      LODWORD(ReturnLength) = v12;
      EtwTraceUIPIHookError((__int64)Valid, v29, v38, v14, (__int64)ReturnLength, v75, v79, v6);
    }
    v37 = 1;
  }
LABEL_110:
  if ( !v37
    && (*((_DWORD *)Valid + 16) & 1) != 0
    && !(unsigned int)IsImmersiveBroker(*(_QWORD *)(*((_QWORD *)Valid + 2) + 432LL)) )
  {
    v42 = *(_QWORD *)(*((_QWORD *)Valid + 2) + 432LL);
    if ( *(int *)(v42 + 12) >= 0 )
    {
      v43 = *(_QWORD *)(v14 + 432);
      if ( v42 != v43 && (*(_DWORD *)(v42 + 824) & 0x100) == 0 )
      {
        if ( (unsigned int)IsImmersiveAppRestricted(v43) )
        {
          v37 = 1;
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
            v37 = 1;
          }
        }
      }
    }
  }
  *(_QWORD *)&v92 = *(_QWORD *)(v14 + 424);
  *(_QWORD *)(v14 + 424) = &v92;
  *((_QWORD *)&v92 + 1) = Valid;
  HMLockObject((__int64)Valid);
  if ( v37 )
  {
    if ( (v29 & 0x10) == 0 )
    {
      goto LABEL_131;
    }
    v87 = 0;
    v88 = v6;
    v85 = Valid;
    v7 = a2;
    v86 = a2;
    v89 = -1LL;
    v90 = -1LL;
    if ( (*(_DWORD *)(*((_QWORD *)Valid + 2) + 1280LL) & 0x20) == 0 )
    {
      v64 = *(_QWORD *)(v14 + 696);
      *(_QWORD *)&v83 = *(_QWORD *)(v14 + 424);
      *(_QWORD *)(v14 + 424) = &v83;
      *((_QWORD *)&v83 + 1) = v64;
      if ( v64 )
      {
        HMLockObject(v64);
      }
      v91[0] = v14 + 696;
      v91[1] = Valid;
      HMAssignmentLock((__int64)v91, 0LL);
      if ( *(_QWORD *)(v14 + 488) )
      {
        v65 = (__int64 *)PhkNextValid((__int64)Valid);
        v66 = *(_QWORD *)(v14 + 488);
        v25 = *(_QWORD *)(v66 + 48);
        v80 = v25;
        if ( v65 )
        {
          v67 = *v65;
        }
        else
        {
          v67 = 0LL;
        }
        *(_QWORD *)(v66 + 48) = v67;
      }
      v68 = v29 & 0x20;
      if ( (v29 & 0x20) != 0 )
      {
        v69 = gnllHooksTimeout;
        if ( (*((_BYTE *)Valid + 64) & 0x40) != 0 )
        {
          v69 = 30000;
        }
        if ( *((char *)Valid + 88) < 0 )
        {
          v69 = 20;
        }
      }
      else
      {
        v69 = 200;
      }
      if ( v68 || (v29 & 4) == 0 && (*(_DWORD *)(v14 + 496) & 0xC) != 0 )
      {
        v99 = 0LL;
        v100 = 0LL;
        v101 = 0;
        v98 = 2;
        v102 = 2;
        v103 = v69;
        v104 = &v78;
        if ( v68 )
        {
          v89 = *(_QWORD *)(v14 + 1408);
          v90 = *(_QWORD *)(v14 + 1416);
          v88 = *(_QWORD *)(v14 + 1424);
        }
        if ( (*(_DWORD *)(v14 + 496) & 0x20000) != 0
          || IsThreadHungTimeCheck(*((const struct tagTHREADINFO **)Valid + 2), gdwHungAppTimeout)
          || !xxxInterSendMsgEx(0LL, 788LL, v79, &v85, 1, *((_QWORD *)Valid + 2), &v98, 1, 0) )
        {
          v72 = dword_1C031E6D0[v76 + 1];
          v78 = v72;
        }
        else
        {
          v72 = v78;
        }
        if ( v68 && v72 )
        {
          _InterlockedExchange(
            (volatile __int32 *)(*(_QWORD *)(*((_QWORD *)Valid + 2) + 456LL) + 20LL),
            (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
          v25 = v80;
        }
      }
      else
      {
        v96 = 0LL;
        v97 = 0LL;
        v70 = PsChargeProcessWakeCounter(**(_QWORD **)(*((_QWORD *)Valid + 2) + 432LL), 0LL, 2LL, 2LL);
        v71 = v70;
        if ( v70 )
        {
          PushW32ThreadLock(v70, &v96, (__int64)ReleaseWakeReference);
        }
        v78 = xxxInterSendMsgEx(0LL, 788LL, v79, &v85, 1, *((_QWORD *)Valid + 2), 0LL, 1, 0);
        if ( v71 )
        {
          PopAndFreeAlwaysW32ThreadLock((__int64)&v96);
        }
      }
      v82[0] = v14 + 696;
      v82[1] = v64;
      HMAssignmentLock((__int64)v82, 1LL);
      v73 = *(_QWORD *)(v14 + 488);
      if ( v73 )
      {
        *(_QWORD *)(v73 + 48) = v25;
      }
      ThreadUnlock1();
      goto LABEL_218;
    }
LABEL_132:
    Valid = (struct tagHOOK *)PhkNextValid((__int64)Valid);
    v49 = ThreadUnlock1();
    if ( v49 && (*(_DWORD *)(v49 + 64) & 0x10) != 0 )
    {
      FreeHook((struct tagHOOK *)v49);
    }
LABEL_179:
    v12 = v76;
    goto LABEL_180;
  }
  if ( *((_DWORD *)Valid + 17) != -1 )
  {
    CurrentProcess = PsGetCurrentProcess(v45, v44);
    if ( !(unsigned int)PsIsProtectedProcess(CurrentProcess) && (unsigned int)PsGetWin32KFilterSet() != 5 )
    {
      v47 = *((_DWORD *)Valid + 17);
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v110);
      v48 = xxxLoadHmodIndex(v47) != 0;
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v110);
      if ( (unsigned int)Feature_HandleHookDestroyedDuringCallout__private_IsEnabledDeviceUsage() )
      {
        if ( v48 )
        {
          SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v107);
          if ( (*(_BYTE *)(_HMPheFromObject((__int64)Valid) + 25) & 1) == 0 && (*((_DWORD *)Valid + 16) & 0x1000) == 0 )
          {
            SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::~ObjectLock<>((__int64)v107);
            goto LABEL_136;
          }
          SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::~ObjectLock<>((__int64)v107);
        }
      }
      else if ( v48 )
      {
        goto LABEL_136;
      }
    }
LABEL_131:
    v7 = a2;
    goto LABEL_132;
  }
LABEL_136:
  if ( ((*(_DWORD *)(v14 + 688) | *(_DWORD *)(**(_QWORD **)(v14 + 472) + 16LL)) & 0x400) != 0
    && *((_DWORD *)Valid + 12) != 9 )
  {
    *(_OWORD *)v105 = 0LL;
    v106 = 0LL;
    v105[0] = (unsigned int)PsGetThreadId(*(PETHREAD *)v14);
    v7 = a2;
    DWORD2(v106) = a2;
    *(_QWORD *)&v106 = v79;
    v105[1] = v6;
    IsEnabledDeviceUsage = Feature_HandleHookDestroyedDuringCallout__private_IsEnabledDeviceUsage();
    v51 = *((int *)Valid + 12);
    if ( IsEnabledDeviceUsage )
    {
      if ( !(unsigned int)xxxCallHook(0, v51, (__int64)v105, 9) )
      {
        SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v108);
        if ( (*(_BYTE *)(_HMPheFromObject((__int64)Valid) + 25) & 1) == 0 && (*((_DWORD *)Valid + 16) & 0x1000) == 0 )
        {
          SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::~ObjectLock<>((__int64)v108);
          goto LABEL_147;
        }
        SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::~ObjectLock<>((__int64)v108);
      }
    }
    else if ( !(unsigned int)xxxCallHook(0, v51, (__int64)v105, 9) )
    {
      goto LABEL_147;
    }
    goto LABEL_132;
  }
  v7 = a2;
LABEL_147:
  v52 = *(_QWORD *)(v14 + 696);
  *(_QWORD *)&v83 = *(_QWORD *)(v14 + 424);
  *(_QWORD *)(v14 + 424) = &v83;
  *((_QWORD *)&v83 + 1) = v52;
  if ( v52 )
  {
    HMLockObject(v52);
  }
  if ( !*(_QWORD *)(v14 + 488) )
  {
    goto LABEL_173;
  }
  v53 = Valid;
  if ( !gbInDestroyHandleTableObjects )
  {
    v54 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( ExIsResourceAcquiredExclusiveLite(*v54) != 1 )
    {
      v55 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
      if ( !ExIsResourceAcquiredSharedLite(*v55) )
      {
        goto LABEL_157;
      }
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainHookLock) == 1
        || (v56 = ExIsResourceAcquiredSharedLite((PERESOURCE)gDomainHookLock) != 0) )
      {
        v56 = 1;
      }
      if ( !v56 )
      {
LABEL_157:
        __int2c();
      }
    }
  }
  while ( 2 )
  {
    if ( *((_QWORD *)v53 + 5) )
    {
      v53 = (struct tagHOOK *)*((_QWORD *)v53 + 5);
      goto LABEL_166;
    }
    if ( (*((_DWORD *)v53 + 16) & 1) == 0 )
    {
      v57 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
      if ( !ExIsResourceAcquiredSharedLite(*v57) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
      }
      v58 = 0LL;
      v59 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v59 )
      {
        v58 = *v59;
      }
      v53 = *(struct tagHOOK **)(*(_QWORD *)(v58 + 472) + 8LL * *((int *)v53 + 12) + 48);
LABEL_166:
      if ( !v53 || (*((_DWORD *)v53 + 16) & 0x80u) == 0 )
      {
        v60 = 0LL;
        goto LABEL_170;
      }
      continue;
    }
    break;
  }
  v60 = 0LL;
  v53 = 0LL;
LABEL_170:
  v61 = *(_QWORD *)(v14 + 488);
  v25 = *(_QWORD *)(v61 + 48);
  v80 = v25;
  if ( v53 )
  {
    v60 = *(_QWORD *)v53;
  }
  *(_QWORD *)(v61 + 48) = v60;
  v7 = a2;
LABEL_173:
  v94[0] = v14 + 696;
  v94[1] = Valid;
  HMAssignmentLock((__int64)v94, 1LL);
  v78 = xxxHkCallHook((__int64)Valid, v7, v79, v82[0]);
  v95[0] = v14 + 696;
  v95[1] = v52;
  HMAssignmentLock((__int64)v95, 1LL);
  v62 = *(_QWORD *)(v14 + 488);
  if ( v62 )
  {
    *(_QWORD *)(v62 + 48) = v25;
  }
  ThreadUnlock1();
  if ( (*((_DWORD *)Valid + 16) & 0x10) != 0 )
  {
    Valid = (struct tagHOOK *)PhkNextValid((__int64)Valid);
    v63 = (struct tagHOOK *)ThreadUnlock1();
    if ( v63 )
    {
      FreeHook(v63);
    }
    v6 = v82[0];
    goto LABEL_179;
  }
LABEL_218:
  ThreadUnlock1();
  return v78;
}
