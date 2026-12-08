/*
 * XREFs of CcGetVacbMiss
 * Callers:
 *     CcGetVirtualAddress
 * Callees:
 *     CcGetVacbFromFreeList
 *     CcGetVacbLargeOffset
 *     CcIncrementVacbActiveCount
 *     CcReleaseBcbLockAndVacbLock
 *     CcSetVacbInFreeList
 *     CcUnmapInactiveViews
 *     CcUnmapVacb
 *     ExAcquireFastMutex
 *     ExAcquirePushLockExclusiveEx
 *     ExReleaseFastMutex
 *     ExReleasePushLockEx
 *     FsRtlIsNtstatusExpected
 *     KeAcquireQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireQueuedSpinLock
 *     KxReleaseQueuedSpinLock
 *     MmMapViewInSystemCache
 *     RtlRaiseStatus
 *     SetVacb
 */

unsigned __int64 *__fastcall CcGetVacbMiss(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // r13
  int v5; // edi
  char v6; // r15
  int v7; // r14d
  int v8; // r12d
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v12; // rdx
  volatile __int64 **ArbitraryUserPointer; // rcx
  unsigned __int64 *VacbFromFreeList; // rdi
  __int64 v15; // rdx
  unsigned __int8 v16; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v18; // r9
  int v19; // eax
  bool v20; // zf
  KIRQL v21; // bl
  NTSTATUS v22; // esi
  __int64 v23; // rbx
  unsigned __int64 *VacbLargeOffset; // r14
  KIRQL v25; // bl
  KIRQL v26; // bl
  int v28; // [rsp+90h] [rbp+8h]
  __int64 v29; // [rsp+98h] [rbp+10h] BYREF
  int v30; // [rsp+A0h] [rbp+18h]
  int v31; // [rsp+A8h] [rbp+20h]

  v31 = a4;
  v30 = a3;
  v4 = *(_QWORD *)(a1 + 536);
  v5 = 0;
  HIDWORD(v29) = HIDWORD(a2);
  v6 = 0;
  v28 = 0;
  LODWORD(v29) = a2 - (a2 & 0x3FFFF);
  v7 = a4;
  v8 = a3;
  while ( 1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v12) = 4;
      }
      else
      {
        v12 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v12;
    }
    ArbitraryUserPointer = (volatile __int64 **)KeGetPcr()->NtTib.ArbitraryUserPointer;
    KxAcquireQueuedSpinLock((__int64)(ArbitraryUserPointer + 8), ArbitraryUserPointer[9]);
    if ( v6 )
    {
      v28 = v5 | 2;
    }
    VacbFromFreeList = (unsigned __int64 *)CcGetVacbFromFreeList(v4, v6);
    KxReleaseQueuedSpinLock((_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 64));
    if ( (_DWORD)KiIrqlFlags )
    {
      v16 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && CurrentIrql <= 0xFu && v16 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v15 = -1LL << (CurrentIrql + 1);
        v18 = CurrentPrcb->SchedulerAssist;
        v19 = ~(unsigned __int16)v15;
        v20 = (v19 & v18[5]) == 0;
        v18[5] &= v19;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    if ( VacbFromFreeList )
    {
      break;
    }
    while ( (unsigned int)CcUnmapInactiveViews(*(_QWORD **)(v4 + 8), v15, 0, 0LL) )
    {
      v21 = KeAcquireQueuedSpinLock(4uLL);
      VacbFromFreeList = (unsigned __int64 *)CcGetVacbFromFreeList(v4, v6);
      KeReleaseQueuedSpinLock(4uLL, v21);
      if ( VacbFromFreeList )
      {
        goto LABEL_21;
      }
    }
    if ( v7 == 1 )
    {
      ++CcDbgNumberOfFailedHighPriorityMappingsDueToCcResources;
    }
    v22 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_40:
    if ( v6 || v7 != 1 )
    {
      RtlRaiseStatus(v22);
    }
    v5 = v28;
    v6 = 1;
  }
LABEL_21:
  v22 = MmMapViewInSystemCache(*(_QWORD *)(a1 + 176), VacbFromFreeList, (unsigned __int64 *)&v29);
  if ( v8 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 288));
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 104), 0);
  v23 = v29;
  if ( *(__int64 *)(a1 + 32) <= 0x2000000 )
  {
    VacbLargeOffset = *(unsigned __int64 **)(*(_QWORD *)(a1 + 88) + 8 * ((unsigned __int64)(unsigned int)v29 >> 18));
  }
  else
  {
    VacbLargeOffset = (unsigned __int64 *)CcGetVacbLargeOffset(a1, v29);
  }
  if ( VacbLargeOffset )
  {
    if ( v22 >= 0 )
    {
      CcIncrementVacbActiveCount((__int64)VacbLargeOffset);
      CcReleaseBcbLockAndVacbLock(v30, a1);
      CcUnmapVacb((__int64)VacbFromFreeList, a1, v28);
      v26 = KeAcquireQueuedSpinLock(4uLL);
      CcSetVacbInFreeList(v4, VacbFromFreeList, v6);
      KeReleaseQueuedSpinLock(4uLL, v26);
      return VacbLargeOffset;
    }
    goto LABEL_34;
  }
  if ( v22 < 0 )
  {
LABEL_34:
    v8 = v30;
    CcReleaseBcbLockAndVacbLock(v30, a1);
    if ( v6 )
    {
      ++CcDbgNumberOfFailedHighPriorityMappingsDueToMmResources;
    }
    else
    {
      *VacbFromFreeList = 0LL;
    }
    v25 = KeAcquireQueuedSpinLock(4uLL);
    CcSetVacbInFreeList(v4, VacbFromFreeList, v6);
    KeReleaseQueuedSpinLock(4uLL, v25);
    if ( !FsRtlIsNtstatusExpected(v22) )
    {
      v22 = STATUS_UNEXPECTED_MM_MAP_ERROR;
    }
    v7 = v31;
    goto LABEL_40;
  }
  if ( !SetVacb(a1, v23, (unsigned __int64)VacbFromFreeList, 0LL) )
  {
    v22 = STATUS_INSUFFICIENT_RESOURCES;
    CcUnmapVacb((__int64)VacbFromFreeList, a1, v28);
    goto LABEL_34;
  }
  if ( VacbFromFreeList[1] != -1LL )
  {
    KeBugCheckEx(0x34u, 0x76BuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  VacbFromFreeList[1] = a1;
  VacbFromFreeList[2] = v23;
  CcIncrementVacbActiveCount((__int64)VacbFromFreeList);
  if ( v23 >= *(_QWORD *)(a1 + 376) )
  {
    *(_QWORD *)(a1 + 376) = v23 + 0x40000;
  }
  ExReleasePushLockEx((_QWORD *)(a1 + 104), 0LL);
  if ( v30 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)(a1 + 288));
  }
  return VacbFromFreeList;
}
