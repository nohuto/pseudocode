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

// local variable allocation has failed, the output may be wrong!
BOOLEAN __stdcall CcCopyWriteWontFlush(PFILE_OBJECT FileObject, PLARGE_INTEGER FileOffset, ULONG Length)
{
  __int64 v3; // r9
  ULONG v4; // esi
  struct _KTHREAD *CurrentThread; // rdx
  int v7; // eax
  __int64 *PrivateVolumeCacheMapFromFileObject; // rbp
  __int64 v9; // r14
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  unsigned __int64 v15; // rdi
  _DWORD *SchedulerAssist; // r9
  __int64 v18; // r10
  unsigned __int8 v19; // cl
  unsigned __int8 v20; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v22; // r8
  int v23; // eax
  bool v24; // zf
  signed __int32 v25[8]; // [rsp+0h] [rbp-88h] BYREF
  __int128 v26; // [rsp+40h] [rbp-48h] BYREF
  __int64 v27; // [rsp+50h] [rbp-38h]
  __int128 v28; // [rsp+58h] [rbp-30h]
  __int64 v29; // [rsp+68h] [rbp-20h]
  __int64 retaddr; // [rsp+88h] [rbp+0h]

  v4 = Length;
  if ( Length >= 0x1000000 || (FileObject->Flags & 0x10) != 0 )
  {
    return CcIsFileObjectDirectMapped((__int64)FileObject, 0LL, *(__int64 *)&Length, v3);
  }
  CurrentThread = KeGetCurrentThread();
  v7 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
  *(_QWORD *)&Length = CurrentThread->Process[1].Affinity.StaticBitmap[16];
  if ( *(_QWORD *)&Length && v7 >= *(_DWORD *)(*(_QWORD *)&Length + 1068LL) )
  {
    v7 = *(_DWORD *)(*(_QWORD *)&Length + 1068LL);
  }
  if ( (v7 >= 2 || CurrentThread != KeGetCurrentThread() || !LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink))
    && v7 <= 0 )
  {
    return CcIsFileObjectDirectMapped((__int64)FileObject, 0LL, *(__int64 *)&Length, v3);
  }
  v29 = 0LL;
  PrivateVolumeCacheMapFromFileObject = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v26 = 0LL;
  v9 = *((_QWORD *)PspSystemPartition + 1);
  if ( CcEnablePerVolumeLazyWriter )
  {
    *((_QWORD *)&v26 + 1) = &CcMasterLock;
    *(_QWORD *)&v26 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v18) = 4;
      }
      else
      {
        v18 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v18;
    }
    LOBYTE(v27) = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&v26, (volatile __int64 *)&CcMasterLock);
    }
    else
    {
      v11 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v26);
      if ( v11 )
      {
        KxWaitForLockOwnerShip((__int64)&v26, v11);
      }
    }
    PrivateVolumeCacheMapFromFileObject = CcGetPrivateVolumeCacheMapFromFileObject(FileObject, v9);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
    {
      _m_prefetchw(&v26);
      v14 = v26;
      if ( !(_QWORD)v26 )
      {
        if ( (__int128 *)_InterlockedCompareExchange64(
                           *((volatile signed __int64 **)&v26 + 1),
                           0LL,
                           (signed __int64)&v26) == &v26 )
        {
          goto LABEL_14;
        }
        v14 = KxWaitForLockChainValid((__int64 *)&v26);
      }
      *(_QWORD *)&v26 = 0LL;
      v19 = BYTE8(v26);
      if ( ((v19 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v14 + 8), *((__int64 *)&v26 + 1))) & 4) != 0 )
      {
        _InterlockedOr(v25, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v14 + 8) >> 5) & 0x7F], 0LL));
      }
      goto LABEL_14;
    }
    KiReleaseQueuedSpinLockInstrumented((__int64 *)&v26, retaddr, v12, v13);
LABEL_14:
    v15 = (unsigned __int8)v27;
    if ( (_DWORD)KiIrqlFlags )
    {
      v20 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && (unsigned __int8)v27 <= 0xFu && v20 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v22 = CurrentPrcb->SchedulerAssist;
        v23 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v27 + 1));
        v24 = (v23 & v22[5]) == 0;
        v22[5] &= v23;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v15);
  }
  if ( (FileObject->Flags & 0x1000000) == 0
    || CcCanIWriteStreamEx(
         v9,
         (__int64)PrivateVolumeCacheMapFromFileObject,
         (unsigned __int64)FileObject,
         v4,
         0,
         0,
         0LL) )
  {
    return 1;
  }
  return CcIsFileObjectDirectMapped((__int64)FileObject, 0LL, *(__int64 *)&Length, v3);
}
