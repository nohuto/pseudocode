/*
 * XREFs of xxxDestroyThreadInfo
 * Callers:
 *     UserThreadCallout
 *     xxxCreateThreadInfo
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ?AssignAttachQueue@tagTHREADINFO@@QEAAPEAUtagQ@@PEAU2@@Z
 *     ?CleanUpDelayZonePalmRejectionOnThreadExit@CTouchProcessor@@SAXQEAUtagTHREADINFO@@@Z
 *     ?CleanupInputSpaces@CInputConfig@@QEAAXPEBUtagPROCESSINFO@@@Z
 *     ?ClearPtiLastWoken@CInputGlobals@@QEAAXXZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAXXZ
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?EtwpGetLastInputProcessTime@@YAXQEAUtagQ@@KPEAK1PEAIPEA_K@Z
 *     ?EtwpGetThreadInfoFlags@@YAKQEAUtagTHREADINFO@@@Z
 *     ?Free@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?GetPtiLastWoken@CInputGlobals@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?IsDwmInputThread@CInputManager@@SA_NPEAU_ETHREAD@@@Z
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     ?NotifyDwmInputThreadShutdown@CInputManager@@SAXPEAU_ETHREAD@@@Z
 *     ?OnThreadTermination@CActivationObjectManager@@QEAAXXZ
 *     ?RevokeThreadAsInput@CInputThreadBase@@QEAAXXZ
 *     ?ScrubDelegateThreadWindows@DelegationAPI@@YAXPEAUtagTHREADINFO@@@Z
 *     ?ScrubShellHandwritingDelegateThread@DelegationAPI@@YAXPEAUtagTHREADINFO@@@Z
 *     ?SetPtiLastWoken@CInputGlobals@@QEAAXPEAUtagTHREADINFO@@_N@Z
 *     ?UninitializeThreadInfoIocp@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _PostMessage
 *     _tlgKeywordOn
 *     ApiSetEditionGetProcessWindowStation
 *     ApiSetEditionSystemGenerateMove
 *     CleanupIAMAccess
 *     CleanupResources
 *     CleanupRimDevObjInUserModeCallback
 *     DeactivateKSTInputProcessingHelper
 *     DestroyThreadsMessages
 *     DestroyThreadsObjects
 *     DisableDelegation
 *     EtwTraceInputProcessDelay
 *     EtwTraceMessageCheckDelay
 *     EtwTraceProcessWindowInfo
 *     FreeHwndList
 *     FreeMessageList
 *     HMAssignmentUnlock
 *     Is_PostMessageSupported
 *     IsCleanupIAMAccessSupported
 *     IsDestroyThreadsMessagesSupported
 *     IsInputThread
 *     IsxxxMNEndMenuStateSupported
 *     LockObjectAssignment
 *     MarkThreadsObjects
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NullifyLookasideRef
 *     PopAndFreeW32ThreadLock
 *     ProtectHandle
 *     PushW32ThreadLock
 *     RIMIDEProcessRemoveInjectionDevices
 *     ThreadLock
 *     ThreadUnlock1
 *     UnlockObjectAssignment
 *     UserDeactivateMITInputProcessing
 *     Win32FreePool
 *     Win32FreeToPagedLookasideList
 *     xxxMNEndMenuState
 *     xxxUserSetDisplayConfig
 *     xxxWindowEvent
 *     zzzDestroyQueue
 */

void xxxDestroyThreadInfo()
{
  struct tagTHREADINFO *v0; // rsi
  struct tagTHREADINFO *v1; // rcx
  char *v2; // rbx
  _NT_TIB *Self; // rdx
  __int64 v4; // rax
  __int64 *v5; // r12
  __int64 v6; // rax
  int v7; // eax
  int v8; // r14d
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  struct tagTHREADINFO *i; // rax
  int v17; // eax
  char v18; // al
  ULONG64 v19; // rbx
  int ThreadId; // r12d
  char ThreadInfoFlags; // r13
  int v22; // r15d
  __int64 v23; // rcx
  __int64 v24; // r8
  _DWORD *v25; // r15
  char *v26; // rcx
  int v27; // eax
  int v28; // eax
  _QWORD *ProcessWindowStation; // rbx
  int v30; // eax
  __int64 v31; // rbx
  __int64 v32; // r15
  struct tagTHREADINFO *v33; // rcx
  int v34; // eax
  int v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  int v38; // eax
  int v39; // eax
  _DWORD *v40; // rcx
  void *v41; // r15
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rcx
  struct tagPROCESSINFO **v46; // r13
  struct tagPROCESSINFO *v47; // rax
  int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rbx
  int v52; // eax
  int v53; // eax
  int v54; // eax
  _QWORD *v55; // rcx
  struct _ETHREAD *v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  struct tagPROCESSINFO *v60; // r15
  int v61; // r12d
  __int64 v62; // r9
  __int64 v63; // rbx
  CActivationObjectManager *v64; // rcx
  int v65; // eax
  int v66; // eax
  int v67; // eax
  _QWORD *v68; // rbx
  _QWORD *v69; // r15
  int v70; // eax
  int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rbx
  int v75; // eax
  __int64 v76; // rax
  _DWORD *v77; // rbx
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // rcx
  int v81; // eax
  int v82; // eax
  __int64 v83; // rcx
  void **v84; // r15
  __int64 CurrentProcessWin32Process; // rax
  _QWORD *v86; // r8
  struct tagTHREADINFO *v87; // rax
  struct tagTHREADINFO **v88; // rdx
  struct tagTHREADINFO *v89; // rcx
  struct tagTHREADINFO *v90; // rax
  int v91; // edx
  int v92; // eax
  int v93; // edx
  void *v94; // rcx
  void *v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // rcx
  __int64 v98; // rax
  int v99; // eax
  PVOID *v100; // rbx
  struct tagTHREADINFO *v101; // rdx
  struct tagTHREADINFO *v102; // rdx
  _DWORD *v103; // r14
  _QWORD *v104; // rax
  __int64 v105; // rdx
  _QWORD *v106; // rcx
  void **v107; // rbx
  void **j; // rcx
  CCursorClip *v109; // rcx
  tagQ *v110; // rcx
  __int64 v111; // rcx
  char *v112; // r8
  char *v113; // rcx
  __int64 v114; // rcx
  void *v115; // r8
  _QWORD *v116; // rdx
  signed __int32 v117[8]; // [rsp+0h] [rbp-1A8h] BYREF
  unsigned int *v118; // [rsp+20h] [rbp-188h]
  int v119; // [rsp+60h] [rbp-148h]
  _BYTE v120[4]; // [rsp+64h] [rbp-144h] BYREF
  __int64 v121; // [rsp+68h] [rbp-140h] BYREF
  _QWORD v122[2]; // [rsp+70h] [rbp-138h] BYREF
  __int64 *v123; // [rsp+80h] [rbp-128h]
  unsigned int v124; // [rsp+88h] [rbp-120h] BYREF
  unsigned int v125; // [rsp+8Ch] [rbp-11Ch] BYREF
  _DWORD *v126; // [rsp+90h] [rbp-118h]
  struct tagPROCESSINFO **v127; // [rsp+98h] [rbp-110h]
  _DWORD *v128; // [rsp+A0h] [rbp-108h]
  PVOID *v129; // [rsp+A8h] [rbp-100h] BYREF
  int v130; // [rsp+B0h] [rbp-F8h] BYREF
  struct tagTHREADINFO *v131; // [rsp+B8h] [rbp-F0h]
  struct tagPROCESSINFO *v132; // [rsp+C0h] [rbp-E8h]
  struct tagPROCESSINFO *v133; // [rsp+C8h] [rbp-E0h]
  unsigned __int64 *v134; // [rsp+E0h] [rbp-C8h] BYREF
  __int128 v135; // [rsp+E8h] [rbp-C0h] BYREF
  __int64 v136; // [rsp+F8h] [rbp-B0h]
  __int128 v137; // [rsp+118h] [rbp-90h] BYREF
  __int64 v138; // [rsp+128h] [rbp-80h]
  _QWORD v139[10]; // [rsp+130h] [rbp-78h] BYREF

  memset(v139, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v139[1]);
  v139[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v139[3]) = 20;
  LOBYTE(v139[6]) = -1;
  v0 = gptiCurrent;
  v131 = gptiCurrent;
  v1 = gptiCurrent;
  v2 = (char *)gptiCurrent + 432;
  v127 = (struct tagPROCESSINFO **)((char *)gptiCurrent + 432);
  v132 = (struct tagPROCESSINFO *)*((_QWORD *)gptiCurrent + 54);
  v133 = v132;
  Self = KeGetPcr()->NtTib.Self;
  if ( gptiCurrent == (struct tagTHREADINFO *)gptiTSRequest )
  {
    gptiTSRequest = 0LL;
  }
  if ( Self )
  {
    Self[2].StackBase = 0LL;
  }
  v4 = *((_QWORD *)v0 + 191);
  if ( v4 )
  {
    *(_QWORD *)(v4 + 1528) = 0LL;
    *(_DWORD *)(*((_QWORD *)v0 + 191) + 1280LL) &= ~0x8000000u;
    *((_QWORD *)v0 + 191) = 0LL;
    *((_DWORD *)v0 + 320) &= ~0x8000000u;
  }
  v5 = (__int64 *)((char *)v0 + 464);
  v123 = (__int64 *)((char *)v0 + 464);
  v6 = *((_QWORD *)v0 + 58);
  if ( v6 && *(struct tagTHREADINFO **)(v6 + 288) == v1 && (int)IsCleanupIAMAccessSupported() >= 0 )
  {
    CleanupIAMAccess(*v5);
  }
  if ( (struct tagTHREADINFO *)gptiBlockInput == v0 )
  {
    gptiBlockInput = 0LL;
  }
  v128 = (_DWORD *)((char *)v0 + 496);
  *((_DWORD *)v0 + 124) |= 0x41u;
  if ( qword_1C028E348 )
  {
    v7 = qword_1C028E348(v1);
    v8 = -1073741637;
  }
  else
  {
    v8 = -1073741637;
    v7 = -1073741637;
  }
  if ( v7 >= 0 && qword_1C028E350 )
  {
    qword_1C028E350(v0);
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v1) + 3424) )
  {
    SGDGetUserSessionState(v9);
    CTouchProcessor::CleanUpDelayZonePalmRejectionOnThreadExit(v0);
  }
  if ( qword_1C028D5F0 )
  {
    v10 = qword_1C028D5F0();
  }
  else
  {
    v10 = -1073741637;
  }
  if ( v10 >= 0 && qword_1C028D5F8 )
  {
    qword_1C028D5F8(v0);
  }
  if ( qword_1C028D600 )
  {
    v11 = qword_1C028D600();
  }
  else
  {
    v11 = -1073741637;
  }
  if ( v11 >= 0 && qword_1C028D608 )
  {
    qword_1C028D608();
  }
  if ( qword_1C028D610 )
  {
    v12 = qword_1C028D610();
  }
  else
  {
    v12 = -1073741637;
  }
  if ( v12 >= 0 && qword_1C028D618 )
  {
    qword_1C028D618();
  }
  if ( *v5 )
  {
    v13 = *(_QWORD *)(*v5 + 224);
    if ( v13 && *(struct tagTHREADINFO **)(v13 + 32) == v0 )
    {
      v14 = qword_1C028D630 ? qword_1C028D630() : -1073741637;
      if ( v14 >= 0 && qword_1C028D638 )
      {
        qword_1C028D638();
      }
    }
    PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v134, (struct _EX_PUSH_LOCK *)&gRotationProcessLock);
    v15 = *v5;
    if ( *(_QWORD *)(*v5 + 256) == *(_QWORD *)v2 )
    {
      for ( i = *(struct tagTHREADINFO **)(*(_QWORD *)v2 + 328LL);
            i && (i == v0 || *((_QWORD *)i + 58) != v15);
            i = (struct tagTHREADINFO *)*((_QWORD *)i + 84) )
      {
        ;
      }
      if ( !i )
      {
        *(_QWORD *)(v15 + 256) = 0LL;
      }
    }
    PUSHLOCKEX::~PUSHLOCKEX(&v134);
  }
  v126 = (_DWORD *)((char *)v0 + 1280);
  if ( (*((_DWORD *)v0 + 320) & 8) != 0 )
  {
    v17 = qword_1C028D640 ? qword_1C028D640() : -1073741637;
    if ( v17 >= 0 && qword_1C028D648 )
    {
      qword_1C028D648(&gMagnContext, v0, 0LL, 1LL);
    }
  }
  EtwTraceProcessWindowInfo((__int64)v0);
  if ( (W32kEtwEnabledKeyword & 0x8000000000200000uLL) != 0 )
  {
    if ( (unsigned __int8)(byte_1C0279068 - 1) <= 2u
      || (qword_1C0279050 & 0x8000000000200000uLL) == 0
      || (v18 = 1, (qword_1C0279058 & 0x8000000000200000uLL) != qword_1C0279058) )
    {
      v18 = 0;
    }
    if ( v18 )
    {
      v125 = 0;
      v124 = 0;
      v19 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v0);
      ThreadInfoFlags = EtwpGetThreadInfoFlags(v0);
      v22 = *((_DWORD *)v0 + 306) != 0 ? v19 - *((_DWORD *)v0 + 306) : 0;
      EtwpGetLastInputProcessTime(*((struct tagQ *const *)v0 + 55), v19, &v125, &v124, 0LL, 0LL);
      if ( (Microsoft_Windows_Win32kEnableBits & 0x400) != 0 )
      {
        McTemplateK0qqqqq_EtwWriteTransfer(v23, &ThreadExitEvent, v24, ThreadId, ThreadInfoFlags, v22, v125, v124);
      }
      v5 = v123;
    }
  }
  v25 = v128;
  if ( (*v128 & 0x1000000) != 0 )
  {
    EtwTraceMessageCheckDelay(v0);
    EtwTraceInputProcessDelay(v0);
  }
  v26 = (char *)*((_QWORD *)v0 + 170);
  if ( v26 )
  {
    Win32FreePool(v26);
    *((_QWORD *)v0 + 170) = 0LL;
  }
  if ( qword_1C028D650 )
  {
    v27 = qword_1C028D650();
  }
  else
  {
    v27 = -1073741637;
  }
  if ( v27 >= 0 && qword_1C028D658 )
  {
    qword_1C028D658(v0);
  }
  if ( *((_QWORD *)v0 + 85) )
  {
    if ( qword_1C028D660 )
    {
      v28 = qword_1C028D660();
    }
    else
    {
      v28 = -1073741637;
    }
    if ( v28 >= 0 && qword_1C028D668 )
    {
      qword_1C028D668(v0);
    }
    if ( *((_QWORD *)v0 + 85) && qword_1C028E498 )
    {
      qword_1C028E498(v0);
    }
  }
  ProcessWindowStation = (_QWORD *)ApiSetEditionGetProcessWindowStation();
  if ( ProcessWindowStation )
  {
    v135 = 0LL;
    v136 = 0LL;
    PushW32ThreadLock((__int64)ProcessWindowStation, (__int64)&v135, (__int64)CompositionObject::Release);
    ObfReferenceObject(ProcessWindowStation);
    if ( (struct tagTHREADINFO *)ProcessWindowStation[10] == v0 )
    {
      v30 = qword_1C028D670 ? qword_1C028D670() : -1073741637;
      if ( v30 >= 0 && qword_1C028D678 )
      {
        qword_1C028D678(ProcessWindowStation);
      }
    }
    if ( (struct tagTHREADINFO *)ProcessWindowStation[11] == v0 )
    {
      ProcessWindowStation[11] = 0LL;
    }
    PopAndFreeW32ThreadLock((__int64)&v135);
  }
  if ( !*((_QWORD *)v0 + 77) )
  {
    goto LABEL_166;
  }
  while ( 1 )
  {
    SmartObjStackRef<tagPOPUPMENU>::SmartObjStackRef<tagPOPUPMENU>(v122);
    v31 = *((_QWORD *)v0 + 77);
    v32 = *(_QWORD *)v31;
    if ( *(_QWORD *)v31 != *(_QWORD *)v122[0] )
    {
      SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree((NSInstrumentation::CLeakTrackingAllocator *)v122);
      if ( v32 )
      {
        v122[0] = *(_QWORD *)(v32 + 88);
        ++*(_DWORD *)(v122[0] + 8LL);
      }
      else
      {
        v122[0] = &gSmartObjNullRef;
      }
    }
    v121 = v31;
    v33 = *(struct tagTHREADINFO **)(v31 + 32);
    if ( gptiCurrent == v33 )
    {
      ++*(_DWORD *)(v31 + 40);
    }
    else
    {
      v121 = 0LL;
    }
    if ( v0 != v33 )
    {
      break;
    }
    v34 = *(_DWORD *)(v31 + 8);
    if ( (v34 & 0x100) != 0 )
    {
      if ( qword_1C028D690 )
      {
        v35 = qword_1C028D690();
      }
      else
      {
        v35 = -1073741637;
      }
      if ( v35 >= 0 && qword_1C028D698 )
      {
        qword_1C028D698(v31, *(_QWORD *)v122[0]);
      }
    }
    else
    {
      *(_DWORD *)(v31 + 8) = v34 & 0xFFFFFFFB;
      *(_DWORD *)(*((_QWORD *)v0 + 55) + 396LL) &= ~0x100000u;
      if ( qword_1C028D6C0 )
      {
        v36 = qword_1C028D6C0();
      }
      else
      {
        v36 = -1073741637;
      }
      if ( v36 >= 0 && qword_1C028D6C8 )
      {
        qword_1C028D6C8(*(_QWORD *)v122[0], v31);
      }
      if ( (**(_DWORD **)v122[0] & 1) == 0 )
      {
        v37 = *(_QWORD *)v122[0];
        if ( (**(_DWORD **)v122[0] & 0x8000) == 0 )
        {
          if ( v121 )
          {
            *(_DWORD *)(v121 + 40) = 0;
            v121 = 0LL;
          }
          if ( qword_1C028D6D0 )
          {
            v38 = qword_1C028D6D0();
          }
          else
          {
            v38 = -1073741637;
          }
          if ( v38 >= 0 )
          {
            v37 = *(_QWORD *)v122[0];
            if ( qword_1C028D6D8 )
            {
              qword_1C028D6D8(v37);
            }
          }
          if ( qword_1C028D6E0 )
          {
            v39 = qword_1C028D6E0(v37);
          }
          else
          {
            v39 = -1073741637;
          }
          if ( v39 >= 0 && qword_1C028D6E8 )
          {
            qword_1C028D6E8(*(_QWORD *)v122[0]);
          }
          v40 = *(_DWORD **)v122[0];
          if ( (**(_DWORD **)v122[0] & 0x40000000) != 0 )
          {
            *v40 &= ~0x20000000u;
          }
          else if ( v40 == (_DWORD *)&gpopupMenu )
          {
            gdwPUDFlags &= ~0x800000u;
            NullifyLookasideRef(qword_1C0287FB8);
          }
          else
          {
            v41 = *(void **)v122[0];
            NullifyLookasideRef(*(_DWORD **)(*(_QWORD *)v122[0] + 88LL));
            v42 = *((_QWORD *)gpUserTypeIsolation + 4);
            if ( v42 )
            {
              NSInstrumentation::CTypeIsolation<24576,96>::Free(v42, v41);
            }
            if ( *(_QWORD *)v122[0] != *(_QWORD *)v31 )
            {
              v119 = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2582);
            }
            if ( *(_QWORD *)v122[0] == *(_QWORD *)v31 )
            {
              *(_QWORD *)v31 = 0LL;
            }
          }
          if ( qword_1C028D6B0 )
          {
            v43 = qword_1C028D6B0();
          }
          else
          {
            v43 = -1073741637;
          }
          if ( v43 >= 0 && qword_1C028D6B8 )
          {
            qword_1C028D6B8(v0, v31);
          }
          goto LABEL_124;
        }
      }
    }
    if ( v121 )
    {
      *(_DWORD *)(v121 + 40) = 0;
      v121 = 0LL;
    }
    if ( (int)IsxxxMNEndMenuStateSupported() >= 0 )
    {
      xxxMNEndMenuState(v31);
    }
LABEL_124:
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v121);
    SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>((NSInstrumentation::CLeakTrackingAllocator *)v122);
    if ( !*((_QWORD *)v0 + 77) )
    {
      goto LABEL_165;
    }
  }
  MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v121);
  SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>((NSInstrumentation::CLeakTrackingAllocator *)v122);
LABEL_165:
  v25 = v128;
LABEL_166:
  v44 = *((_QWORD *)v0 + 91);
  if ( v44 )
  {
    HMAssignmentUnlock((__int64 *)(v44 + 16));
    HMAssignmentUnlock((__int64 *)(*((_QWORD *)v0 + 91) + 24LL));
    HMAssignmentUnlock((__int64 *)(*((_QWORD *)v0 + 91) + 8LL));
    v45 = *((_QWORD *)gpUserTypeIsolation + 5);
    if ( v45 )
    {
      NSInstrumentation::CTypeIsolation<28672,112>::Free(v45, *((void **)v0 + 91));
    }
    *((_QWORD *)v0 + 91) = 0LL;
  }
  v46 = v127;
  v47 = *v127;
  if ( *v127 && *((struct tagTHREADINFO **)v47 + 42) == v0 )
  {
    *((_QWORD *)v47 + 42) = 0LL;
  }
  while ( 1 )
  {
    v49 = *((_QWORD *)v0 + 79);
    if ( !v49 )
    {
      break;
    }
    if ( qword_1C028D6F0 )
    {
      v48 = qword_1C028D6F0();
      v49 = *((_QWORD *)v0 + 79);
    }
    else
    {
      v48 = -1073741637;
    }
    if ( v48 >= 0 && qword_1C028D6F8 )
    {
      qword_1C028D6F8(v0, v49);
    }
  }
  if ( (*v25 & 0x800) != 0 )
  {
    v137 = 0LL;
    v138 = 0LL;
    v50 = *(_QWORD *)(*v5 + 8);
    v51 = *(_QWORD *)(v50 + 24);
    if ( v51 )
    {
      ThreadLock(*(_QWORD *)(v50 + 24), &v137);
      if ( qword_1C028D700 )
      {
        v52 = qword_1C028D700();
      }
      else
      {
        v52 = -1073741637;
      }
      if ( v52 >= 0 && qword_1C028D708 )
      {
        qword_1C028D708(v51);
      }
      ThreadUnlock1();
    }
  }
  if ( *v46 && *((_QWORD *)*v46 + 107) )
  {
    v53 = qword_1C028D710 ? qword_1C028D710() : -1073741637;
    if ( v53 >= 0 && qword_1C028D718 )
    {
      qword_1C028D718(v0);
    }
  }
  if ( qword_1C028D720 )
  {
    v54 = qword_1C028D720();
  }
  else
  {
    v54 = -1073741637;
  }
  if ( v54 >= 0 && qword_1C028D728 )
  {
    qword_1C028D728(v0);
  }
  if ( (*v126 & 0x400000) != 0 )
  {
    *v126 &= ~0x400000u;
    if ( gbMouseInjectionBlockedOnDIT != 1 )
    {
      v119 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2684);
    }
    gbMouseInjectionBlockedOnDIT = 0;
    if ( gcDITMouseInjectionWaiters )
    {
      KeReleaseSemaphore(gpsemDITMouseInjectionWaiters, 0, gcDITMouseInjectionWaiters, 0);
      gcDITMouseInjectionWaiters = 0;
    }
  }
  v55 = (_QWORD *)*((_QWORD *)v0 + 175);
  if ( v55 )
  {
    CleanupRimDevObjInUserModeCallback(v55);
    *((_QWORD *)v0 + 175) = 0LL;
  }
  v56 = *(struct _ETHREAD **)v0;
  if ( CInputManager::IsDwmInputThread(*(struct _ETHREAD **)v0) )
  {
    CInputManager::NotifyDwmInputThreadShutdown(v56);
  }
  if ( IsInputThread() )
  {
    UserDeactivateMITInputProcessing();
  }
  if ( CInputThreadBase::IsInputThread(gpKernelSensorThread) )
  {
    DeactivateKSTInputProcessingHelper();
  }
  v60 = v132;
  if ( !v132 || *((struct tagTHREADINFO **)v132 + 41) != v0 || (v61 = 1, *((_QWORD *)v0 + 84)) )
  {
    v61 = 0;
  }
  v119 = v61;
  if ( v132 )
  {
    v58 = *(unsigned __int16 *)(*((_QWORD *)v0 + 61) + 154LL);
    if ( (_WORD)v58 )
    {
      v57 = *(unsigned __int16 *)(*((_QWORD *)v0 + 61) + 154LL);
      v58 = *((unsigned __int16 *)v132 + 408);
      v59 = 0xFFFFLL;
      if ( (int)v58 >= 0xFFFF - (int)v57 )
      {
        *((_WORD *)v132 + 408) = -1;
      }
      else
      {
        LOWORD(v58) = v57 + v58;
        *((_WORD *)v132 + 408) = v58;
      }
    }
    if ( v61 )
    {
      v59 = *((unsigned __int16 *)v60 + 408);
      if ( (_WORD)v59 )
      {
        if ( (unsigned int)dword_1C027E3D8 > 5 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x200000000000LL) )
        {
          v130 = v59;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&dword_1C027E3D8,
            byte_1C024C991,
            v59,
            v62,
            (__int64)&v130);
        }
      }
    }
  }
  if ( v61 )
  {
    if ( v60 )
    {
      if ( (*((_DWORD *)v60 + 206) & 0x200000) != 0 )
      {
        RIMIDEProcessRemoveInjectionDevices((__int64)v60);
        v63 = *((_QWORD *)v60 + 114);
        if ( v63 )
        {
          *(_QWORD *)(v63 + 96) = 0LL;
          v58 = *(_QWORD *)(v63 + 88);
          if ( v58 )
          {
            ZwClose((HANDLE)v58);
            *(_QWORD *)(v63 + 88) = 0LL;
          }
        }
      }
      if ( (*((_DWORD *)v60 + 206) & 0x2000000) != 0 )
      {
        CInputConfig::CleanupInputSpaces((CInputConfig *)v58, v60);
      }
    }
    if ( (struct tagPROCESSINFO *)gppiFullscreen == *v46 && !gbMDEVDisabled )
    {
      xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 4u, 0LL, 0, 0LL, 0LL, 0LL, (__int64)v139, 0LL);
    }
    if ( *v46 && IsCurrentProcessDwm(v58, v57, v59) )
    {
      xxxDwmProcessShutdown(1u);
    }
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v120);
  if ( qword_1C028D730 )
  {
    v65 = qword_1C028D730();
  }
  else
  {
    v65 = -1073741637;
  }
  if ( v65 >= 0 && qword_1C028D738 )
  {
    qword_1C028D738(v0);
  }
  if ( (int)IsFreeDelayedHooksSupported >= 0 && qword_1C028DBA0 )
  {
    qword_1C028DBA0();
  }
  if ( qword_1C028D740 )
  {
    v66 = qword_1C028D740();
  }
  else
  {
    v66 = -1073741637;
  }
  if ( v66 >= 0 && qword_1C028D748 )
  {
    qword_1C028D748();
  }
  if ( qword_1C028D770 )
  {
    v67 = qword_1C028D770();
  }
  else
  {
    v67 = -1073741637;
  }
  if ( v67 >= 0 && qword_1C028D778 )
  {
    qword_1C028D778();
  }
  CActivationObjectManager::OnThreadTermination(v64);
  DestroyThreadsObjects();
  v68 = (_QWORD *)gpbwlList;
  if ( gpbwlList )
  {
    do
    {
      v69 = (_QWORD *)*v68;
      if ( (struct tagTHREADINFO *)v68[3] == v0 )
      {
        v70 = qword_1C028D760 ? qword_1C028D760() : -1073741637;
        if ( v70 >= 0 )
        {
          FreeHwndList((__int64)v68);
        }
      }
      v68 = v69;
    }
    while ( v69 );
  }
  if ( qword_1C028D780 )
  {
    v71 = qword_1C028D780();
  }
  else
  {
    v71 = -1073741637;
  }
  if ( v71 >= 0 && qword_1C028D788 )
  {
    qword_1C028D788(v0);
  }
  HMAssignmentUnlock((__int64 *)v0 + 56);
  if ( gdwGuiThreads == 1 )
  {
    *(_DWORD *)(SGDGetUserSessionState(v72) + 2936) = 0;
    _InterlockedOr(v117, 0);
    CleanupResources(v73);
  }
  if ( v61 )
  {
    if ( (*((_DWORD *)*v46 + 3) & 0x1000000) != 0 )
    {
      v74 = *((_QWORD *)v0 + 59);
      if ( v74 )
      {
        if ( *(_QWORD *)(v74 + 168) && (int)Is_PostMessageSupported() >= 0 )
        {
          PostMessage(*(_QWORD *)(v74 + 168), 1114LL);
        }
      }
    }
    if ( qword_1C028D7A0 )
    {
      v75 = qword_1C028D7A0();
    }
    else
    {
      v75 = -1073741637;
    }
    if ( v75 >= 0 && qword_1C028D7A8 )
    {
      qword_1C028D7A8(*v46);
    }
    *((_DWORD *)*v46 + 3) &= ~0x2000u;
    *((_DWORD *)*v46 + 3) &= ~0x10000000u;
    v76 = *((_QWORD *)v0 + 61);
    v77 = *(_DWORD **)(v76 + 208);
    if ( v77 )
    {
      ProbeForWrite(*(volatile void **)(v76 + 208), 4uLL, 4u);
      *v77 = 0;
    }
    DestroyProcessesObjects(*v46);
  }
  HMAssignmentUnlock((__int64 *)v0 + 100);
  v80 = *((_QWORD *)v0 + 179);
  if ( v80 )
  {
    Win32FreePool((char *)v80);
    *((_QWORD *)v0 + 179) = 0LL;
  }
  if ( !*((_QWORD *)v0 + 55) )
  {
    goto LABEL_311;
  }
  if ( qword_1C028DE28 )
  {
    v81 = qword_1C028DE28();
  }
  else
  {
    v81 = -1073741637;
  }
  if ( v81 >= 0 && qword_1C028DE30 )
  {
    qword_1C028DE30(v0);
  }
  if ( (*(_DWORD *)(*((_QWORD *)v0 + 55) + 392LL) -= *((_DWORD *)v0 + 192),
        v78 = *((_QWORD *)v0 + 55),
        v82 = 0,
        (v83 = *(_QWORD *)(v78 + 480)) != 0)
    && (v82 = 1, *(_QWORD *)(v83 + 1536))
    || (v80 = *(_QWORD *)(v78 + 488)) != 0 && ((unsigned int)(v82 + 1) > 1 || *(_QWORD *)(v80 + 1544)) )
  {
    v84 = (void **)v123;
    gpdeskRecalcQueueAttach = *v123;
    ApiSetEditionSystemGenerateMove(0);
  }
  else
  {
LABEL_311:
    v84 = (void **)v123;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v80, v78, v79);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v86 = (_QWORD *)(CurrentProcessWin32Process + 328);
  v87 = *(struct tagTHREADINFO **)(CurrentProcessWin32Process + 328);
  if ( v87 )
  {
    if ( v87 == v0 )
    {
      goto LABEL_320;
    }
    v88 = (struct tagTHREADINFO **)v87;
    do
    {
      v89 = v88[84];
      v90 = (struct tagTHREADINFO *)v88;
      if ( !v89 )
      {
        break;
      }
      v86 = v88 + 84;
      v88 = (struct tagTHREADINFO **)v88[84];
      v90 = v89;
    }
    while ( v89 != v0 );
    if ( v90 == v0 )
    {
LABEL_320:
      *v86 = *((_QWORD *)v0 + 84);
      *((_QWORD *)v0 + 84) = 0LL;
    }
  }
  v129 = 0LL;
  LockObjectAssignment((void **)&v129, *v84);
  if ( qword_1C028D7B0 )
  {
    v92 = qword_1C028D7B0();
  }
  else
  {
    v92 = -1073741637;
  }
  if ( v92 >= 0 && qword_1C028D7B8 )
  {
    qword_1C028D7B8(v0);
  }
  if ( *((_DWORD *)v0 + 388) )
  {
    KeSetKernelStackSwapEnable(1u);
    *((_DWORD *)v0 + 388) = 0;
  }
  if ( *v46 )
  {
    --*((_DWORD *)*v46 + 96);
  }
  UninitializeThreadInfoIocp(v0, v91);
  v94 = (void *)*((_QWORD *)v0 + 186);
  if ( v94 )
  {
    ObCloseHandle(v94, 0);
    *((_QWORD *)v0 + 186) = 0LL;
  }
  v95 = (void *)*((_QWORD *)v0 + 92);
  if ( v95 )
  {
    if ( (int)ProtectHandle(v95, v93, (_OBJECT_TYPE *)ExEventObjectType, 0) >= 0 && (*v126 & 0x1000000) == 0 )
    {
      ObCloseHandle(*((HANDLE *)v0 + 92), 1);
    }
    *((_QWORD *)v0 + 92) = 0LL;
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v95) + 15904)
    && *(struct tagTHREADINFO **)(*(_QWORD *)(SGDGetUserSessionState(v96) + 15904) + 16LL) == v0 )
  {
    v98 = SGDGetUserSessionState(v97);
    HMAssignmentUnlock((__int64 *)(v98 + 15904));
  }
  if ( gptiForeground == v0 )
  {
    if ( qword_1C028D590 )
    {
      v99 = qword_1C028D590();
    }
    else
    {
      v99 = -1073741637;
    }
    if ( v99 >= 0 )
    {
      LODWORD(v118) = 4;
      xxxWindowEvent(32773LL, 0LL, 4294967292LL, 0LL, (__int64)v118);
      LODWORD(v118) = 4;
      xxxWindowEvent(3LL, 0LL, 0LL, 0LL, (__int64)v118);
    }
    v100 = v129;
    if ( *((_QWORD *)v129[1] + 25) && (int)Is_PostMessageSupported() >= 0 )
    {
      PostMessage(*((_QWORD *)v100[1] + 25), (unsigned int)guiActivateShellWindow);
    }
    if ( qword_1C028D7C0 )
    {
      v8 = qword_1C028D7C0();
    }
    if ( v8 >= 0 && qword_1C028D7C8 )
    {
      qword_1C028D7C8(0LL);
    }
  }
  if ( v0 == CInputGlobals::GetPtiLastWoken(gpInputGlobals) )
  {
    v102 = (struct tagTHREADINFO *)*((_QWORD *)*v46 + 41);
    if ( !v102 )
    {
      v102 = gptiForeground;
    }
    CInputGlobals::SetPtiLastWoken(gpInputGlobals, v102, 0);
  }
  if ( (struct tagTHREADINFO *)gptiShutdownNotify == v0 )
  {
    gptiShutdownNotify = 0LL;
  }
  if ( (struct tagTHREADINFO *)gptiTasklist == v0 )
  {
    gptiTasklist = 0LL;
  }
  if ( (struct tagTHREADINFO *)gHardErrorHandler == v0 )
  {
    gHardErrorHandler = 0LL;
  }
  v103 = v126;
  if ( (*v126 & 0x2000) != 0 )
  {
    DelegationAPI::ScrubDelegateThreadWindows(v0, v101);
  }
  if ( (*((_DWORD *)v0 + 321) & 0x40) != 0 )
  {
    DelegationAPI::ScrubShellHandwritingDelegateThread(v0, v101);
  }
  if ( *((_QWORD *)v0 + 55) )
  {
    if ( (int)IsDestroyThreadsMessagesSupported() >= 0 )
    {
      DestroyThreadsMessages(*((_QWORD *)v0 + 55), (__int64)v0);
    }
    ++*(_DWORD *)(*((_QWORD *)v0 + 55) + 400LL);
    zzzDestroyQueue(*((tagQ **)v0 + 55), v0);
  }
  if ( *((_QWORD *)v0 + 83) )
  {
    tagTHREADINFO::AssignAttachQueue(v0, 0LL);
  }
  if ( *v84 )
  {
    v104 = (_QWORD *)((char *)v0 + 752);
    v105 = *((_QWORD *)v0 + 94);
    v106 = (_QWORD *)*((_QWORD *)v0 + 95);
    if ( *(struct tagTHREADINFO **)(v105 + 8) != (struct tagTHREADINFO *)((char *)v0 + 752) || (_QWORD *)*v106 != v104 )
    {
      __fastfail(3u);
    }
    *v106 = v105;
    *(_QWORD *)(v105 + 8) = v106;
    *((_QWORD *)v0 + 95) = (char *)v0 + 752;
    *v104 = v104;
  }
  FreeMessageList((__int64)v0 + 816);
  v107 = &gpai;
  for ( j = (void **)gpai; j; j = (void **)*v107 )
  {
    if ( j[1] == v0 || j[2] == v0 )
    {
      *v107 = *j;
      Win32FreePool((char *)j);
    }
    else
    {
      v107 = j;
    }
  }
  MarkThreadsObjects((__int64)v0);
  if ( (struct tagTHREADINFO *)gptiShutdownWaiter == v0 )
  {
    gptiShutdownWaiter = 0LL;
  }
  if ( (struct tagTHREADINFO *)gptiShutdownNotify == v0 )
  {
    gptiShutdownNotify = 0LL;
  }
  if ( (struct tagTHREADINFO *)gptiTasklist == v0 )
  {
    gptiTasklist = 0LL;
  }
  if ( (struct tagTHREADINFO *)gHardErrorHandler == v0 )
  {
    gHardErrorHandler = 0LL;
  }
  if ( (struct tagTHREADINFO *)gptiLockUpdate == v0 )
  {
    gptiLockUpdate = 0LL;
  }
  if ( gptiForeground == v0 )
  {
    DisableDelegation(v109);
    if ( qword_1C028D5D8 )
    {
      qword_1C028D5D8(0LL);
    }
  }
  if ( (struct tagTHREADINFO *)gptiBlockInput == v0 )
  {
    gptiBlockInput = 0LL;
  }
  if ( v0 == CInputGlobals::GetPtiLastWoken(gpInputGlobals) )
  {
    CInputGlobals::ClearPtiLastWoken(gpInputGlobals);
  }
  v110 = (tagQ *)*((_QWORD *)v0 + 55);
  if ( v110 && !tagQ::IsAnyThreadAttached(v110) )
  {
    if ( gpqForeground == v111 )
    {
      gpqForeground = 0LL;
    }
    if ( gpqForegroundPrev == *((_QWORD *)v0 + 55) )
    {
      gpqForegroundPrev = 0LL;
    }
    if ( gpqCursor == *((struct tagQ **)v0 + 55) )
    {
      gpqCursor = 0LL;
    }
  }
  if ( v129 )
  {
    v112 = (char *)*((_QWORD *)v0 + 57);
    if ( v112 )
    {
      if ( v112 != (char *)v0 + 1064 )
      {
        RtlFreeHeap(v129[17], 0, v112);
        *((_QWORD *)v0 + 57) = (char *)v0 + 1064;
      }
    }
  }
  if ( IsInputThread() )
  {
    CInputThreadBase::RevokeThreadAsInput((CInputThreadBase *)gpInputThread);
  }
  if ( CInputThreadBase::IsInputThread(gpKernelSensorThread) )
  {
    if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1C027F830,
        byte_1C0255481);
    }
    CInputThreadBase::RevokeThreadAsInput(gpKernelSensorThread);
  }
  if ( (*v128 & 4) != 0 )
  {
    v113 = (char *)*((_QWORD *)v0 + 61);
    if ( v113 )
    {
      Win32FreePool(v113);
      *((_QWORD *)v0 + 61) = 0LL;
    }
  }
  UnlockObjectAssignment((void **)&v129);
  if ( gdwThreadEndSession == (unsigned int)PsGetCurrentThreadId() )
  {
    UnlockObjectAssignment(&grpwinstaLogoff);
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v114, &CompleteGuiThreadExecution, &W32kControlGuid);
  }
  while ( 1 )
  {
    v116 = (_QWORD *)*((_QWORD *)v0 + 190);
    if ( !v116 )
    {
      break;
    }
    *((_QWORD *)v0 + 190) = *v116;
    if ( (_UNKNOWN *)*(v116 - 1) != &gSmartObjNullRef && !--*(_DWORD *)(*(v116 - 1) + 8LL) )
    {
      if ( *(_BYTE *)(*(v116 - 1) + 12LL) )
      {
        Win32FreeToPagedLookasideList((unsigned int *)gpStackRefLookAside, (char *)*(v116 - 1), v115);
      }
    }
  }
  --gdwGuiThreads;
  *v103 |= 0x80u;
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v120);
}
