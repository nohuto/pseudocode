/*
 * XREFs of xxxCreateThreadInfo
 * Callers:
 *     ?UserInitialize@@YAJXZ
 *     UserThreadCallout
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AssignQueue@tagTHREADINFO@@QEAAPEAUtagQ@@PEAU2@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?GetPtiLastWoken@CInputGlobals@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?Initialize@tagTHREADINFO@@QEAAXXZ
 *     ?InitializeThreadInfoIocp@@YAJPEAU_EPROCESS@@PEAUtagTHREADINFO@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?ParseReserved@@YAKPEBG0@Z
 *     ?SetForegroundPriority@ForegroundBoost@@YAXPEBUtagTHREADINFO@@W4ForegroundPriorityClass@1@@Z
 *     _guard_dispatch_icall_nop
 *     AllocQueue
 *     ApiSetEditionSetProcessWindowStationAtProcessInit
 *     ApiSetEditionUpdateRawMouseMode
 *     CloseProtectedHandle
 *     DestroyThreadsMessages
 *     EtwTraceScreenSaverProcessEvent
 *     HMAssignmentLock
 *     HMValidateSharedHandle
 *     InitClientInfo
 *     IsDestroyThreadsMessagesSupported
 *     IsEditionSetProcessWindowStationAtProcessInitSupported
 *     IsEditionSetThreadDesktopAtThreadInitSupported
 *     IszzzCalcStartCursorHideSupported
 *     LockObjectAssignment
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0dq_EtwWriteTransfer
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeAlwaysW32ThreadLock
 *     PopAndFreeW32ThreadLock
 *     RtlGetExpWinVer
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxDestroyThreadInfo
 *     zzzCalcStartCursorHide
 *     zzzDestroyQueue
 */

__int64 __fastcall xxxCreateThreadInfo(PETHREAD Thread)
{
  __int64 v2; // rdx
  _KPROCESS *ThreadProcess; // rbx
  __int64 v4; // r8
  struct tagDESKTOP *v5; // r13
  _NT_TIB *Self; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  int v8; // r14d
  __int64 v9; // rdi
  __int64 *ThreadWin32Thread; // rax
  unsigned int *v11; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v12; // rcx
  void *v13; // rbx
  ULONG64 v14; // rdx
  PVOID QuotaZInit; // rax
  unsigned int *v16; // rdx
  __int64 v17; // rcx
  unsigned __int16 *v18; // r8
  ULONG64 v19; // rdx
  _QWORD *v20; // rax
  __int64 v21; // rsi
  int v22; // r12d
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  PVOID CurrentProcess; // rax
  _BOOL8 v27; // rcx
  _DWORD *v28; // rbx
  bool IsLockedShared; // al
  __int64 **v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rax
  int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // rcx
  _DWORD *v37; // rbx
  bool v38; // al
  __int64 v39; // rcx
  _QWORD *v40; // rbx
  __int64 v41; // rcx
  __int64 ProcessSectionBaseAddress; // rax
  HANDLE *v43; // r15
  int Event; // ebx
  HANDLE v45; // rcx
  HANDLE v46; // r12
  __int64 v47; // r8
  struct _EPROCESS *v48; // r14
  const unsigned __int16 *v49; // rdx
  int v50; // r12d
  int v51; // eax
  int *v52; // r15
  __int64 v53; // r14
  unsigned __int64 *v54; // rax
  __int64 v55; // r14
  int v56; // eax
  AtomicExecutionCheck *v57; // rcx
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v59; // rax
  struct tagQ *v60; // r14
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // rdx
  __int64 v65; // r8
  int CurrentProcessId; // eax
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // r8
  _QWORD *ProcessWin32Process; // rax
  __int64 v72; // rax
  _QWORD *v73; // rax
  char v74; // dl
  int v75; // eax
  __int64 InitialState; // [rsp+20h] [rbp-198h]
  __int64 InitialStatea; // [rsp+20h] [rbp-198h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-190h]
  __int64 v80; // [rsp+30h] [rbp-188h]
  __int64 v81; // [rsp+38h] [rbp-180h]
  PVOID Object; // [rsp+50h] [rbp-168h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-160h] BYREF
  PEPROCESS Process; // [rsp+60h] [rbp-158h]
  _OBJECT_HANDLE_INFORMATION v85; // [rsp+68h] [rbp-150h] BYREF
  HANDLE v86[2]; // [rsp+70h] [rbp-148h] BYREF
  __int64 *v87; // [rsp+80h] [rbp-138h] BYREF
  __int64 v88; // [rsp+88h] [rbp-130h]
  PVOID v89; // [rsp+90h] [rbp-128h]
  PVOID v90; // [rsp+98h] [rbp-120h]
  __int64 v91; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v92; // [rsp+A8h] [rbp-110h]
  __int128 v93; // [rsp+B0h] [rbp-108h]
  __int128 v94; // [rsp+C0h] [rbp-F8h]
  PVOID v95; // [rsp+D0h] [rbp-E8h]
  __int64 v96; // [rsp+D8h] [rbp-E0h]
  unsigned __int16 *v97; // [rsp+E0h] [rbp-D8h]
  int *v98; // [rsp+F0h] [rbp-C8h]
  PVOID v99; // [rsp+F8h] [rbp-C0h] BYREF
  __int128 v100; // [rsp+100h] [rbp-B8h] BYREF
  __int128 v101; // [rsp+110h] [rbp-A8h]
  __int128 v102; // [rsp+120h] [rbp-98h] BYREF
  __int64 v103; // [rsp+130h] [rbp-88h]
  __int128 v104; // [rsp+138h] [rbp-80h] BYREF
  __int64 v105; // [rsp+148h] [rbp-70h]
  _QWORD v106[13]; // [rsp+150h] [rbp-68h] BYREF
  int v107; // [rsp+1C8h] [rbp+10h] BYREF
  int v108; // [rsp+1D0h] [rbp+18h] BYREF
  int v109; // [rsp+1D8h] [rbp+20h]

  ThreadProcess = PsGetThreadProcess(Thread);
  Process = ThreadProcess;
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  v96 = 0LL;
  v97 = 0LL;
  v5 = 0LL;
  v85 = 0LL;
  Handle = 0LL;
  v86[0] = 0LL;
  Self = KeGetPcr()->NtTib.Self;
  v90 = Self;
  v102 = 0LL;
  v103 = 0LL;
  v104 = 0LL;
  v105 = 0LL;
  v89 = 0LL;
  v100 = 0LL;
  v101 = 0LL;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)Self, &InitiateGuiThreadExecution, &W32kControlGuid);
  }
  if ( gbCleanedUpResources )
  {
    return 3221225738LL;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(Self, v2, v4);
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    return 3221225738LL;
  }
  ++gdwGuiThreads;
  v8 = 0;
  if ( ThreadProcess == gpepCSRSS )
  {
    v8 = 33554504;
  }
  v9 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)Thread);
  if ( ThreadWin32Thread )
  {
    v9 = *ThreadWin32Thread;
  }
  tagTHREADINFO::Initialize((tagTHREADINFO *)v9);
  v95 = 0LL;
  Object = *(PVOID *)(PsGetProcessPeb((__int64)ThreadProcess) + 32);
  v98 = (int *)&v91;
  v91 = *((_QWORD *)Object + 4);
  v92 = *((_QWORD *)Object + 5);
  v93 = *(_OWORD *)((char *)Object + 136);
  *(_QWORD *)&v94 = *(_QWORD *)((char *)Object + 164);
  v11 = (unsigned int *)((char *)Object + 192);
  if ( (unsigned __int64)Object + 192 >= MmUserProbeAddress )
  {
    v11 = (unsigned int *)MmUserProbeAddress;
  }
  v12 = (NSInstrumentation::CLeakTrackingAllocator *)*v11;
  v109 = (int)v12;
  DWORD2(v94) = (_DWORD)v12;
  v13 = (void *)*((_QWORD *)v11 + 1);
  v95 = v13;
  if ( !(_WORD)v12 )
  {
    v95 = 0LL;
    goto LABEL_29;
  }
  if ( ((unsigned __int8)v13 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v14 = (ULONG64)v13 + (unsigned __int16)v12 + 2;
  if ( v14 <= (unsigned __int64)v13 || v14 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v12 > HIWORD(v109) )
  {
    if ( ((unsigned __int8)v12 & 1) == 0 )
    {
      goto LABEL_26;
    }
    goto LABEL_25;
  }
  if ( ((unsigned __int8)v12 & 1) != 0 )
  {
LABEL_25:
    v107 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 900);
LABEL_26:
    ExRaiseAccessViolation();
  }
  QuotaZInit = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                 v12,
                 v14,
                 (unsigned __int16)v12,
                 0x79747355u);
  v89 = QuotaZInit;
  v95 = QuotaZInit;
  if ( !QuotaZInit )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  if ( qword_1C028D450 )
  {
    qword_1C028D450(QuotaZInit, &v104, Win32FreePool);
    QuotaZInit = v95;
  }
  memmove(QuotaZInit, v13, WORD4(v94));
LABEL_29:
  v16 = (unsigned int *)((char *)Object + 208);
  if ( (unsigned __int64)Object + 208 >= MmUserProbeAddress )
  {
    v16 = (unsigned int *)MmUserProbeAddress;
  }
  v17 = *v16;
  v109 = v17;
  LODWORD(v96) = v17;
  v18 = (unsigned __int16 *)*((_QWORD *)v16 + 1);
  v97 = v18;
  if ( ((unsigned __int8)v18 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v19 = (ULONG64)v18 + (unsigned __int16)v17 + 2;
  if ( v19 <= (unsigned __int64)v18 || v19 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v17 > HIWORD(v109) )
  {
    if ( (v17 & 1) == 0 )
    {
      goto LABEL_265;
    }
    goto LABEL_264;
  }
  if ( (v17 & 1) != 0 )
  {
LABEL_264:
    v108 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 923);
LABEL_265:
    ExRaiseAccessViolation();
  }
  v20 = (_QWORD *)PsGetCurrentProcessWin32Process(v17, v19, v18);
  v21 = (__int64)v20;
  if ( v20 && !*v20 )
  {
    v21 = 0LL;
  }
  v22 = v8 | 0x100;
  if ( (*(_DWORD *)(v21 + 12) & 0x80u) == 0 )
  {
    v22 = v8;
  }
  if ( (HANDLE)gpidLogon == PsGetThreadProcessId(Thread) )
  {
    v22 |= 0x2000000u;
  }
  *(_DWORD *)(v9 + 496) = v22;
  CurrentProcess = (PVOID)PsGetCurrentProcess(v24, v23, v25);
  v27 = 0LL;
  if ( CurrentProcess )
  {
    v27 = CurrentProcess == g_pepDwm;
  }
  if ( v27 )
  {
    *(_DWORD *)(v9 + 1280) |= 4u;
  }
  if ( (dword_1C0283EAC & 0x80u) != 0 )
  {
    v28 = (_DWORD *)gspklBaseLayout;
    if ( gspklBaseLayout )
    {
      if ( !gbInDestroyHandleTableObjects && !IS_USERCRIT_OWNED_EXCLUSIVE(v27) )
      {
        if ( !IS_USERCRIT_OWNED_AT_ALL() )
        {
          goto LABEL_57;
        }
        if ( tagDomLock::IsLockedExclusive(&gDomainHandleManagerLock)
          || (IsLockedShared = tagDomLock::IsLockedShared(&gDomainHandleManagerLock)) )
        {
          IsLockedShared = 1;
        }
        if ( !IsLockedShared )
        {
LABEL_57:
          __int2c();
        }
      }
      if ( (*((_BYTE *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*v28 + 25) & 1) != 0 )
      {
        v109 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 968);
      }
    }
    v87 = (__int64 *)(v9 + 448);
    v88 = gspklBaseLayout;
    v30 = &v87;
    goto LABEL_79;
  }
  if ( !*(_QWORD *)(SGDGetUserSessionState(v27) + 13912) )
  {
    v32 = gspklBaseLayout;
    if ( gspklBaseLayout )
    {
      v33 = SGDGetUserSessionState(v31);
      v34 = 1;
LABEL_66:
      v87 = (__int64 *)(v33 + 13912);
      v88 = v32;
      HMAssignmentLock(&v87, v34);
      goto LABEL_67;
    }
    v32 = gspklWinstaLessSessionLayouts;
    if ( gspklWinstaLessSessionLayouts )
    {
      v33 = SGDGetUserSessionState(v31);
      v34 = 0;
      goto LABEL_66;
    }
  }
LABEL_67:
  if ( *(_QWORD *)(SGDGetUserSessionState(v31) + 13912) )
  {
    v37 = *(_DWORD **)(SGDGetUserSessionState(v35) + 13912);
    if ( !gbInDestroyHandleTableObjects && !IS_USERCRIT_OWNED_EXCLUSIVE(v36) )
    {
      if ( !IS_USERCRIT_OWNED_AT_ALL() )
      {
        goto LABEL_75;
      }
      if ( tagDomLock::IsLockedExclusive(&gDomainHandleManagerLock)
        || (v38 = tagDomLock::IsLockedShared(&gDomainHandleManagerLock)) )
      {
        v38 = 1;
      }
      if ( !v38 )
      {
LABEL_75:
        __int2c();
      }
    }
    v35 = dword_1C0285EB0 * (unsigned int)(unsigned __int16)*v37;
    if ( (*((_BYTE *)qword_1C0285EA8 + v35 + 25) & 1) != 0 )
    {
      v109 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 986);
    }
  }
  v39 = *(_QWORD *)(SGDGetUserSessionState(v35) + 13912);
  v106[0] = v9 + 448;
  v106[1] = v39;
  v30 = (__int64 **)v106;
LABEL_79:
  HMAssignmentLock(v30, 0);
  *(_QWORD *)(v9 + 456) = v9 + 1064;
  if ( (*(_DWORD *)(v21 + 12) & 0x800000) != 0 )
  {
    *(_DWORD *)(v9 + 496) |= 0x2000000u;
  }
  if ( (*(_DWORD *)(v21 + 824) & 0x400) != 0 )
  {
    *(_DWORD *)(v9 + 1280) |= 0x20u;
  }
  *(_QWORD *)(v9 + 432) = v21;
  *(_QWORD *)(v9 + 672) = *(_QWORD *)(v21 + 328);
  *(_QWORD *)(v21 + 328) = v9;
  ++*(_DWORD *)(v21 + 384);
  v40 = v90;
  if ( v90 )
  {
    v40[15] = PsGetThreadId(*(PETHREAD *)v9);
  }
  *(_QWORD *)(v9 + 488) = v40 + 256;
  *((_DWORD *)v40 + 570) = *(_DWORD *)(v9 + 340);
  *(_DWORD *)(*(_QWORD *)(v9 + 488) + 236LL) = 0;
  v41 = *(_QWORD *)(v9 + 488);
  *(_QWORD *)(v9 + 360) = v41 + 232;
  *(_DWORD *)(v41 + 240) = *(_DWORD *)(v9 + 344);
  *(_DWORD *)(*(_QWORD *)(v9 + 488) + 244LL) = 0;
  *(_QWORD *)(v9 + 368) = *(_QWORD *)(v9 + 488) + 240LL;
  if ( (*(_DWORD *)(v21 + 12) & 0x2000000) != 0 )
  {
    *(_DWORD *)(v9 + 496) |= 0x20000000u;
    if ( !*(_QWORD *)(v21 + 768) )
    {
      v109 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1066);
    }
  }
  if ( !*(_DWORD *)(v9 + 640) )
  {
    if ( PsGetProcessPeb((__int64)Process) )
    {
      ProcessSectionBaseAddress = PsGetProcessSectionBaseAddress((__int64)Process);
      *(_DWORD *)(v9 + 640) = RtlGetExpWinVer(ProcessSectionBaseAddress);
    }
    else
    {
      *(_DWORD *)(v9 + 640) = 1536;
    }
  }
  if ( qword_1C028D468 && (int)qword_1C028D468() >= 0 && qword_1C028D470 )
  {
    qword_1C028D470();
  }
  v109 = v22 & 0xC;
  if ( (v22 & 0xC) == 0
    && qword_1C028D478
    && (int)qword_1C028D478() >= 0
    && qword_1C028D480
    && (unsigned int)qword_1C028D480(v9) )
  {
    *(_DWORD *)(v21 + 12) |= 0x1000000u;
  }
  v43 = (HANDLE *)(v9 + 736);
  Event = ZwCreateEvent((PHANDLE)(v9 + 736), 0x1F0003u, 0LL, SynchronizationEvent, 0);
  if ( Event >= 0 )
  {
    v45 = *v43;
    Object = 0LL;
    Event = ObReferenceObjectByHandle(v45, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
    *(_QWORD *)(v9 + 744) = Object;
    if ( Event < 0 )
    {
      if ( Event != -1073741816 )
      {
        ObCloseHandle(*v43, 1);
      }
    }
    else
    {
      v46 = *v43;
      v85 = 0LL;
      Object = 0LL;
      Event = ObReferenceObjectByHandle(v46, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, &v85);
      v90 = Object;
      if ( Event >= 0 )
      {
        LOBYTE(v108) = (v85.HandleAttributes & 2) != 0;
        BYTE1(v108) = 1;
        LOBYTE(v47) = 1;
        Event = ObSetHandleAttributes((__int64)v46, (__int64)&v108, v47);
        ObfDereferenceObject(v90);
      }
    }
  }
  if ( Event < 0 )
  {
    *v43 = 0LL;
LABEL_268:
    if ( v5 )
    {
      PopAndFreeW32ThreadLock((__int64)&v102);
    }
    if ( v89 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)&v104);
    }
    xxxDestroyThreadInfo();
    return (unsigned int)Event;
  }
  LOBYTE(v81) = 0;
  LODWORD(v80) = 2;
  LODWORD(HandleInformation) = 512;
  LODWORD(InitialState) = 0;
  v48 = Process;
  Event = ObDuplicateObject(
            (__int64)Process,
            (__int64)*v43,
            (__int64)Process,
            v9 + 1488,
            InitialState,
            (__int64)HandleInformation,
            v80,
            v81);
  if ( Event < 0 )
  {
    *(_QWORD *)(v9 + 1488) = 0LL;
    goto LABEL_268;
  }
  Event = InitializeThreadInfoIocp(v48, (HANDLE *)v9);
  if ( Event < 0 )
  {
    goto LABEL_268;
  }
  v50 = *(_DWORD *)(v21 + 12) & 0x4000;
  *(_DWORD *)(v21 + 12) |= 0x4000u;
  if ( !*(_DWORD *)(v21 + 788) && (_DWORD)v94 )
  {
    *(_DWORD *)(v21 + 788) = 28;
    *(_OWORD *)(v21 + 792) = v93;
    *(_DWORD *)(v21 + 808) = v94;
    *(_WORD *)(v21 + 812) = WORD2(v94);
  }
  if ( v50 )
  {
    v52 = v98;
  }
  else
  {
    if ( (v94 & 0x200) != 0 )
    {
      v51 = v91;
    }
    else if ( (_WORD)v96 )
    {
      v51 = ParseReserved(v97, v49);
    }
    else
    {
      v51 = 0;
    }
    *(_DWORD *)(v21 + 692) = v51;
    v52 = v98;
    if ( (v98[8] & 0x400) != 0 )
    {
      v53 = *((_QWORD *)v98 + 1);
      if ( HMValidateSharedHandle(v53) )
      {
        *(_QWORD *)(v21 + 696) = v53;
      }
    }
  }
  v54 = AllocQueue(0LL, 0LL);
  v55 = (__int64)v54;
  if ( !v54 )
  {
    Event = -1073741801;
    goto LABEL_268;
  }
  tagTHREADINFO::AssignQueue((tagTHREADINFO *)v9, (struct tagQ *)v54);
  *(_QWORD *)(v55 + 104) = v9;
  *(_QWORD *)(v55 + 96) = v9;
  ApiSetEditionUpdateRawMouseMode(v55);
  if ( Process == gpepCSRSS )
  {
    *(_DWORD *)(v55 + 432) = 0x2000;
    v56 = 0;
  }
  else
  {
    *(_DWORD *)(v55 + 432) = *(_DWORD *)(*(_QWORD *)(v9 + 432) + 896LL);
    v56 = *(_DWORD *)(*(_QWORD *)(v9 + 432) + 900LL);
  }
  *(_DWORD *)(v55 + 436) = v56;
  if ( (*(_DWORD *)(v9 + 496) & 0xC) == 0 && grpWinStaList )
  {
    if ( qword_1C028D498 )
    {
      Event = qword_1C028D498();
      if ( Event < 0 )
      {
        goto LABEL_138;
      }
      if ( qword_1C028D4A0 )
      {
        Event = qword_1C028D4A0(-1LL, v52 + 10, v86, v52[8] & 0x40000000, &Handle);
LABEL_138:
        if ( Event < 0 )
        {
          if ( Event == -1073741205 )
          {
            LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v107);
            ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_DLL_INIT_FAILED_LOGOFF);
            LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v107);
            goto LABEL_268;
          }
LABEL_165:
          CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
          if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
          {
            LODWORD(InitialStatea) = Event;
            McTemplateK0dq_EtwWriteTransfer(v67, &DesktopResolutionFailure, v68, CurrentProcessId, InitialStatea);
          }
          Event = -1073741502;
          goto LABEL_268;
        }
        if ( qword_1C028D4A8 )
        {
          Event = qword_1C028D4A8();
          if ( Event >= 0 )
          {
            AtomicExecutionCheck::EnforceConsistency(v57);
            CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
            ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
            if ( qword_1C028D4B0 )
            {
              Event = qword_1C028D4B0(v86[0], 1LL);
            }
            else
            {
              Event = -1073741637;
            }
            v59 = PsGetCurrentThreadWin32Thread();
            --*(_DWORD *)(v59 + 48);
          }
          if ( Event >= 0 )
          {
            v60 = 0LL;
            v99 = 0LL;
            Event = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &v99, 0LL);
            v5 = (struct tagDESKTOP *)v99;
            if ( Event < 0 )
            {
              goto LABEL_268;
            }
            if ( qword_1C028D450 )
            {
              qword_1C028D450(v99, &v102, CompositionObject::Release);
            }
            if ( v5 )
            {
              ObfReferenceObject(v5);
            }
            ObfDereferenceObject(v5);
            LODWORD(v100) = 1;
            *((_QWORD *)&v100 + 1) = PsGetCurrentProcess(v62, v61, v63);
            *(_QWORD *)&v101 = v5;
            *((_QWORD *)&v101 + 1) = 0x100000000LL;
            if ( !qword_1C028D4B8 )
            {
              goto LABEL_161;
            }
            Event = qword_1C028D4B8();
            if ( Event >= 0 )
            {
              if ( !qword_1C028D4C0 )
              {
                goto LABEL_161;
              }
              Event = qword_1C028D4C0(&v100);
            }
            if ( Event < 0 )
            {
              goto LABEL_268;
            }
            if ( !*(_QWORD *)(v21 + 392) && PsGetProcessId(Process) != (HANDLE)gpidLogon )
            {
              LockObjectAssignment((void **)(v21 + 344), v5);
              *(_QWORD *)(v21 + 392) = Handle;
            }
            goto LABEL_176;
          }
        }
        else
        {
          Event = -1073741637;
        }
        CloseProtectedHandle(Handle);
        CloseProtectedHandle(v86[0]);
        Handle = 0LL;
        v86[0] = 0LL;
        goto LABEL_268;
      }
    }
    Event = -1073741637;
    goto LABEL_165;
  }
  *(_DWORD *)(v9 + 1280) |= 0x10u;
  if ( (int)IsEditionSetProcessWindowStationAtProcessInitSupported() >= 0 )
  {
    Event = ApiSetEditionSetProcessWindowStationAtProcessInit((__int64)(v52 + 10), v52[8] & 0x40000000);
    if ( Event < 0 )
    {
      goto LABEL_268;
    }
    *(_DWORD *)(v21 + 12) |= 0x40010u;
  }
  if ( (int)IsEditionSetThreadDesktopAtThreadInitSupported() >= 0
    && (int)IsEditionSetThreadDesktopAtThreadInitSupported() >= 0
    && qword_1C028D400 )
  {
    qword_1C028D400();
  }
  v60 = 0LL;
LABEL_176:
  if ( !(unsigned int)InitClientInfo(v9, v64, v65) )
  {
    goto LABEL_268;
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v107);
  if ( !qword_1C028D4C8 )
  {
    goto LABEL_261;
  }
  Event = qword_1C028D4C8();
  if ( Event < 0 )
  {
    goto LABEL_181;
  }
  if ( !qword_1C028D4D0 )
  {
LABEL_261:
    Event = -1073741637;
    goto LABEL_262;
  }
  Event = qword_1C028D4D0(v9, v5, Handle);
LABEL_181:
  if ( Event < 0 )
  {
LABEL_262:
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v107);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v107);
    goto LABEL_268;
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v107);
  if ( v5 != grpdeskRitInput )
  {
    goto LABEL_192;
  }
  if ( qword_1C028D4D8 && (int)qword_1C028D4D8() >= 0 )
  {
    if ( !qword_1C028D4E0 )
    {
      goto LABEL_192;
    }
    v60 = (struct tagQ *)qword_1C028D4E0(v9);
  }
  if ( v60 && v60 != *(struct tagQ **)(v9 + 440) )
  {
    if ( (int)IsDestroyThreadsMessagesSupported() >= 0 )
    {
      DestroyThreadsMessages(*(_QWORD *)(v9 + 440), v9);
    }
    zzzDestroyQueue(*(tagQ **)(v9 + 440), (tagTHREADINFO *)v9);
    tagTHREADINFO::AssignQueue((tagTHREADINFO *)v9, v60);
  }
LABEL_192:
  if ( v52[8] >= 0 )
  {
    goto LABEL_200;
  }
  if ( !v50 )
  {
    if ( !gpidLogon || PsGetProcessInheritedFromUniqueProcessId((__int64)Process) != gpidLogon )
    {
      v52[8] &= ~0x80000000;
      goto LABEL_200;
    }
    gppiScreenSaver = v21;
    gptSSCursor = *((_QWORD *)gpsi + 620);
    *(_DWORD *)(v21 + 12) |= 0x200000u;
    EtwTraceScreenSaverProcessEvent(1LL, v69, v70);
  }
  ForegroundBoost::SetForegroundPriority(v9, 1);
  if ( !v50 )
  {
    *(_DWORD *)(v21 + 12) |= 0x400000u;
  }
  *(_DWORD *)(v9 + 496) |= 0x2000000u;
LABEL_200:
  if ( (*(_DWORD *)(v9 + 496) & 0xC) == 0 && !v50 )
  {
    ++gdwDeferWinEvent;
    if ( (int)IszzzCalcStartCursorHideSupported() >= 0 )
    {
      ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process((__int64)Process);
      if ( ProcessWin32Process && !*ProcessWin32Process )
      {
        ProcessWin32Process = 0LL;
      }
      zzzCalcStartCursorHide((__int64)ProcessWin32Process, 5000LL);
    }
    --gdwDeferWinEvent;
    if ( grpWinStaList )
    {
      if ( !*(_QWORD *)(v21 + 664) )
      {
        UserSetLastError(1003);
LABEL_267:
        Event = -1073741823;
        goto LABEL_268;
      }
    }
  }
  if ( qword_1C028DCF8 && (int)qword_1C028DCF8() >= 0 && qword_1C028DD00 )
  {
    qword_1C028DD00();
  }
  if ( v9 != -1296 )
  {
    *(_QWORD *)(v9 + 1296) = 0LL;
  }
  v72 = *(_QWORD *)(v9 + 440);
  if ( v72 )
  {
    v73 = (_QWORD *)(v72 + 420);
    if ( v73 )
    {
      *v73 = 0LL;
    }
  }
  if ( (*(_DWORD *)(v21 + 12) & 0x20000) != 0 )
  {
    *(_DWORD *)(v9 + 496) |= 0x4000u;
  }
  *(_DWORD *)(v9 + 496) |= 0x1000000u;
  if ( (*(_DWORD *)(v21 + 12) & 0x140) == 0
    && (gptiForeground && v21 == *((_QWORD *)gptiForeground + 54)
     || CInputGlobals::GetPtiLastWoken(gpInputGlobals)
     && v21 == *((_QWORD *)CInputGlobals::GetPtiLastWoken(gpInputGlobals) + 54)
     && (*(_DWORD *)(v21 + 824) & 0x30) != 0x10) )
  {
    *(_DWORD *)(v9 + 496) |= 0x20u;
    v74 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v74 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v74,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xDu,
        0xAu,
        &WPP_58e5e48e7cdb3be4103bc9d4c641fa22_Traceguids,
        v9);
    }
  }
  if ( (*(_DWORD *)gpsi & 4) != 0 && qword_1C028D510 && (int)qword_1C028D510() >= 0 && qword_1C028D518 )
  {
    qword_1C028D518(0LL);
  }
  if ( !v109 )
  {
    if ( qword_1C028D520 )
    {
      Event = qword_1C028D520();
      if ( Event < 0 )
      {
        goto LABEL_246;
      }
      if ( qword_1C028D528 )
      {
        Event = qword_1C028D528();
LABEL_246:
        if ( Event < 0 )
        {
          goto LABEL_268;
        }
        goto LABEL_247;
      }
    }
LABEL_161:
    Event = -1073741637;
    goto LABEL_268;
  }
LABEL_247:
  if ( !v50 && (*(_DWORD *)(v21 + 12) & 1) == 0 && qword_1C028D530 && (int)qword_1C028D530() >= 0 && qword_1C028D538 )
  {
    qword_1C028D538(7LL);
  }
  if ( v5 )
  {
    if ( (*((_DWORD *)v5 + 12) & 8) != 0 )
    {
      goto LABEL_267;
    }
    PopAndFreeW32ThreadLock((__int64)&v102);
  }
  if ( v89 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)&v104);
  }
  v75 = *(_DWORD *)(v9 + 1280);
  if ( (v75 & 1) != 0 )
  {
    *(_DWORD *)(v9 + 1280) = v75 & 0xFFFFFFFE;
  }
  return (unsigned int)Event;
}
