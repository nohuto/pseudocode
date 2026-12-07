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
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int8 OldIrql; // bl
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v22; // eax
  bool v23; // zf
  int PagePriorityThread; // [rsp+9Ch] [rbp-D4h]
  int v25; // [rsp+A0h] [rbp-D0h]
  __int64 v26; // [rsp+A8h] [rbp-C8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-A8h]
  __int64 v29; // [rsp+D0h] [rbp-A0h]
  struct _KTHREAD *CurrentThread; // [rsp+D8h] [rbp-98h]
  __int64 v31; // [rsp+E0h] [rbp-90h]
  __int64 v32; // [rsp+E8h] [rbp-88h]
  PMDL MemoryDescriptorList; // [rsp+F0h] [rbp-80h]
  char *v34; // [rsp+F8h] [rbp-78h]
  int v35[2]; // [rsp+100h] [rbp-70h]
  __int64 v36; // [rsp+108h] [rbp-68h]
  unsigned __int64 v37; // [rsp+110h] [rbp-60h]
  __int64 v38; // [rsp+118h] [rbp-58h]
  struct _KTHREAD *v39; // [rsp+120h] [rbp-50h]
  unsigned int v40; // [rsp+180h] [rbp+10h]
  __int64 v41; // [rsp+190h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread);
  LODWORD(v41) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = *(_QWORD *)(a1 + 16);
  v31 = v2;
  *(_QWORD *)v35 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 24);
  v40 = *(_DWORD *)(a1 + 40);
  v25 = *(_DWORD *)(a1 + 56);
  MemoryDescriptorList = *(PMDL *)(a1 + 64);
  v36 = *(_QWORD *)(a1 + 72);
  v4 = v36;
  v5 = *(_QWORD *)(a1 + 80);
  v29 = v5;
  v26 = *(_QWORD *)(a1 + 104);
  v28 = v26;
  v6 = *(_QWORD *)(a1 + 120);
  v32 = v6;
  PsSetPagePriorityThread(v7, v25);
  v39 = KeGetCurrentThread();
  v39[1].TrapFrame = (_KTRAP_FRAME *)7;
  if ( *(int *)v4 < 0 )
  {
    v10 = v26;
  }
  else
  {
    *(_DWORD *)v4 = 0;
    v8 = v40;
    *(_QWORD *)(v4 + 8) = v40;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
      v8 = v40;
    }
    v34 = MappedSystemVa;
    if ( MappedSystemVa )
    {
      CcMapAndCopyFromCache(*(__int64 *)v35, v3, v8, 1, MappedSystemVa, &v41, v25, v26, 0LL);
    }
    else
    {
      *(_DWORD *)v4 = -1073741670;
    }
    v10 = v26;
  }
  if ( v10 )
  {
    IoDiskIoAttributionDereference(v10);
  }
  if ( (_DWORD)v41 )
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
    v37 = 1000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - v6) / stru_140C5F928.QuadPart;
    CcTelemetryBucketizeLatency(v37, v11 + 1280, v11 + 1376);
    ++*(_QWORD *)(v11 + 1264);
    if ( v12 > *(_QWORD *)(v11 + 1272) )
    {
      *(_QWORD *)(v11 + 1272) = v12;
    }
  }
  v13 = *(_QWORD *)(a1 + 136);
  v38 = v13;
  if ( v13 != *(_QWORD *)(v2 + 536) )
  {
    KeBugCheckEx(0x34u, 0x717uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 768), &LockHandle);
  CcDecrementOpenCount(v2);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v14, v15, v16);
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
      v22 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v23 = (v22 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v22;
      if ( v23 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  result = OldIrql;
  __writecr8(OldIrql);
  return result;
}
