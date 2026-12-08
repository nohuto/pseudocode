/*
 * XREFs of CcCopyWriteWontFlush
 * Callers:
 *     FsRtlCopyWrite
 * Callees:
 *     CcCanIWriteStreamEx
 *     CcGetPrivateVolumeCacheMapFromFileObject
 *     CcIsFileObjectDirectMapped
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

BOOLEAN __stdcall CcCopyWriteWontFlush(PFILE_OBJECT FileObject, PLARGE_INTEGER FileOffset, ULONG Length)
{
  struct _KTHREAD *CurrentThread; // rdx
  int v6; // eax
  unsigned __int64 v7; // r8
  __int64 *PrivateVolumeCacheMapFromFileObject; // rbp
  __int64 v9; // r14
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v11; // rdx
  __int64 Next; // rax
  unsigned __int64 OldIrql; // rdi
  _DWORD *SchedulerAssist; // r9
  __int64 v16; // r10
  unsigned __int8 Lock; // cl
  unsigned __int8 v18; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v20; // r8
  int v21; // eax
  bool v22; // zf
  signed __int32 v23[8]; // [rsp+0h] [rbp-88h] BYREF
  _KLOCK_QUEUE_HANDLE v24; // [rsp+40h] [rbp-48h] BYREF
  __int128 v25; // [rsp+58h] [rbp-30h]
  __int64 v26; // [rsp+68h] [rbp-20h]
  __int64 retaddr; // [rsp+88h] [rbp+0h]

  if ( Length >= 0x1000000 || (FileObject->Flags & 0x10) != 0 )
  {
    return CcIsFileObjectDirectMapped(FileObject, 0);
  }
  CurrentThread = KeGetCurrentThread();
  v6 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
  v7 = CurrentThread->Process[1].Affinity.StaticBitmap[16];
  if ( v7 && v6 >= *(_DWORD *)(v7 + 1068) )
  {
    v6 = *(_DWORD *)(v7 + 1068);
  }
  if ( (v6 >= 2 || CurrentThread != KeGetCurrentThread() || !LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink))
    && v6 <= 0 )
  {
    return CcIsFileObjectDirectMapped(FileObject, 0);
  }
  v26 = 0LL;
  PrivateVolumeCacheMapFromFileObject = 0LL;
  v25 = 0LL;
  memset(&v24, 0, sizeof(v24));
  v9 = *((_QWORD *)PspSystemPartition + 1);
  if ( CcEnablePerVolumeLazyWriter )
  {
    v24.LockQueue.Lock = &CcMasterLock;
    v24.LockQueue.Next = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v16) = 4;
      }
      else
      {
        v16 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v16;
    }
    v24.OldIrql = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&v24, (volatile __int64 *)&CcMasterLock);
    }
    else
    {
      v11 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v24);
      if ( v11 )
      {
        KxWaitForLockOwnerShip(&v24, v11);
      }
    }
    PrivateVolumeCacheMapFromFileObject = CcGetPrivateVolumeCacheMapFromFileObject(FileObject, v9);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
    {
      _m_prefetchw(&v24);
      Next = (__int64)v24.LockQueue.Next;
      if ( !v24.LockQueue.Next )
      {
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)v24.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&v24) == &v24 )
        {
          goto LABEL_14;
        }
        Next = KxWaitForLockChainValid(&v24);
      }
      v24.LockQueue.Next = 0LL;
      Lock = (unsigned __int8)v24.LockQueue.Lock;
      if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), (__int64)v24.LockQueue.Lock)) & 4) != 0 )
      {
        _InterlockedOr(v23, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
      }
      goto LABEL_14;
    }
    KiReleaseQueuedSpinLockInstrumented(&v24, retaddr);
LABEL_14:
    OldIrql = v24.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v18 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu && v24.OldIrql <= 0xFu && v18 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v20 = CurrentPrcb->SchedulerAssist;
        v21 = ~(unsigned __int16)(-1LL << (v24.OldIrql + 1));
        v22 = (v21 & v20[5]) == 0;
        v20[5] &= v21;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  if ( (FileObject->Flags & 0x1000000) == 0
    || CcCanIWriteStreamEx(v9, (__int64)PrivateVolumeCacheMapFromFileObject, (__int64)FileObject, Length, 0, 0, 0LL) )
  {
    return 1;
  }
  return CcIsFileObjectDirectMapped(FileObject, 0);
}
