/*
 * XREFs of ObpReferenceObjectByHandleWithTag
 * Callers:
 *     DbgkpCreateNotificationEvent
 *     DbgkpWerInitializeDeferredLiveDump
 *     ExpProfileCreate
 *     ExpWnfCaptureScopeInstanceId
 *     HalpAcquirePccInterface
 *     MiAllocateVirtualMemoryPrepare
 *     MiLockUnlockCommon
 *     MiMapViewOfSectionCommon
 *     MiReadWriteVirtualMemory
 *     MmFreeVirtualMemory
 *     MmPrefetchVirtualMemory
 *     MmProcessWorkingSetControl
 *     MmQueryVirtualMemory
 *     NtAcquireProcessActivityReference
 *     NtAlertResumeThread
 *     NtAlertThread
 *     NtAssignProcessToJobObject
 *     NtChangeProcessState
 *     NtChangeThreadState
 *     NtCreateEnclave
 *     NtCreateProcessStateChange
 *     NtCreateThreadEx
 *     NtCreateThreadStateChange
 *     NtCreateUserProcess
 *     NtCreateWorkerFactory
 *     NtDebugActiveProcess
 *     NtDuplicateObject
 *     NtFlushVirtualMemory
 *     NtGetNextProcess
 *     NtGetNextThread
 *     NtInitializeEnclave
 *     NtIsProcessInJob
 *     NtLoadEnclaveData
 *     NtOpenProcessTokenEx
 *     NtProtectVirtualMemory
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryInformationJobObject
 *     NtQueryInformationProcess
 *     NtQueryInformationThread
 *     NtRemoveProcessDebug
 *     NtResetWriteWatch
 *     NtResumeProcess
 *     NtResumeThread
 *     NtSetInformationJobObject
 *     NtSetInformationThread
 *     NtSetInformationVirtualMemory
 *     NtSuspendProcess
 *     NtSuspendThread
 *     NtTerminateProcess
 *     NtTerminateThread
 *     NtUnmapViewOfSectionEx
 *     ObpLookupObjectName
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByHandleWithTag
 *     ObWaitForSingleObject
 *     PfpDeprioritizeOldPagesInWs
 *     PfpSourceGetPrefetchSupport
 *     PfSnAppLaunchScenarioControl
 *     PfSnSetAltPrefetchParam
 *     PopCreateHiberFile
 *     PopEtEnergyTrackerQuery
 *     PopGetPolicyDeviceObject
 *     PopPowerRequestActionInfo
 *     PopPowerRequestSpecialRequestSet
 *     PsCreateSystemThreadEx
 *     PsIumEnableOnDemandDebugWithResponse
 *     PsIumGetOnDemandDebugChallenge
 *     PspAssignPrimaryToken
 *     PspBuildCreateProcessContext
 *     PspConvertSiloToServerSilo
 *     PspCreatePicoProcess
 *     PspCreatePicoThread
 *     PspCreateProcess
 *     PspCreateThread
 *     PspQueryPooledQuotaLimits
 *     PspQueryQuotaLimits
 *     PspQueryWorkingSetWatch
 *     PspReferenceCpuPartitionByHandle
 *     PspSetQuotaLimits
 *     PsReferencePartitionByHandle
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpHandleIoctlGetVirtualRootKey
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlModifyFlags
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 * Callees:
 *     ExFastReplenishHandleTableEntry
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpGetHandleExtraInfo
 *     ExpLookupHandleTableEntry
 *     ExReleaseRundownProtection_0
 *     ExSlowReplenishHandleTableEntry
 *     Feature_2661683513__private_IsEnabledDeviceUsage
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     ObpAuditObjectAccess
 *     ObpIncrPointerCountEx
 *     ObpPushStackInfo
 *     ObReferenceProcessHandleTable
 *     VfCheckUserHandle
 */

__int64 __fastcall ObpReferenceObjectByHandleWithTag(
        ULONG_PTR a1,
        int a2,
        __int64 a3,
        char a4,
        ULONG Tag,
        _QWORD *a6,
        unsigned int *a7,
        _QWORD *a8)
{
  struct _KTHREAD *CurrentThread; // r12
  unsigned int v9; // edi
  ULONG_PTR v10; // rbx
  _KPROCESS *Process; // rsi
  ULONG_PTR v12; // rbx
  signed __int64 BugCheckParameter4; // rbp
  signed __int64 v14; // rbp
  unsigned __int64 v15; // r13
  signed __int64 *v17; // rax
  signed __int64 *v18; // r14
  signed __int64 v19; // r15
  __int64 v20; // rsi
  __int128 v21; // rt0
  unsigned __int8 v22; // tt
  __int64 v23; // r8
  ULONG_PTR HandlePointer; // rbx
  unsigned __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // ecx
  unsigned __int8 v28; // al
  PVOID v29; // r8
  unsigned int v30; // r15d
  __int64 v31; // rdi
  bool v32; // zf
  __int64 v33; // rax
  __int64 v34; // rsi
  unsigned int v35; // esi
  char v36; // si
  __int64 v37; // r10
  _QWORD *HandleExtraInfo; // rax
  _QWORD *v39; // r11
  signed __int32 v40[8]; // [rsp+0h] [rbp-98h] BYREF
  char v41; // [rsp+30h] [rbp-68h]
  _EX_RUNDOWN_REF *v42; // [rsp+38h] [rbp-60h]
  signed __int64 v43[3]; // [rsp+40h] [rbp-58h] BYREF
  ULONG_PTR v44; // [rsp+A0h] [rbp+8h]

  v44 = a1;
  CurrentThread = KeGetCurrentThread();
  v9 = 0;
  v10 = a1;
  v41 = 0;
  Process = CurrentThread->ApcState.Process;
  v42 = (_EX_RUNDOWN_REF *)Process;
  *a6 = 0LL;
  if ( a8 )
  {
    *a8 = 0LL;
  }
  if ( (a1 & 0xFFFFFFFF80000000uLL) == 0xFFFFFFFF80000000uLL )
  {
    if ( a1 == -1LL )
    {
      if ( (POBJECT_TYPE *)a3 != PsProcessType && a3 )
      {
        return (unsigned int)-1073741788;
      }
      v12 = (ULONG_PTR)CurrentThread->ApcState.Process;
      if ( (a2 & 0xFFE00000) == 0 || !a4 )
      {
        if ( a7 )
        {
          a7[1] = 0x1FFFFF;
          *a7 = 0;
        }
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo((_SINGLE_LIST_ENTRY *)(v12 - 48), 1, 1, Tag);
        }
        BugCheckParameter4 = _InterlockedIncrement64((volatile signed __int64 *)(v12 - 48));
        if ( BugCheckParameter4 <= 1 )
        {
          KeBugCheckEx(0x18u, 0LL, v12, 0x10uLL, BugCheckParameter4);
        }
        *a6 = v12;
        return v9;
      }
      return (unsigned int)-1073741790;
    }
    if ( a1 == -2LL )
    {
      if ( (POBJECT_TYPE *)a3 != PsThreadType && a3 )
      {
        return (unsigned int)-1073741788;
      }
      if ( (a2 & 0xFFE00000) == 0 || !a4 )
      {
        if ( a7 )
        {
          a7[1] = 0x1FFFFF;
          *a7 = 0;
        }
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(&CurrentThread[-1].SystemAffinityTokenListHead, 1, 1, Tag);
        }
        v14 = _InterlockedIncrement64((volatile signed __int64 *)&CurrentThread[-1].SystemAffinityTokenListHead);
        if ( v14 <= 1 )
        {
          KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)CurrentThread, 0x10uLL, v14);
        }
        *a6 = CurrentThread;
        return v9;
      }
      return (unsigned int)-1073741790;
    }
    if ( a4 )
    {
      return 3221225480LL;
    }
    v15 = ObpKernelHandleTable;
    v10 = a1 ^ 0xFFFFFFFF80000000uLL;
    --CurrentThread->KernelApcDisable;
    v44 = a1 ^ 0xFFFFFFFF80000000uLL;
    goto LABEL_40;
  }
  if ( (MmVerifierData & 0x100) != 0 && !a4 )
  {
    VfCheckUserHandle(a1);
  }
  --CurrentThread->KernelApcDisable;
  if ( Process == CurrentThread->Process )
  {
    if ( (Process[1].DirectoryTableBase & 0x400000000000000LL) == 0 )
    {
LABEL_100:
      v9 = -1073741816;
      goto LABEL_101;
    }
    v15 = Process[1].Affinity.StaticBitmap[28];
  }
  else
  {
    v15 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)Process);
    v41 = 1;
  }
  if ( !v15 )
  {
    goto LABEL_100;
  }
  if ( v15 == ObpKernelHandleTable )
  {
LABEL_97:
    v9 = -1073741816;
    goto LABEL_98;
  }
LABEL_40:
  if ( (v10 & 0x3FC) == 0
    || (v17 = (signed __int64 *)ExpLookupHandleTableEntry((unsigned int *)v15, v10), (v18 = v17) == 0LL) )
  {
LABEL_95:
    if ( v10 )
    {
      ExHandleLogBadReference(v15, v10, KeGetCurrentThread()->PreviousMode);
    }
    goto LABEL_97;
  }
  _m_prefetchw(v17);
  v19 = v17[1];
  v43[0] = *v17;
  v20 = v43[0];
  v43[1] = v19;
  if ( (v43[0] & 0x1FFFE) == 0 )
  {
    goto LABEL_48;
  }
  while ( (v20 & 1) == 0 )
  {
    ExpBlockOnLockedHandleEntry(v15, v18, v20);
    _m_prefetchw(v18);
    v19 = v18[1];
    v43[0] = *v18;
    v20 = v43[0];
    v43[1] = v19;
LABEL_46:
    if ( (v20 & 0x1FFFE) == 0 )
    {
      v10 = v44;
      do
      {
LABEL_48:
        while ( 1 )
        {
          _m_prefetchw(v18);
          v23 = *v18;
          if ( (*v18 & 1) != 0 )
          {
            break;
          }
          if ( !v23 )
          {
            goto LABEL_95;
          }
          ExpBlockOnLockedHandleEntry(v15, v18, v23);
        }
      }
      while ( v23 != _InterlockedCompareExchange64(v18, v23 - 1, v23) );
      HandlePointer = ExGetHandlePointer(v18);
      *(_OWORD *)v43 = *(_OWORD *)v18;
      v25 = (int)(ExSlowReplenishHandleTableEntry((unsigned __int64 *)v18) + 1);
      v26 = _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, v25);
      if ( v26 <= 0 )
      {
        KeBugCheckEx(0x18u, 0LL, HandlePointer + 48, 0x10uLL, v25 + v26);
      }
      _InterlockedExchangeAdd64(v18, 1uLL);
      _InterlockedOr(v40, 0);
      if ( *(_QWORD *)(v15 + 48) )
      {
        ExfUnblockPushLock(v15 + 48, 0LL);
      }
      goto LABEL_60;
    }
  }
  *(_QWORD *)&v21 = v20;
  *((_QWORD *)&v21 + 1) = v19;
  v22 = _InterlockedCompareExchange128(v18, v19, v20 - 2, (signed __int64 *)&v21);
  v19 = *((_QWORD *)&v21 + 1);
  v20 = v21;
  *(_OWORD *)v43 = v21;
  if ( !v22 )
  {
    goto LABEL_46;
  }
  if ( (unsigned __int16)((unsigned __int64)v20 >> 1) != 16 )
  {
    HandlePointer = ExGetHandlePointer(v43);
    goto LABEL_61;
  }
  v43[0] = ((unsigned int)v20 ^ (2 * (unsigned int)((unsigned __int64)v20 >> 1) - 2)) & 0x1FFFE ^ (unsigned __int64)v20;
  HandlePointer = ExGetHandlePointer(v43);
  ObpIncrPointerCountEx((volatile signed __int64 *)HandlePointer, 32752);
  v27 = ExFastReplenishHandleTableEntry(v18, v43, 32752);
  if ( v27 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, -v27);
  }
LABEL_60:
  LODWORD(v19) = v43[1];
  v20 = v43[0];
LABEL_61:
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((_SINGLE_LIST_ENTRY *)HandlePointer, 1, 1, Tag);
  }
  v28 = ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer);
  if ( !a3 || *(_BYTE *)(a3 + 40) != v28 )
  {
    v29 = (PVOID)ObTypeIndexTable[v28];
    if ( !v29 || v29 == MmBadPointer )
    {
      KeBugCheckEx(0x189u, HandlePointer, (ULONG_PTR)v29, 0LL, 0LL);
    }
    if ( a3 )
    {
      v9 = -1073741788;
      ObfDereferenceObjectWithTag((PVOID)(HandlePointer + 48), Tag);
      goto LABEL_98;
    }
  }
  v30 = v19 & 0x1FFFFFF;
  if ( !a4 )
  {
    goto LABEL_77;
  }
  if ( (~v30 & a2) == 0 )
  {
    if ( (*(_BYTE *)(HandlePointer + 26) & 0x40) != 0 )
    {
      v31 = *(_QWORD *)(HandlePointer - ObpInfoMaskToOffset[*(_BYTE *)(HandlePointer + 26) & 0x7F]);
      if ( *(_BYTE *)(v31 + 24) )
      {
        if ( v31 )
        {
          v32 = (unsigned int)Feature_2661683513__private_IsEnabledDeviceUsage() == 0;
          v33 = *(_QWORD *)(v31 + 16);
          if ( v32 )
          {
            if ( v33 != 1 )
            {
LABEL_76:
              v20 = v43[0];
              goto LABEL_77;
            }
          }
          else if ( !v33 || !*(_BYTE *)(v33 + 40) )
          {
            goto LABEL_76;
          }
          v9 = -1073700858;
          ObfDereferenceObjectWithTag((PVOID)(HandlePointer + 48), Tag);
          goto LABEL_98;
        }
      }
    }
LABEL_77:
    v34 = v20 >> 17;
    if ( a7 )
    {
      v35 = v34 & 7;
      a7[1] = v30;
      *a7 = v35;
      LODWORD(v34) = v35 >> 2;
    }
    else
    {
      LOBYTE(v34) = (unsigned __int8)v34 >> 2;
    }
    v36 = v34 & 1;
    v37 = v44;
    if ( a8 )
    {
      if ( *(_DWORD *)(v15 + 4) )
      {
        HandleExtraInfo = (_QWORD *)ExpGetHandleExtraInfo((unsigned int *)v15, v44);
        if ( HandleExtraInfo )
        {
          *v39 = *HandleExtraInfo;
        }
      }
    }
    if ( v36 && a2 && !ObpAuditObjectAccess(v15, v37, v18, (_BYTE *)HandlePointer, a2) )
    {
      v9 = -1073741816;
      ObfDereferenceObjectWithTag((PVOID)(HandlePointer + 48), Tag);
      goto LABEL_98;
    }
    v32 = v41 == 0;
    *a6 = HandlePointer + 48;
    if ( !v32 )
    {
      ExReleaseRundownProtection_0(v42 + 139);
    }
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    return 0LL;
  }
  v9 = -1073741790;
  ObfDereferenceObjectWithTag((PVOID)(HandlePointer + 48), Tag);
LABEL_98:
  if ( v41 )
  {
    ExReleaseRundownProtection_0(v42 + 139);
  }
LABEL_101:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v9;
}
