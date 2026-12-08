/*
 * XREFs of PsDispatchIumService
 * Callers:
 *     VslpEnterIumSecureMode
 * Callees:
 *     __security_check_cookie
 *     DbgkForwardException
 *     DbgkMapViewOfSection
 *     DbgkPostModuleMessage
 *     DbgkpResumeProcess
 *     DbgkpSendErrorMessage
 *     DbgkpSuspendProcess
 *     DbgPrintEx
 *     EtwRegister
 *     EtwSetInformation
 *     EtwUnregister
 *     EtwWriteEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlpDepositPages
 *     IoFreeMdl
 *     KeAlertThreadByThreadId
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeWaitForAlertByThreadId
 *     KiRemoveSystemWorkPriorityKick
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     memset
 *     MmAllocateVirtualMemory
 *     MmFreeSecurePoolMemory
 *     MmFreeVirtualMemory
 *     MmGetSectionStrongImageReference
 *     MmLockLoadedModuleListExclusive
 *     MmMapHotPatchTablePage
 *     MmMapLockedPagesSpecifyCache
 *     MmMapProtectedKernelPage
 *     MmPrepareImagePagesForHotPatch
 *     MmProtectVirtualMemory
 *     MmUnlockPages
 *     MmUnmapLockedPages
 *     MmUnmapProtectedKernelPageRange
 *     MmUnmapViewOfSection
 *     MmUpdateSlabRangeType
 *     ObfDereferenceObject
 *     PsAdjustBasicEnclaveThreadList
 *     PspIumAllocatePartitionState
 *     PspIumAllocatePhysicalPages
 *     PspIumAllocateSecurePool
 *     PspIumFreePartitionState
 *     PspIumFreePhysicalPages
 *     PspIumGetPhysicalPage
 *     PspIumGetSystemData
 *     PspIumReplenishPartitionPages
 *     PspIumVerifyParentSd
 *     PspMapView
 *     PspTerminateThreadByPointer
 *     PsTerminateVsmEnclave
 *     VslAllocatePool
 *     VslFreePoolTransferObject
 *     VslHandleKsrCall
 *     ZwTerminateProcess
 */

void __fastcall PsDispatchIumService(ULONGLONG a1, __int64 a2, __int64 a3, __int64 a4)
{
  void (__fastcall *RelatedActivityId)(__int128 *, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rsi
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  int PartitionState; // eax
  __int64 v12; // rax
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *v18; // r15
  _KPROCESS *v19; // rcx
  int v20; // ecx
  unsigned __int64 *v21; // r9
  unsigned __int64 v22; // rax
  int VirtualMemory; // ebx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  _KPROCESS *v28; // rbx
  _KPROCESS *v29; // rcx
  int v30; // eax
  _KPROCESS *v31; // rcx
  int v32; // esi
  void *v33; // r8
  __int64 v34; // rcx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  const GUID *v39; // rcx
  int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  __int64 v45; // r8
  unsigned __int64 v46; // rcx
  struct _MDL *v47; // rbx
  void *v48; // rcx
  struct _MDL *Pool2; // rax
  struct _MDL *v50; // r14
  int SecurePool; // eax
  unsigned int v52; // ecx
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  unsigned int v55; // ecx
  __int64 v56; // rbx
  _KPROCESS *Process; // rsi
  int v58; // eax
  __int64 v59; // r14
  unsigned __int64 v60; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v64; // eax
  bool v65; // zf
  unsigned int v66; // ecx
  unsigned int v67; // ecx
  unsigned int v68; // ecx
  unsigned int v69; // ecx
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  unsigned int v72; // ecx
  unsigned int v73; // ecx
  int ActivityId; // [rsp+20h] [rbp-248h]
  ULONG UserDataCount[2]; // [rsp+30h] [rbp-238h]
  unsigned __int8 v76[8]; // [rsp+60h] [rbp-208h] BYREF
  ULONGLONG RegHandle; // [rsp+68h] [rbp-200h] BYREF
  __int128 v78; // [rsp+70h] [rbp-1F8h] BYREF
  __int128 v79; // [rsp+80h] [rbp-1E8h] BYREF
  __int64 v80; // [rsp+90h] [rbp-1D8h]
  _OWORD v81[3]; // [rsp+98h] [rbp-1D0h] BYREF
  _BYTE v82[272]; // [rsp+D0h] [rbp-198h] BYREF
  _OWORD v83[5]; // [rsp+1E0h] [rbp-88h] BYREF
  __int64 v84; // [rsp+230h] [rbp-38h]
  int v85; // [rsp+238h] [rbp-30h]
  __int16 v86; // [rsp+23Ch] [rbp-2Ch]
  char v87; // [rsp+23Eh] [rbp-2Ah]

  RegHandle = a1;
  memset(v81, 0, sizeof(v81));
  RelatedActivityId = 0LL;
  v76[0] = 0;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  if ( *(_BYTE *)(a1 + 1) == 5 )
  {
    if ( *(_QWORD *)(a1 + 8) )
    {
      ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, *(_DWORD *)(a1 + 16));
    }
    else
    {
      PspTerminateThreadByPointer((ULONG_PTR)KeGetCurrentThread(), 0, 1);
    }
  }
  v6 = *(unsigned __int16 *)(a1 + 2);
  if ( v6 > 0x18 )
  {
    if ( v6 > 0x24 )
    {
      if ( v6 <= 0x2A )
      {
        if ( v6 == 42 )
        {
          ExQueueWorkItem(&PspIumWorkItem, DelayedWorkQueue);
          return;
        }
        v66 = v6 - 37;
        if ( !v66 )
        {
          KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
          return;
        }
        v67 = v66 - 1;
        if ( v67 )
        {
          v68 = v67 - 1;
          if ( v68 )
          {
            v69 = v68 - 1;
            if ( !v69 )
            {
              PsTerminateVsmEnclave(*(_QWORD *)(a1 + 8), 0x80000000);
              return;
            }
            if ( v69 == 1 )
            {
              MmUpdateSlabRangeType(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24));
              return;
            }
            goto LABEL_154;
          }
          *(_QWORD *)(a1 + 24) = 0LL;
          if ( PspIumReplenishPartitionPages(*(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 16)) )
          {
            *(_QWORD *)(a1 + 24) = 1LL;
          }
          return;
        }
        if ( !*(_QWORD *)(a1 + 8) )
        {
          PspIumFreePartitionState(*(unsigned int **)(a1 + 16));
          return;
        }
        PartitionState = PspIumAllocatePartitionState(a1);
        goto LABEL_162;
      }
      v70 = v6 - 43;
      if ( !v70 )
      {
        PartitionState = PsAdjustBasicEnclaveThreadList(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24));
        goto LABEL_162;
      }
      v71 = v70 - 1;
      if ( !v71 )
      {
        SecurePool = PspIumAllocateSecurePool(a1);
        goto LABEL_106;
      }
      v72 = v71 - 1;
      if ( !v72 )
      {
        MmFreeSecurePoolMemory(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 40));
        return;
      }
      v73 = v72 - 1;
      if ( v73 )
      {
        if ( v73 == 1 )
        {
          MmUnlockPages(*(PMDL *)(a1 + 8));
          IoFreeMdl(*(PMDL *)(a1 + 8));
          return;
        }
        goto LABEL_154;
      }
      v56 = *(_QWORD *)(a1 + 8);
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process != (_KPROCESS *)v56 )
      {
        KiStackAttachProcess(*(_KPROCESS **)(a1 + 8), 0, (__int64)v81);
      }
      v58 = MmPrepareImagePagesForHotPatch(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), (__int64 *)(a1 + 16));
    }
    else
    {
      if ( v6 == 36 )
      {
        ObfDereferenceObject(*(PVOID *)(a1 + 8));
        return;
      }
      if ( v6 <= 0x1E )
      {
        if ( v6 == 30 )
        {
          MmUnmapProtectedKernelPageRange(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
          return;
        }
        v41 = v6 - 25;
        if ( v41 )
        {
          v42 = v41 - 1;
          if ( v42 )
          {
            v43 = v42 - 1;
            if ( !v43 )
            {
              Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'dlmM');
              v50 = Pool2;
              if ( Pool2 )
              {
                Pool2->Next = 0LL;
                *(_DWORD *)&Pool2->Size = 56;
                Pool2->StartVa = 0LL;
                *(_QWORD *)&Pool2->ByteCount = 4096LL;
                Pool2[1].Next = *(struct _MDL **)(a1 + 8);
                Pool2->MdlFlags = 2;
                MmMapLockedPagesSpecifyCache(Pool2, 0, MmCached, 0LL, 0, 0x40000010u);
                if ( (v50->MdlFlags & 1) != 0 )
                {
                  *(_QWORD *)(a1 + 8) = 0LL;
                  *(_QWORD *)(a1 + 16) = v50;
                  *(_QWORD *)(a1 + 24) = v50->MappedSystemVa;
                  return;
                }
                ExFreePoolWithTag(v50, 0);
              }
              v12 = 3221225626LL;
LABEL_24:
              *(_QWORD *)(a1 + 8) = v12;
              return;
            }
            v44 = v43 - 1;
            if ( v44 )
            {
              if ( v44 == 1 )
              {
                v45 = *(_QWORD *)(a1 + 24);
                v46 = *(_QWORD *)(a1 + 8);
                if ( v45 )
                {
                  MmMapHotPatchTablePage(v46, *(_QWORD *)(a1 + 16), v45, *(_DWORD *)(a1 + 32));
                }
                else
                {
                  MmMapProtectedKernelPage(v46);
                }
                return;
              }
              goto LABEL_154;
            }
            v47 = *(struct _MDL **)(a1 + 8);
            MmUnmapLockedPages(v47->MappedSystemVa, v47);
            v48 = v47;
          }
          else
          {
            v48 = (void *)VslFreePoolTransferObject(*(__int64 ***)(a1 + 8), 0LL);
          }
          ExFreePoolWithTag(v48, 0);
          return;
        }
        SecurePool = VslAllocatePool(
                       *(_QWORD *)(a1 + 8),
                       *(_DWORD *)(a1 + 16),
                       (_QWORD *)(a1 + 16),
                       (_QWORD *)(a1 + 24),
                       (_QWORD *)(a1 + 32));
LABEL_106:
        *(_DWORD *)(a1 + 8) = SecurePool;
        return;
      }
      v52 = v6 - 31;
      if ( !v52 )
      {
        if ( *(_QWORD *)(a1 + 8) )
        {
          MmLockLoadedModuleListExclusive(v76);
        }
        else
        {
          v60 = *(unsigned __int8 *)(a1 + 16);
          ExReleaseSpinLockExclusiveFromDpcLevel(&PsLoadedModuleSpinLock);
          if ( (_DWORD)KiIrqlFlags )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && CurrentIrql <= 0xFu
              && (unsigned __int8)v60 <= 0xFu
              && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v64 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v60 + 1));
              v65 = (v64 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v64;
              if ( v65 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
          }
          __writecr8(v60);
        }
        return;
      }
      v53 = v52 - 1;
      if ( !v53 )
      {
        DbgkPostModuleMessage(
          *(_KPROCESS **)(a1 + 8),
          *(char **)(a1 + 16),
          *(void **)(a1 + 24),
          *(_DWORD *)(a1 + 32),
          *(_DWORD *)(a1 + 40),
          *(PRKEVENT *)(a1 + 48));
        return;
      }
      v54 = v53 - 1;
      if ( !v54 )
      {
        DbgkMapViewOfSection(
          *(_KPROCESS **)(a1 + 8),
          *(_QWORD *)(a1 + 16),
          *(void **)(a1 + 24),
          a4,
          ActivityId,
          *(_DWORD *)(a1 + 48),
          *(_DWORD *)(a1 + 56));
        return;
      }
      v55 = v54 - 1;
      if ( !v55 )
      {
        PartitionState = PspMapView(a1);
        goto LABEL_162;
      }
      if ( v55 != 1 )
      {
LABEL_154:
        PspTerminateThreadByPointer((ULONG_PTR)KeGetCurrentThread(), STATUS_ACCESS_VIOLATION, 1);
        return;
      }
      v56 = *(_QWORD *)(a1 + 8);
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process != (_KPROCESS *)v56 )
      {
        KiStackAttachProcess(*(_KPROCESS **)(a1 + 8), 0, (__int64)v81);
      }
      v58 = MmUnmapViewOfSection(v56, *(_QWORD *)(a1 + 16));
    }
    v59 = v58;
    if ( Process != (_KPROCESS *)v56 )
    {
      KiUnstackDetachProcess((__int64 *)v81, 0);
    }
    *(_QWORD *)(a1 + 8) = v59;
    return;
  }
  if ( v6 == 24 )
  {
    v40 = *(_DWORD *)(a1 + 8);
    if ( v40 == -1070268299 || v40 == -1070268286 )
    {
      LOBYTE(RelatedActivityId) = 1;
    }
    PartitionState = HvlpDepositPages(0, a2, (char)RelatedActivityId, (unsigned int)(v40 + 1070268287) <= 1);
    goto LABEL_162;
  }
  if ( v6 > 0xC )
  {
    if ( v6 > 0x12 )
    {
      v35 = v6 - 19;
      if ( v35 )
      {
        v36 = v35 - 1;
        if ( v36 )
        {
          v37 = v36 - 1;
          if ( v37 )
          {
            v38 = v37 - 1;
            if ( v38 )
            {
              if ( v38 == 1 )
              {
                VslHandleKsrCall(a1);
                return;
              }
              goto LABEL_154;
            }
            PartitionState = PspIumVerifyParentSd(*(_DWORD *)(a1 + 8), a2, *(wchar_t **)(a1 + 24));
          }
          else
          {
            v39 = (const GUID *)(a1 + 32);
            if ( !*(_QWORD *)(a1 + 32) && !*(_QWORD *)(a1 + 40) )
            {
              v39 = 0LL;
            }
            if ( *(_QWORD *)(a1 + 48) || *(_QWORD *)(a1 + 56) )
            {
              RelatedActivityId = (void (__fastcall *)(__int128 *, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID))(a1 + 48);
            }
            PartitionState = EtwWriteEx(
                               *(_QWORD *)(a1 + 8),
                               (PCEVENT_DESCRIPTOR)(a1 + 16),
                               0LL,
                               0,
                               v39,
                               (LPCGUID)RelatedActivityId,
                               *(_DWORD *)(a1 + 64),
                               *(PEVENT_DATA_DESCRIPTOR *)(a1 + 72));
          }
        }
        else
        {
          PartitionState = EtwSetInformation(
                             *(_QWORD *)(a1 + 8),
                             *(EVENT_INFO_CLASS *)(a1 + 16),
                             *(PVOID *)(a1 + 24),
                             *(_DWORD *)(a1 + 32));
        }
      }
      else
      {
        PartitionState = EtwUnregister(*(_QWORD *)(a1 + 8));
      }
      goto LABEL_162;
    }
    if ( v6 == 18 )
    {
      RegHandle = 0LL;
      v33 = *(void **)(a1 + 24);
      if ( v33 )
      {
        RelatedActivityId = VslIumEtwEnableCallback;
      }
      v34 = EtwRegister((LPCGUID)(a1 + 8), (PETWENABLECALLBACK)RelatedActivityId, v33, &RegHandle);
      *(_QWORD *)(a1 + 16) = RegHandle;
      goto LABEL_163;
    }
    v24 = v6 - 13;
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( v25 )
      {
        v26 = v25 - 1;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( !v27 )
          {
            DbgkpResumeProcess(*(_QWORD *)(a1 + 8));
            return;
          }
          if ( v27 != 1 )
          {
            goto LABEL_154;
          }
          memset(v82, 0, sizeof(v82));
          PartitionState = DbgkpSendErrorMessage(*(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 16), (__int64)v82);
          goto LABEL_162;
        }
        LOBYTE(v12) = DbgkpSuspendProcess(*(_QWORD *)(a1 + 8));
        goto LABEL_23;
      }
      v28 = KeGetCurrentThread()->ApcState.Process;
      v29 = *(_KPROCESS **)(a1 + 8);
      if ( v28 != v29 )
      {
        KiStackAttachProcess(v29, 0, (__int64)v81);
      }
      v30 = MmProtectVirtualMemory(
              *(_QWORD *)(a1 + 16),
              *(_QWORD *)(a1 + 8),
              (unsigned __int64 *)(a1 + 24),
              (__int64 *)(a1 + 32),
              *(_DWORD *)(a1 + 40),
              (_DWORD *)(a1 + 40));
    }
    else
    {
      v28 = KeGetCurrentThread()->ApcState.Process;
      v31 = *(_KPROCESS **)(a1 + 8);
      if ( v28 != v31 )
      {
        KiStackAttachProcess(v31, 0, (__int64)v81);
      }
      v30 = MmFreeVirtualMemory(
              -1LL,
              (unsigned __int64 *)(a1 + 24),
              (__int64 *)(a1 + 32),
              *(_DWORD *)(a1 + 40),
              0,
              0x10000000);
    }
    v32 = v30;
    if ( v28 != *(_KPROCESS **)(a1 + 8) )
    {
      KiUnstackDetachProcess((__int64 *)v81, 0);
    }
    *(_DWORD *)(a1 + 8) = v32;
    return;
  }
  if ( v6 == 12 )
  {
    v18 = KeGetCurrentThread()->ApcState.Process;
    v19 = *(_KPROCESS **)(a1 + 8);
    if ( v18 != v19 )
    {
      KiStackAttachProcess(v19, 0, (__int64)v81);
    }
    v20 = 0;
    v21 = 0LL;
    v22 = *(_QWORD *)(a1 + 48);
    if ( v22 || *(_QWORD *)(a1 + 56) )
    {
      *(_QWORD *)&v78 = 1LL;
      *((_QWORD *)&v78 + 1) = &v79;
      v79 = v22;
      v80 = *(_QWORD *)(a1 + 56);
      v20 = 1;
      v21 = (unsigned __int64 *)&v78;
    }
    UserDataCount[0] = v20;
    VirtualMemory = MmAllocateVirtualMemory(
                      -1LL,
                      (unsigned __int64 *)(a1 + 24),
                      (__int64 *)(a1 + 32),
                      *(_DWORD *)(a1 + 40),
                      4,
                      v21,
                      *(ULONGLONG *)UserDataCount,
                      0,
                      0x10000000,
                      0,
                      0LL);
    if ( v18 != *(_KPROCESS **)(a1 + 8) )
    {
      KiUnstackDetachProcess((__int64 *)v81, 0);
    }
    *(_DWORD *)(a1 + 8) = VirtualMemory;
    return;
  }
  if ( v6 > 6 )
  {
    v13 = v6 - 7;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( !v15 )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          KeLeaveCriticalRegion();
          return;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          memmove(*(void **)(a1 + 8), *(const void **)(a1 + 16), *(unsigned int *)(a1 + 24));
          *(_QWORD *)(a1 + 8) = 0LL;
          return;
        }
        if ( v16 != 1 )
        {
          goto LABEL_154;
        }
        PartitionState = MmGetSectionStrongImageReference(
                           *(void **)(a1 + 8),
                           *(_BYTE *)(a1 + 24),
                           0LL,
                           (_QWORD *)(a1 + 16));
      }
      else
      {
        PartitionState = KeWaitForAlertByThreadId(
                           *(_BYTE *)(a1 + 8),
                           (_QWORD *)((a1 + 24) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 16) >> 64)),
                           0LL);
      }
      goto LABEL_162;
    }
    LOBYTE(v12) = KeAlertThreadByThreadId(*(PETHREAD *)(a1 + 8));
    goto LABEL_23;
  }
  if ( v6 == 6 )
  {
    LOBYTE(v12) = DbgkForwardException(*(_QWORD *)(a1 + 8), *(_BYTE *)(a1 + 16), *(_BYTE *)(a1 + 24));
LABEL_23:
    v12 = (unsigned __int8)v12;
    goto LABEL_24;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    PartitionState = PspIumAllocatePhysicalPages(
                       *(_DWORD *)(a1 + 8),
                       *(void ***)(a1 + 16),
                       *(_DWORD *)(a1 + 24),
                       (void ***)(a1 + 16),
                       (_DWORD *)(a1 + 24));
LABEL_162:
    v34 = PartitionState;
LABEL_163:
    *(_QWORD *)(a1 + 8) = v34;
    return;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    PspIumFreePhysicalPages(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_QWORD *)(a1 + 8));
    return;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 )
    {
      PspIumGetPhysicalPage(a1);
      return;
    }
    if ( v10 == 1 )
    {
      PspIumGetSystemData((_DWORD *)a1);
      return;
    }
    goto LABEL_154;
  }
  v83[0] = *(_OWORD *)(a1 + 10);
  v83[1] = *(_OWORD *)(a1 + 26);
  v83[2] = *(_OWORD *)(a1 + 42);
  v83[3] = *(_OWORD *)(a1 + 58);
  v83[4] = *(_OWORD *)(a1 + 74);
  v84 = *(_QWORD *)(a1 + 90);
  v85 = *(_DWORD *)(a1 + 98);
  v86 = *(_WORD *)(a1 + 102);
  v87 = 0;
  DbgPrintEx(
    0,
    0,
    "IUM [VP:%u,TK:%#02x,LN:%04u] %s\n",
    *(unsigned __int16 *)(a1 + 8) >> 13,
    *(_DWORD *)(a1 + 4),
    (*(unsigned __int16 *)(a1 + 8) >> 1) & 0xFFF,
    (const char *)v83);
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    __debugbreak();
  }
}
