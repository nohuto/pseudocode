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
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  unsigned __int8 v19; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v21; // r9
  int v22; // eax
  bool v23; // zf
  KIRQL v24; // bl
  NTSTATUS v25; // esi
  __int64 v26; // rbx
  __int64 VacbLargeOffset; // r14
  KIRQL v28; // bl
  KIRQL v29; // bl
  unsigned __int64 v31[3]; // [rsp+30h] [rbp-58h] BYREF
  int v32; // [rsp+90h] [rbp+8h]
  __int64 v33; // [rsp+98h] [rbp+10h] BYREF
  int v34; // [rsp+A0h] [rbp+18h]
  int v35; // [rsp+A8h] [rbp+20h]

  v35 = a4;
  v34 = a3;
  v4 = *(_QWORD *)(a1 + 536);
  v5 = 0;
  HIDWORD(v33) = HIDWORD(a2);
  v31[0] = 0LL;
  v6 = 0;
  v32 = 0;
  LODWORD(v33) = a2 - (a2 & 0x3FFFF);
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
      v32 = v5 | 2;
    }
    VacbFromFreeList = (unsigned __int64 *)CcGetVacbFromFreeList(v4, v6);
    KxReleaseQueuedSpinLock((signed __int64)KeGetPcr()->NtTib.ArbitraryUserPointer + 64, v15, v16, v17);
    if ( (_DWORD)KiIrqlFlags )
    {
      v19 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && CurrentIrql <= 0xFu && v19 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v18 = -1LL << (CurrentIrql + 1);
        v21 = CurrentPrcb->SchedulerAssist;
        v22 = ~(unsigned __int16)v18;
        v23 = (v22 & v21[5]) == 0;
        v21[5] &= v22;
        if ( v23 )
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
    while ( (unsigned int)CcUnmapInactiveViews(*(_QWORD **)(v4 + 8), v18, 0, 0LL) )
    {
      v24 = KeAcquireQueuedSpinLock(4uLL);
      VacbFromFreeList = (unsigned __int64 *)CcGetVacbFromFreeList(v4, v6);
      KeReleaseQueuedSpinLock(4uLL, v24);
      if ( VacbFromFreeList )
      {
        goto LABEL_21;
      }
    }
    if ( v7 == 1 )
    {
      ++CcDbgNumberOfFailedHighPriorityMappingsDueToCcResources;
    }
    v25 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_42:
    if ( v6 || v7 != 1 )
    {
      RtlRaiseStatus(v25);
    }
    v5 = v32;
    v6 = 1;
  }
LABEL_21:
  v31[0] = *(_QWORD *)(a1 + 32) - v33;
  if ( v31[0] > 0x40000 )
  {
    LODWORD(v31[0]) = 0x40000;
  }
  v25 = MmMapViewInSystemCache(*(_QWORD *)(a1 + 176), VacbFromFreeList, (unsigned __int64 *)&v33, (__int64)v31);
  if ( v8 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 288));
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 104), 0);
  v26 = v33;
  if ( *(__int64 *)(a1 + 32) <= 0x2000000 )
  {
    VacbLargeOffset = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * ((unsigned __int64)(unsigned int)v33 >> 18));
  }
  else
  {
    VacbLargeOffset = CcGetVacbLargeOffset(a1, v33);
  }
  if ( VacbLargeOffset )
  {
    if ( v25 >= 0 )
    {
      CcIncrementVacbActiveCount(VacbLargeOffset);
      CcReleaseBcbLockAndVacbLock(v34, a1);
      CcUnmapVacb((__int64)VacbFromFreeList, a1, v32);
      v29 = KeAcquireQueuedSpinLock(4uLL);
      CcSetVacbInFreeList(v4, VacbFromFreeList, v6);
      KeReleaseQueuedSpinLock(4uLL, v29);
      return (unsigned __int64 *)VacbLargeOffset;
    }
    goto LABEL_36;
  }
  if ( v25 < 0 )
  {
LABEL_36:
    v8 = v34;
    CcReleaseBcbLockAndVacbLock(v34, a1);
    if ( v6 )
    {
      ++CcDbgNumberOfFailedHighPriorityMappingsDueToMmResources;
    }
    else
    {
      *VacbFromFreeList = 0LL;
    }
    v28 = KeAcquireQueuedSpinLock(4uLL);
    CcSetVacbInFreeList(v4, VacbFromFreeList, v6);
    KeReleaseQueuedSpinLock(4uLL, v28);
    if ( !FsRtlIsNtstatusExpected(v25) )
    {
      v25 = STATUS_UNEXPECTED_MM_MAP_ERROR;
    }
    v7 = v35;
    goto LABEL_42;
  }
  if ( !SetVacb(a1, v26, (unsigned __int64)VacbFromFreeList, 0LL) )
  {
    v25 = STATUS_INSUFFICIENT_RESOURCES;
    CcUnmapVacb((__int64)VacbFromFreeList, a1, v32);
    goto LABEL_36;
  }
  if ( VacbFromFreeList[1] != -1LL )
  {
    KeBugCheckEx(0x34u, 0x76BuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  VacbFromFreeList[1] = a1;
  VacbFromFreeList[2] = v26;
  CcIncrementVacbActiveCount((__int64)VacbFromFreeList);
  if ( v26 >= *(_QWORD *)(a1 + 376) )
  {
    *(_QWORD *)(a1 + 376) = v26 + 0x40000;
  }
  ExReleasePushLockEx((_QWORD *)(a1 + 104), 0LL);
  if ( v34 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)(a1 + 288));
  }
  return VacbFromFreeList;
}
