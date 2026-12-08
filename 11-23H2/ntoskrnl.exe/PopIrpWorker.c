/*
 * XREFs of PopIrpWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquireFastMutex
 *     ExFreeToNPagedLookasideList
 *     ExReleaseFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseSemaphoreEx
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     PoDeviceAcquireIrp
 *     PopFxGetDeviceDStateReason
 *     PopPepDeviceDState
 *     PsTerminateSystemThread
 */

NTSTATUS __fastcall PopIrpWorker(__int64 *Entry)
{
  unsigned __int8 v1; // r15
  _KSEMAPHORE *v3; // rcx
  LARGE_INTEGER *Timeout; // r12
  __int64 v5; // r14
  __int64 v6; // rax
  unsigned __int64 OldIrql; // rdi
  int v8; // ecx
  __int64 v9; // rax
  IRP *v10; // r14
  __int64 v11; // rdi
  __int64 v12; // r11
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rcx
  char v16; // si
  int DeviceDStateReason; // eax
  int v18; // r10d
  __int64 v19; // r11
  int v20; // ecx
  int v21; // edx
  __int128 v22; // kr00_16
  char v23; // di
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v28; // eax
  bool v29; // zf
  _DWORD *v30; // r9
  __int64 v31; // rdx
  unsigned __int8 v32; // cl
  struct _KPRCB *v33; // r10
  _DWORD *v34; // r9
  int v35; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  __int128 v37; // [rsp+48h] [rbp-38h] BYREF
  __m256i v38; // [rsp+58h] [rbp-28h]
  LARGE_INTEGER v39; // [rsp+B8h] [rbp+38h] BYREF

  v39.QuadPart = 0LL;
  v1 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v37 = 0LL;
  *(_OWORD *)&v38.m256i_u64[2] = 0LL;
  *(_OWORD *)v38.m256i_i8 = (unsigned __int64)KeGetCurrentThread();
  if ( Entry )
  {
    v3 = (_KSEMAPHORE *)*Entry;
    if ( v3 )
    {
      KeReleaseSemaphoreEx(v3, 0, 1);
    }
    ExFreeToNPagedLookasideList(&PopDynamicIrpWorkerLookaside, Entry);
    v39.QuadPart = -100000000LL;
    Timeout = &v39;
    v38.m256i_i8[24] = 0;
  }
  else
  {
    Timeout = 0LL;
    v38.m256i_i8[24] = 1;
  }
  ExAcquireFastMutex(&PopIrpWorkerMutex);
  --PopIrpWorkerPendingCount;
  ++PopIrpWorkerCount;
  if ( *(__int64 **)qword_140C3A588 != &PopIrpThreadList )
  {
LABEL_43:
    __fastfail(3u);
  }
  *(_QWORD *)&v37 = &PopIrpThreadList;
  *((_QWORD *)&v37 + 1) = qword_140C3A588;
  *(_QWORD *)qword_140C3A588 = &v37;
  qword_140C3A588 = (__int64)&v37;
LABEL_7:
  ExReleaseFastMutex(&PopIrpWorkerMutex);
  do
  {
    if ( KeWaitForSingleObject(&PopIrpWorkerSemaphore, Executive, 0, 0, Timeout) != STATUS_TIMEOUT )
    {
      KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
      v5 = PopIrpWorkerList;
      PopIrpLockThread = (__int64)KeGetCurrentThread();
      v6 = *(_QWORD *)PopIrpWorkerList;
      if ( *(__int64 **)(PopIrpWorkerList + 8) != &PopIrpWorkerList || *(_QWORD *)(v6 + 8) != PopIrpWorkerList )
      {
        goto LABEL_43;
      }
      PopIrpLockThread = 0LL;
      PopIrpWorkerList = v6;
      *(_QWORD *)(v6 + 8) = &PopIrpWorkerList;
      KxReleaseQueuedSpinLock(&LockHandle);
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
          v28 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v29 = (v28 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v28;
          if ( v29 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      ExAcquireFastMutex(&PopIrpWorkerMutex);
      v8 = ++PopIrpWorkerInFlightCount;
      if ( PopCreateIrpWorkerAllowed
        && v8 == PopIrpWorkerCount
        && !PopIrpWorkerPendingCount
        && !PopIrpWorkerRequested
        && (unsigned int)PopIrpWorkerCount < 0xF )
      {
        PopIrpWorkerRequested = 1;
        KeSetEvent(&PopIrpWorkerControlEvent, 0, 0);
      }
      ExReleaseFastMutex(&PopIrpWorkerMutex);
      v9 = *(_QWORD *)(v5 + 16);
      v10 = (IRP *)(v5 - 168);
      v11 = *(_QWORD *)(v9 + 40);
      PoDeviceAcquireIrp(v10, *(_BYTE *)(v9 + 1), v11);
      v12 = *((_QWORD *)&v10->Tail.CompletionKey + 9 * v10->StackCount + 10);
      if ( *(_BYTE *)(v12 + 184) == 2 && *(_DWORD *)(v12 + 188) == 1 && *(_QWORD *)(v12 + 32) == v11 )
      {
        v13 = *(_QWORD *)(v12 + 24);
        v14 = *(_QWORD *)(v12 + 200);
        v15 = v13 ? *(_QWORD *)(*(_QWORD *)(v13 + 312) + 40LL) : 0LL;
        *(_DWORD *)(v15 + 156) = *(_DWORD *)(v12 + 192);
        if ( v14 )
        {
          DeviceDStateReason = PopFxGetDeviceDStateReason(v14);
          *(_DWORD *)(v19 + 280) = DeviceDStateReason;
          *(_BYTE *)(v19 + 208) = 0;
          if ( DeviceDStateReason == 1 )
          {
            *(_BYTE *)(v19 + 208) = 1;
          }
          v20 = *(_DWORD *)(v19 + 192);
          *(_BYTE *)(v19 + 209) = v20 != v18;
          if ( v20 != v18 )
          {
            if ( v20 == 1 )
            {
              _InterlockedOr((volatile signed __int32 *)(v14 + 32), 2u);
            }
            PopPepDeviceDState(*(_QWORD *)(v14 + 56), *(_DWORD *)(v19 + 192), 0, *(_DWORD *)(v19 + 280));
          }
        }
      }
      v16 = 0;
      v38.m256i_i64[1] = (__int64)v10;
      v38.m256i_i64[2] = v11;
      if ( (*(_DWORD *)(v11 + 48) & 0x2000) == 0 && v10 == (IRP *)PopInrushIrp )
      {
        v1 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v1 <= 0xFu )
        {
          v30 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v1 == 2 )
          {
            LODWORD(v31) = 4;
          }
          else
          {
            v31 = (-1LL << (v1 + 1)) & 4;
          }
          v30[5] |= v31;
        }
        v16 = 1;
      }
      (*(void (__fastcall **)(__int64, IRP *))(*(_QWORD *)(v11 + 8) + 288LL))(v11, v10);
      if ( v16 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v32 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu && v1 <= 0xFu && v32 >= 2u )
          {
            v33 = KeGetCurrentPrcb();
            v34 = v33->SchedulerAssist;
            v35 = ~(unsigned __int16)(-1LL << (v1 + 1));
            v29 = (v35 & v34[5]) == 0;
            v34[5] &= v35;
            if ( v29 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v33);
            }
          }
        }
        __writecr8(v1);
      }
      if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
      {
        KeBugCheckEx(0xA0u, 0x901uLL, v11, (ULONG_PTR)v10, KeGetCurrentThread()->CombinedApcDisable);
      }
      *(_OWORD *)&v38.m256i_u64[1] = 0LL;
      ObfDereferenceObjectWithTag((PVOID)v11, 'rIoP');
      ExAcquireFastMutex(&PopIrpWorkerMutex);
      --PopIrpWorkerInFlightCount;
      goto LABEL_7;
    }
    ExAcquireFastMutex(&PopIrpWorkerMutex);
    if ( PopCreateIrpWorkerAllowed
      && ((v21 = PopIrpWorkerCount - 1, PopIrpWorkerInFlightCount != PopIrpWorkerCount - 1) || PopIrpWorkerPendingCount) )
    {
      v22 = v37;
      v23 = 0;
      if ( *(__int128 **)(v37 + 8) != &v37 || **((__int128 ***)&v37 + 1) != &v37 )
      {
        goto LABEL_43;
      }
      **((_QWORD **)&v37 + 1) = v37;
      *(_QWORD *)(v22 + 8) = *((_QWORD *)&v22 + 1);
      PopIrpWorkerCount = v21;
    }
    else
    {
      v23 = 1;
    }
    ExReleaseFastMutex(&PopIrpWorkerMutex);
  }
  while ( v23 );
  return PsTerminateSystemThread(0);
}
