/*
 * XREFs of CcCompleteAsyncRead
 * Callers:
 *     CcAsyncReadWorker
 *     CcCompleteAsyncReadWorker
 *     CcPostWorkQueueAsyncRead
 * Callees:
 *     _guard_dispatch_icall
 *     CcCopyReadExceptionFilter
 *     CcDecrementOpenCount
 *     CcMapAndCopyFromCache
 *     CcTelemetryBucketizeLatency
 *     IoDiskIoAttributionDereference
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmMapLockedPagesSpecifyCache
 *     PsGetPagePriorityThread
 *     PsSetPagePriorityThread
 */

__int64 __fastcall CcCompleteAsyncRead(__int64 a1)
{
  __int64 v2; // r13
  __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v5; // r12
  __int64 v6; // rdi
  __int64 v7; // r8
  unsigned int v8; // edx
  char *MappedSystemVa; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  unsigned __int64 v12; // r10
  __int64 v13; // rcx
  unsigned __int8 OldIrql; // bl
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v19; // eax
  bool v20; // zf
  int PagePriorityThread; // [rsp+9Ch] [rbp-D4h]
  int v22; // [rsp+A0h] [rbp-D0h]
  __int64 v23; // [rsp+A8h] [rbp-C8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+C8h] [rbp-A8h]
  __int64 v26; // [rsp+D0h] [rbp-A0h]
  struct _KTHREAD *CurrentThread; // [rsp+D8h] [rbp-98h]
  __int64 v28; // [rsp+E0h] [rbp-90h]
  __int64 v29; // [rsp+E8h] [rbp-88h]
  PMDL MemoryDescriptorList; // [rsp+F0h] [rbp-80h]
  char *v31; // [rsp+F8h] [rbp-78h]
  int v32[2]; // [rsp+100h] [rbp-70h]
  __int64 v33; // [rsp+108h] [rbp-68h]
  unsigned __int64 v34; // [rsp+110h] [rbp-60h]
  __int64 v35; // [rsp+118h] [rbp-58h]
  struct _KTHREAD *v36; // [rsp+120h] [rbp-50h]
  unsigned int v37; // [rsp+180h] [rbp+10h]
  __int64 v38; // [rsp+190h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread);
  LODWORD(v38) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = *(_QWORD *)(a1 + 16);
  v28 = v2;
  *(_QWORD *)v32 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 24);
  v37 = *(_DWORD *)(a1 + 40);
  v22 = *(_DWORD *)(a1 + 56);
  MemoryDescriptorList = *(PMDL *)(a1 + 64);
  v33 = *(_QWORD *)(a1 + 72);
  v4 = v33;
  v5 = *(_QWORD *)(a1 + 80);
  v26 = v5;
  v23 = *(_QWORD *)(a1 + 104);
  v25 = v23;
  v6 = *(_QWORD *)(a1 + 120);
  v29 = v6;
  PsSetPagePriorityThread(v7, v22);
  v36 = KeGetCurrentThread();
  v36[1].TrapFrame = (_KTRAP_FRAME *)7;
  if ( *(int *)v4 < 0 )
  {
    v10 = v23;
  }
  else
  {
    *(_DWORD *)v4 = 0;
    v8 = v37;
    *(_QWORD *)(v4 + 8) = v37;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
      v8 = v37;
    }
    v31 = MappedSystemVa;
    if ( MappedSystemVa )
    {
      CcMapAndCopyFromCache(*(__int64 *)v32, v3, v8, 1, MappedSystemVa, &v38, v22, v23, 0LL);
    }
    else
    {
      *(_DWORD *)v4 = -1073741670;
    }
    v10 = v23;
  }
  if ( v10 )
  {
    IoDiskIoAttributionDereference(v10);
  }
  if ( (_DWORD)v38 )
  {
    ++CcNumberAsyncReadRefaulted;
  }
  if ( v5 && *(_QWORD *)v5 )
  {
    (*(void (__fastcall **)(_QWORD))v5)(*(_QWORD *)(v5 + 8));
  }
  KeGetCurrentThread()[1].TrapFrame = 0LL;
  PsSetPagePriorityThread((__int64)CurrentThread, PagePriorityThread);
  _InterlockedAdd((volatile signed __int32 *)(v2 + 528), 0xFFFFFFFF);
  if ( !byte_140C5F961 )
  {
    v11 = *(_QWORD *)(v2 + 512);
    v34 = 1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v6) / stru_140C5F928.QuadPart;
    CcTelemetryBucketizeLatency(v34, v11 + 1280, v11 + 1376);
    ++*(_QWORD *)(v11 + 1264);
    if ( v12 > *(_QWORD *)(v11 + 1272) )
    {
      *(_QWORD *)(v11 + 1272) = v12;
    }
  }
  v13 = *(_QWORD *)(a1 + 136);
  v35 = v13;
  if ( v13 != *(_QWORD *)(v2 + 536) )
  {
    KeBugCheckEx(0x34u, 0x717uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 768), &LockHandle);
  CcDecrementOpenCount(v2);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v19 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v20 = (v19 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v19;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  result = OldIrql;
  __writecr8(OldIrql);
  return result;
}
