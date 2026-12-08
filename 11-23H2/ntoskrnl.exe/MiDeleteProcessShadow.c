/*
 * XREFs of MiDeleteProcessShadow
 * Callers:
 *     MiDeleteFinalPageTables
 *     MmCreateProcessAddressSpace
 *     PsCreateMinimalProcess
 *     PspDisablePrimaryTokenExchange
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeFlushProcessTb
 *     KeMakeUserDirectoryTableBase
 *     KxReleaseQueuedSpinLock
 *     MI_READ_PTE_LOCK_FREE
 *     MiDeleteTopLevelPage
 *     MiGetSharedVm
 *     MiPteInShadowRange
 *     MiReleasePtes
 *     MiReturnCommit
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiDeleteProcessShadow(__int64 a1, int a2)
{
  __int64 v3; // r14
  unsigned __int64 v4; // rdi
  __int64 v5; // rbp
  LONG *SharedVm; // rbx
  KIRQL v7; // al
  unsigned __int8 v8; // r12
  unsigned __int64 v9; // rsi
  __int64 v10; // r13
  __int64 v11; // rbx
  __int64 v12; // rbx
  unsigned __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rcx
  struct _KPRCB *CurrentPrcb; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v18; // zf
  signed __int32 v19; // eax
  signed __int64 v20; // rax
  signed __int64 v21; // rtt
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  __int64 v26; // [rsp+98h] [rbp+20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (MiFlags & 0x600000) != 0 && *(_QWORD *)(a1 + 1928) )
  {
    v3 = a1 + 1664;
    v4 = 1LL;
    v5 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 1838));
    if ( a2 )
    {
      SharedVm = (LONG *)MiGetSharedVm(v3);
      v7 = ExAcquireSpinLockExclusive(SharedVm);
      SharedVm[1] = 0;
      v8 = v7;
      if ( !*(_QWORD *)(a1 + 1928) )
      {
        MiUnlockWorkingSetExclusive(v3, v7);
        return;
      }
      v9 = 0xFFFFF6FB7DBED000uLL;
      v10 = 256LL;
      do
      {
        v11 = *(_QWORD *)v9;
        if ( MiPteInShadowRange(v9)
          && (MiFlags & 0x600000) != 0
          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
          && (v11 & 1) != 0
          && ((v11 & 0x20) == 0 || (v11 & 0x42) == 0) )
        {
          Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( Flink )
          {
            v23 = *((_QWORD *)&Flink->Flink + ((v9 >> 3) & 0x1FF));
            v24 = v11 | 0x20;
            if ( (v23 & 0x20) == 0 )
            {
              v24 = v11;
            }
            v11 = v24;
            if ( (v23 & 0x42) != 0 )
            {
              v11 = v24 | 0x42;
            }
          }
        }
        v26 = v11;
        if ( (v11 & 1) != 0 )
        {
          v20 = v11;
          do
          {
            if ( v11 >= 0 )
            {
              break;
            }
            v26 = v20 & 0x7FFFFFFFFFFFFFFFLL;
            if ( (MiFlags & 0x2000000) != 0 )
            {
              _mm_lfence();
            }
            v21 = v20;
            v20 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v20 & 0x7FFFFFFFFFFFFFFFLL, v20);
            v11 = v20;
            if ( v21 == v20 )
            {
              break;
            }
            v26 = v20;
          }
          while ( (v20 & 1) != 0 );
        }
        v9 += 8LL;
        --v10;
      }
      while ( v10 );
    }
    else
    {
      v8 = 17;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140C69880, &LockHandle);
    v12 = ((*(_QWORD *)(a1 + 1928) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v26 = MI_READ_PTE_LOCK_FREE(v12);
    v13 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v26);
    *(_QWORD *)(a1 + 1928) = 0LL;
    v14 = (v13 >> 12) & 0xFFFFFFFFFFLL;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    *(_QWORD *)(a1 + 904) = KeMakeUserDirectoryTableBase(0LL);
    if ( v8 != 17 )
    {
      MiUnlockWorkingSetExclusive(v3, v8);
    }
    MiReleasePtes((__int64)&qword_140C69A00, v12, 1u);
    KeFlushProcessTb(v14 << 12);
    if ( (unsigned int)MiDeleteTopLevelPage(v15, v14) != 3 )
    {
      MiReturnCommit(v5, 1uLL);
      if ( (unsigned __int16 *)v5 == MiSystemPartition )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
        if ( (_DWORD)CachedResidentAvailable != -1 )
        {
          if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
          {
            do
            {
              v19 = _InterlockedCompareExchange(
                      (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                      CachedResidentAvailable + 1,
                      CachedResidentAvailable);
              v18 = (_DWORD)CachedResidentAvailable == v19;
              LODWORD(CachedResidentAvailable) = v19;
              if ( v18 )
              {
                return;
              }
            }
            while ( v19 != -1 && (unsigned __int64)(v19 + 1LL) <= 0x100 );
          }
          if ( (int)CachedResidentAvailable > 192
            && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                    192,
                                                    CachedResidentAvailable) )
          {
            v4 = (int)CachedResidentAvailable - 192 + 1LL;
          }
          if ( !v4 )
          {
            return;
          }
        }
      }
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 17280), v4);
    }
  }
}
