/*
 * XREFs of _LdrpInitialize
 * Callers:
 *     LdrpInitializeInternal
 * Callees:
 *     LdrInitializeMrdata
 *     LdrpDoDebuggerBreak
 *     LdrpInitializationComplete
 *     LdrpInitializationFailure
 *     LdrpInitializeProcess
 *     LdrpInitializeProcessWrapperFilter
 *     LdrpInitializeThread
 *     LdrpLogDllState
 *     LdrpLogInternal
 *     LdrpTouchThreadStack
 *     LdrpWaitForInitializationComplete
 *     RtlAcquireSRWLockShared
 *     RtlInitializeHeapGC
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockShared
 *     RtlSleepConditionVariableSRW
 *     ZwCreateEvent
 *     ZwTerminateProcess
 *     ZwTestAlert
 */

void __fastcall LdrpInitialize(__int64 a1, void *a2)
{
  struct _TEB *v2; // r13
  signed __int32 v3; // eax
  $DF4FA9F692459BA109B62B4026D83C94 *v4; // r14
  _PEB *ProcessEnvironmentBlock; // r15
  int v6; // edi
  NTSTATUS v7; // eax
  char v8; // al
  int v9; // eax
  unsigned __int64 MinimumStackCommit; // rcx
  struct _PEB *v11; // rax
  NTSTATUS v12; // [rsp+30h] [rbp-48h]

  v2 = NtCurrentTeb();
  while ( 1 )
  {
    v3 = _InterlockedCompareExchange(&LdrpProcessInitialized, 1, 0);
    v4 = &v2->6126;
    if ( v3 == 1 && (v4->SameTebFlags & 0x2000) == 0 )
    {
      goto LABEL_15;
    }
    ProcessEnvironmentBlock = v2->ProcessEnvironmentBlock;
    if ( !v3 )
    {
      break;
    }
    v6 = 0;
    if ( !ProcessEnvironmentBlock->InheritedAddressSpace )
    {
      goto LABEL_5;
    }
    LdrpInitCompleteEvent = 0LL;
    if ( _InterlockedCompareExchange(&LdrpProcessInitialized, 1, 2) == 2 )
    {
      if ( ProcessEnvironmentBlock->InheritedAddressSpace )
      {
        v11 = NtCurrentPeb();
        LdrpForkActiveLock.0 = 0LL;
        LdrpForkConditionVariable.Ptr = 0LL;
        v11->InheritedAddressSpace = 0;
        if ( v11->BeingDebugged )
        {
          LdrpDoDebuggerBreak();
        }
      }
      LdrpInitializationComplete(&LdrpProcessInitialized, &LdrpInitCompleteEvent, 5252);
      v6 = 0;
LABEL_5:
      if ( (v4->SameTebFlags & 0x40) == 0 )
      {
        if ( LdrpForkInProgress )
        {
          RtlAcquireSRWLockShared(&LdrpForkActiveLock);
          while ( LdrpForkInProgress )
          {
            RtlSleepConditionVariableSRW(&LdrpForkConditionVariable, &LdrpForkActiveLock, 0LL, 1u);
          }
          RtlReleaseSRWLockShared(&LdrpForkActiveLock);
        }
        if ( UseWOW64 )
        {
          g_LdrpWow64LdrpInitialize(a1);
        }
        LdrpInitializeThread(a1);
      }
      goto LABEL_10;
    }
LABEL_15:
    LdrpWaitForInitializationComplete(&LdrpProcessInitialized, &LdrpInitCompleteEvent);
  }
  ZwCreateEvent(&LdrpInitCompleteEvent, 0x1F0003u, 0LL, NotificationEvent, 0);
  v4->SameTebFlags |= 0x20u;
  ProcessEnvironmentBlock->LoaderLock = &LdrpLoaderLock;
  LdrInitState = 0;
  _interlockedbittestandset((volatile signed __int32 *)&ProcessEnvironmentBlock->80, 1u);
  qword_18019C2E0 = (__int64)&RtlpDynamicFunctionTable;
  RtlpDynamicFunctionTable = (__int64)&RtlpDynamicFunctionTable;
  RtlpDynamicFunctionTableLock.0 = 0LL;
  RtlpDynamicFunctionTableTreeMin = 0LL;
  RtlpDynamicFunctionTableTreeMax = 0LL;
  RtlpDynamicCallbackTableTreeMin = 0LL;
  RtlpDynamicCallbackTableTreeMax = 0LL;
  v7 = LdrInitializeMrdata();
  v6 = v7;
  if ( v7 >= 0 )
  {
    v8 = LdrpDetourExist;
    if ( LdrpIsSecureProcess )
    {
      v8 = 1;
    }
    LdrpDetourExist = v8;
    v9 = LdrpInitializeProcess(a1, a2);
    v6 = v9;
    v12 = v9;
    if ( v9 >= 0 )
    {
      LdrpLogDllState(*(_QWORD *)(LdrpImageEntry + 48), (unsigned __int16 *)(LdrpImageEntry + 72), 5294);
      MinimumStackCommit = ProcessEnvironmentBlock->MinimumStackCommit;
      if ( MinimumStackCommit )
      {
        v12 = LdrpTouchThreadStack(MinimumStackCommit);
      }
      LdrInitState = 3;
      _interlockedbittestandreset((volatile signed __int32 *)&ProcessEnvironmentBlock->80, 1u);
      RtlInitializeHeapGC(LdrpThreadPool);
      v6 = v12;
      if ( v12 >= 0 && (!UseWOW64 || LdrpProcessInitialized == 1) )
      {
        LdrpInitializationComplete(&LdrpProcessInitialized, &LdrpInitCompleteEvent, 5252);
      }
    }
    else
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        2297LL,
        "_LdrpInitialize",
        0,
        "Process initialization failed with status 0x%08lx\n",
        v9);
    }
  }
  else
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrinit.c",
      2273LL,
      "_LdrpInitialize",
      0,
      "LDR:MRDATA: Process initialization failed with status 0x%08lx\n",
      v7);
  }
LABEL_10:
  if ( v6 < 0 )
  {
    LdrpInitializationFailure(v6);
    ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
    RtlRaiseStatus(v6);
  }
  if ( (v4->SameTebFlags & 0x2000) == 0 )
  {
    ZwTestAlert();
  }
}
