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
  __int64 v3; // rcx
  LARGE_INTEGER *Timeout; // r12
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r14
  __int64 v9; // rax
  unsigned __int64 OldIrql; // rdi
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rdi
  __int64 v15; // r11
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  char v19; // si
  int DeviceDStateReason; // eax
  int v21; // r10d
  __int64 v22; // r11
  int v23; // ecx
  int v24; // edx
  __int128 v25; // kr00_16
  char v26; // di
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v31; // eax
  bool v32; // zf
  _DWORD *v33; // r9
  __int64 v34; // rdx
  unsigned __int8 v35; // cl
  struct _KPRCB *v36; // r10
  _DWORD *v37; // r9
  int v38; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  __int128 v40; // [rsp+48h] [rbp-38h] BYREF
  __m256i v41; // [rsp+58h] [rbp-28h]
  LARGE_INTEGER v42; // [rsp+B8h] [rbp+38h] BYREF

  v42.QuadPart = 0LL;
  v1 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v40 = 0LL;
  *(_OWORD *)&v41.m256i_u64[2] = 0LL;
  *(_OWORD *)v41.m256i_i8 = (unsigned __int64)KeGetCurrentThread();
  if ( Entry )
  {
    v3 = *Entry;
    if ( v3 )
    {
      KeReleaseSemaphoreEx(v3, 0, 1);
    }
    ExFreeToNPagedLookasideList(&PopDynamicIrpWorkerLookaside, Entry);
    v42.QuadPart = -100000000LL;
    Timeout = &v42;
    v41.m256i_i8[24] = 0;
  }
  else
  {
    Timeout = 0LL;
    v41.m256i_i8[24] = 1;
  }
  ExAcquireFastMutex(&PopIrpWorkerMutex);
  --PopIrpWorkerPendingCount;
  ++PopIrpWorkerCount;
  if ( *(__int64 **)qword_140C3A588 != &PopIrpThreadList )
  {
LABEL_43:
    __fastfail(3u);
  }
  *(_QWORD *)&v40 = &PopIrpThreadList;
  *((_QWORD *)&v40 + 1) = qword_140C3A588;
  *(_QWORD *)qword_140C3A588 = &v40;
  qword_140C3A588 = (__int64)&v40;
LABEL_7:
  ExReleaseFastMutex(&PopIrpWorkerMutex);
  do
  {
    if ( KeWaitForSingleObject(&PopIrpWorkerSemaphore, Executive, 0, 0, Timeout) != STATUS_TIMEOUT )
    {
      KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
      v8 = PopIrpWorkerList;
      PopIrpLockThread = (__int64)KeGetCurrentThread();
      v9 = *(_QWORD *)PopIrpWorkerList;
      if ( *(__int64 **)(PopIrpWorkerList + 8) != &PopIrpWorkerList || *(_QWORD *)(v9 + 8) != PopIrpWorkerList )
      {
        goto LABEL_43;
      }
      PopIrpLockThread = 0LL;
      PopIrpWorkerList = v9;
      *(_QWORD *)(v9 + 8) = &PopIrpWorkerList;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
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
          v31 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v32 = (v31 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v31;
          if ( v32 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      ExAcquireFastMutex(&PopIrpWorkerMutex);
      v11 = ++PopIrpWorkerInFlightCount;
      if ( PopCreateIrpWorkerAllowed
        && v11 == PopIrpWorkerCount
        && !PopIrpWorkerPendingCount
        && !PopIrpWorkerRequested
        && (unsigned int)PopIrpWorkerCount < 0xF )
      {
        PopIrpWorkerRequested = 1;
        KeSetEvent(&PopIrpWorkerControlEvent, 0, 0);
      }
      ExReleaseFastMutex(&PopIrpWorkerMutex);
      v12 = *(_QWORD *)(v8 + 16);
      v13 = v8 - 168;
      v14 = *(_QWORD *)(v12 + 40);
      PoDeviceAcquireIrp(v13, *(_BYTE *)(v12 + 1), v14);
      v15 = *(_QWORD *)(v13 + 72LL * *(char *)(v13 + 66) + 200);
      if ( *(_BYTE *)(v15 + 184) == 2 && *(_DWORD *)(v15 + 188) == 1 && *(_QWORD *)(v15 + 32) == v14 )
      {
        v16 = *(_QWORD *)(v15 + 24);
        v17 = *(_QWORD *)(v15 + 200);
        v18 = v16 ? *(_QWORD *)(*(_QWORD *)(v16 + 312) + 40LL) : 0LL;
        *(_DWORD *)(v18 + 156) = *(_DWORD *)(v15 + 192);
        if ( v17 )
        {
          DeviceDStateReason = PopFxGetDeviceDStateReason(v17);
          *(_DWORD *)(v22 + 280) = DeviceDStateReason;
          *(_BYTE *)(v22 + 208) = 0;
          if ( DeviceDStateReason == 1 )
          {
            *(_BYTE *)(v22 + 208) = 1;
          }
          v23 = *(_DWORD *)(v22 + 192);
          *(_BYTE *)(v22 + 209) = v23 != v21;
          if ( v23 != v21 )
          {
            if ( v23 == 1 )
            {
              _InterlockedOr((volatile signed __int32 *)(v17 + 32), 2u);
            }
            PopPepDeviceDState(*(_QWORD *)(v17 + 56), *(_DWORD *)(v22 + 192), 0, *(_DWORD *)(v22 + 280));
          }
        }
      }
      v19 = 0;
      v41.m256i_i64[1] = v13;
      v41.m256i_i64[2] = v14;
      if ( (*(_DWORD *)(v14 + 48) & 0x2000) == 0 && v13 == PopInrushIrp )
      {
        v1 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v1 <= 0xFu )
        {
          v33 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v1 == 2 )
          {
            LODWORD(v34) = 4;
          }
          else
          {
            v34 = (-1LL << (v1 + 1)) & 4;
          }
          v33[5] |= v34;
        }
        v19 = 1;
      }
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v14 + 8) + 288LL))(v14, v13);
      if ( v19 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v35 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && v1 <= 0xFu && v35 >= 2u )
          {
            v36 = KeGetCurrentPrcb();
            v37 = v36->SchedulerAssist;
            v38 = ~(unsigned __int16)(-1LL << (v1 + 1));
            v32 = (v38 & v37[5]) == 0;
            v37[5] &= v38;
            if ( v32 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v36);
            }
          }
        }
        __writecr8(v1);
      }
      if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
      {
        KeBugCheckEx(0xA0u, 0x901uLL, v14, v13, KeGetCurrentThread()->CombinedApcDisable);
      }
      *(_OWORD *)&v41.m256i_u64[1] = 0LL;
      ObfDereferenceObjectWithTag((PVOID)v14, 'rIoP');
      ExAcquireFastMutex(&PopIrpWorkerMutex);
      --PopIrpWorkerInFlightCount;
      goto LABEL_7;
    }
    ExAcquireFastMutex(&PopIrpWorkerMutex);
    if ( PopCreateIrpWorkerAllowed
      && ((v24 = PopIrpWorkerCount - 1, PopIrpWorkerInFlightCount != PopIrpWorkerCount - 1) || PopIrpWorkerPendingCount) )
    {
      v25 = v40;
      v26 = 0;
      if ( *(__int128 **)(v40 + 8) != &v40 || **((__int128 ***)&v40 + 1) != &v40 )
      {
        goto LABEL_43;
      }
      **((_QWORD **)&v40 + 1) = v40;
      *(_QWORD *)(v25 + 8) = *((_QWORD *)&v25 + 1);
      PopIrpWorkerCount = v24;
    }
    else
    {
      v26 = 1;
    }
    ExReleaseFastMutex(&PopIrpWorkerMutex);
  }
  while ( v26 );
  return PsTerminateSystemThread(0);
}
