/*
 * XREFs of ?UpdateKeyboardLEDs@CKeyboardSensor@@QEAAXXZ
 * Callers:
 *     ?WaitAndDispatch@LegacyInputDispatcher@@QEAAJXZ
 *     UpdateKeyLights
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??0CInpLockSharedIfNeeded@@QEAA@AEAUCInpPushLock@@@Z
 *     ??0RIMDropAndReAcquireSyncLock@@QEAA@PEAURawInputManagerObject@@@Z
 *     ??1RIMDropAndReAcquireSyncLock@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _guard_dispatch_icall_nop
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     RIMDeviceIoControl
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall CKeyboardSensor::UpdateKeyboardLEDs(CKeyboardSensor *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // ebx
  __int16 v8; // di
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rax
  struct RawInputManagerObject *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r15
  __int64 i; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v26; // rbx
  SIZE_T v27; // rdi
  int v28; // eax
  char *UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rdi
  char *v30; // rax
  ULONG v31; // edx
  POOL_FLAGS v32; // r10
  char v33; // r12
  __int64 v34; // rdx
  char *v35; // r14
  char *v36; // rdi
  int v37; // r12d
  int v38; // eax
  int v39; // r13d
  _IO_STATUS_BLOCK *v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rax
  _IO_STATUS_BLOCK *v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // rax
  _IO_STATUS_BLOCK *v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // rax
  struct tagTHREADINFO *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v54; // rax
  __int64 *v55; // rbx
  SIZE_T Length; // [rsp+30h] [rbp-D0h]
  __int64 Pool2; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v58; // [rsp+68h] [rbp-98h] BYREF
  __int64 v59; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T v60; // [rsp+78h] [rbp-88h] BYREF
  int v61[2]; // [rsp+80h] [rbp-80h]
  PVOID v62; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v63[2]; // [rsp+90h] [rbp-70h] BYREF
  PULONG_PTR PushLock; // [rsp+A0h] [rbp-60h] BYREF
  char v65; // [rsp+A8h] [rbp-58h]
  __m128i BackTrace[13]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v67; // [rsp+190h] [rbp+90h]
  int v68; // [rsp+190h] [rbp+90h]
  __int64 Tag; // [rsp+198h] [rbp+98h] BYREF
  __int64 v70; // [rsp+1A0h] [rbp+A0h] BYREF
  int v71; // [rsp+1A8h] [rbp+A8h]

  if ( *((_DWORD *)this + 335) != (unsigned int)PsGetCurrentThreadId() )
  {
    return;
  }
  if ( *(struct _KTHREAD **)(*((_QWORD *)this + 157) + 8LL) == KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 153);
  }
  if ( !*(_DWORD *)(SGDGetUserSessionState(v2) + 12616) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 154);
  }
  v3 = *((_QWORD *)this + 2);
  if ( !v3
    || *((_QWORD *)this + 1) == -1LL
    || *(struct _KTHREAD **)(v3 + 40) != KeGetCurrentThread()
    || !*((_QWORD *)this + 160) )
  {
    return;
  }
  v71 = gbNonServiceSession;
  v67 = *(_DWORD *)(SGDGetUserSessionState(v3) + 12616);
  v4 = SGDGetUserSessionState(v67);
  *(_DWORD *)(v4 + 12616) &= 0xFFFFFFF8;
  v6 = SGDGetUserSessionState(v5);
  v7 = *(_DWORD *)(v6 + 12604);
  v8 = *(_WORD *)(v6 + 12608);
  v10 = SGDGetUserSessionState(v9);
  *(_DWORD *)(v10 + 12684) = v7;
  *(_WORD *)(v10 + 12688) = v8;
  v12 = *(_DWORD *)(SGDGetUserSessionState(v11) + 12596);
  *(_DWORD *)(SGDGetUserSessionState(v13) + 12680) = v12;
  v15 = SGDGetUserSessionState(v14);
  v16 = *(_DWORD *)(v15 + 13984);
  Tag = *(_QWORD *)(v15 + 13976);
  v18 = SGDGetUserSessionState(v17);
  *(_QWORD *)(v18 + 12692) = Tag;
  *(_DWORD *)(v18 + 12700) = v16;
  v19 = dword_1C02862A8;
  Tag = gRemoteClientKeyboardType;
  v21 = SGDGetUserSessionState(v20);
  *(_QWORD *)(v21 + 12704) = Tag;
  *(_DWORD *)(v21 + 12712) = v19;
  v22 = (struct RawInputManagerObject *)*((_QWORD *)this + 2);
  *(_QWORD *)v61 = *((_QWORD *)this + 1);
  RIMDropAndReAcquireSyncLock::RIMDropAndReAcquireSyncLock((RIMDropAndReAcquireSyncLock *)&v62, v22);
  UserSessionSwitchLeaveCrit(v23);
  v24 = 0LL;
  CInpLockSharedIfNeeded::CInpLockSharedIfNeeded(
    (CInpLockSharedIfNeeded *)&PushLock,
    *((struct CInpPushLock **)this + 157));
  v26 = gpLeakTrackingAllocator;
  v27 = 16LL * *((_QWORD *)this + 160);
  LODWORD(Tag) = 1885947971;
  v28 = *(_DWORD *)gpLeakTrackingAllocator;
  v59 = 260LL;
  v60 = v27;
  if ( !v28 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v27, 'piHC');
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (char *)Pool2;
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v26 + 14);
    }
    goto LABEL_30;
  }
  if ( v28 != 1 )
  {
    if ( v28 == 2 )
    {
      v58 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1885947971, &v58) )
      {
        v63[0] = &v59;
        v63[1] = &Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (char *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                   (__int64)v26,
                                                                                                   (__int64)v63,
                                                                                                   &v60);
        Pool2 = (__int64)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        goto LABEL_30;
      }
      v33 = 0;
      if ( v27 < 0x1000 || (v27 & 0xFFF) != 0 )
      {
        v27 += 16LL;
        v33 = 1;
        v60 = v27;
      }
      Pool2 = (__int64)ExAllocatePool2(v32, v27, v31);
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (char *)Pool2;
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v26 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v33 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v26,
                 (unsigned __int64 *)Pool2,
                 v58,
                 BackTrace) )
          {
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (char *)(Pool2 + 16);
            Pool2 += 16LL;
            goto LABEL_30;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v26,
                    Pool2,
                    v58,
                    BackTrace) )
        {
          goto LABEL_33;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v26 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_43:
    Pool2 = 0LL;
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
    goto LABEL_44;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70694843u)
    || v27 + 16 < v27 )
  {
    goto LABEL_43;
  }
  v30 = (char *)ExAllocatePool2((POOL_FLAGS)(v59 & 0xFFFFFFFFFFFFFFFDuLL), v27 + 16, Tag);
  Pool2 = (__int64)v30;
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v30;
  if ( !v30
    || (_InterlockedIncrement64((volatile signed __int64 *)v26 + 14),
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v30 + 16,
        *(_QWORD *)v30 = 1885947971LL,
        Pool2 = (__int64)(v30 + 16),
        v30 == (char *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v26 + 1),
      0x70694843uLL);
  }
LABEL_30:
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
LABEL_33:
    for ( i = **((_QWORD **)this + 158); i; i = *(_QWORD *)(i + 56) )
    {
      if ( *(_BYTE *)(i + 48) == 1 && *(_QWORD *)(i + 224) && *(_QWORD *)(i + 232) )
      {
        if ( (unsigned __int64)(unsigned int)v24 >= *((_QWORD *)this + 160) )
        {
          LODWORD(v70) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 219);
          break;
        }
        v34 = 2LL * (unsigned int)v24;
        v24 = (unsigned int)(v24 + 1);
        *(_QWORD *)&UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64[8 * v34] = *(_QWORD *)(i + 16);
        *(_WORD *)&UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64[8 * v34 + 8] = *(_WORD *)(i + 456);
      }
    }
  }
LABEL_44:
  if ( !v65 )
  {
    ExReleasePushLockSharedEx(PushLock, 0);
    KeLeaveCriticalRegion();
  }
  if ( (_DWORD)v24 )
  {
    v35 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
    v36 = *(char **)v61;
    v37 = v67 & 1;
    v38 = v67 & 4;
    v39 = v67 & 2;
    v68 = v38;
    while ( 1 )
    {
      LODWORD(v70) = 0;
      if ( v37 )
      {
        v40 = (_IO_STATUS_BLOCK *)(SGDGetUserSessionState(i) + 12624);
        v42 = SGDGetUserSessionState(v41);
        LODWORD(Length) = 0;
        RIMDeviceIoControl(v36, *(char **)v35, 0xB0004u, (PVOID)(v42 + 12684), 6u, 0LL, Length, &v70, v40, 1, 0, 0);
        v38 = v68;
      }
      if ( v39 )
      {
        v43 = (_IO_STATUS_BLOCK *)(SGDGetUserSessionState(i) + 12624);
        v45 = SGDGetUserSessionState(v44);
        LODWORD(Length) = 0;
        RIMDeviceIoControl(v36, *(char **)v35, 0xB0008u, (PVOID)(v45 + 12680), 4u, 0LL, Length, &v70, v43, 1, 0, 0);
        v38 = v68;
      }
      if ( !v38 )
      {
        goto LABEL_60;
      }
      if ( v35[8] == 7 && v35[9] == 82 )
      {
        goto LABEL_58;
      }
      if ( v71 )
      {
        break;
      }
LABEL_60:
      v35 += 16;
      if ( !--v24 )
      {
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (char *)Pool2;
        goto LABEL_62;
      }
    }
    if ( *(_DWORD *)(SGDGetUserSessionState(i) + 12704) == 7 && *(_DWORD *)(SGDGetUserSessionState(i) + 12708) == 131074 )
    {
LABEL_58:
      LODWORD(v70) = 0;
      v46 = (_IO_STATUS_BLOCK *)(SGDGetUserSessionState(i) + 12624);
      v48 = SGDGetUserSessionState(v47);
      LODWORD(Length) = 0;
      RIMDeviceIoControl(v36, *(char **)v35, 0xB1004u, (PVOID)(v48 + 12692), 0xCu, 0LL, Length, &v70, v46, 1, 0, 0);
    }
    v38 = v68;
    goto LABEL_60;
  }
LABEL_62:
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(
      gpLeakTrackingAllocator,
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
  }
  v49 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v49;
  if ( v49 )
  {
    *((_DWORD *)v49 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v51, v50, v52);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v55 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v54 = *v55;
          v55[2] = 0LL;
          if ( !*(_DWORD *)(v54 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v55);
        }
      }
    }
  }
  if ( qword_1C028E810 && (int)qword_1C028E810() >= 0 )
  {
    if ( qword_1C028E818 )
    {
      qword_1C028E818();
    }
  }
  RIMDropAndReAcquireSyncLock::~RIMDropAndReAcquireSyncLock(&v62);
}
