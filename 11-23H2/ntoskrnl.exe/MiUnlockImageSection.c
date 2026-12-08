/*
 * XREFs of MiUnlockImageSection
 * Callers:
 *     MiLockPagableImageSection
 * Callees:
 *     ExpUnblockPushLock
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiBadRefCount
 *     MiIsPfnCommitNotCharged
 *     MiPfnReferenceCountIsZero
 *     MiReturnCommit
 */

__int64 __fastcall MiUnlockImageSection(
        volatile signed __int32 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        ULONG_PTR a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int64 v6; // rdi
  volatile signed __int32 *v7; // rbp
  __int64 CurrentIrql; // rsi
  signed __int32 v9; // ecx
  __int64 result; // rax
  __int64 v11; // rax
  signed __int64 v12; // r15
  __int64 v13; // rbx
  unsigned __int8 v14; // r14
  __int16 v15; // cx
  bool v16; // zf
  __int16 v17; // cx
  __int64 v18; // r8
  __int64 v19; // rax
  int v20; // edx
  int v21; // esi
  unsigned __int64 v22; // rcx
  char v23; // al
  _DWORD *SchedulerAssist; // r8
  __int64 v25; // r9
  struct _LIST_ENTRY *Flink; // r8
  __int64 v27; // rcx
  __int64 v28; // rbp
  __int64 v29; // r10
  unsigned __int64 v30; // r8
  struct _KPRCB *v31; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v33; // eax
  unsigned __int8 v34; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v36; // r9
  int v37; // eax
  signed __int32 v38[8]; // [rsp+0h] [rbp-78h] BYREF
  int v39; // [rsp+30h] [rbp-48h] BYREF
  __int64 v40; // [rsp+38h] [rbp-40h] BYREF
  struct _KTHREAD *v41; // [rsp+40h] [rbp-38h]
  __int64 v42; // [rsp+48h] [rbp-30h]

  CurrentThread = KeGetCurrentThread();
  v41 = CurrentThread;
  v6 = a2;
  v7 = a1;
  CurrentIrql = KeGetCurrentIrql();
  v42 = CurrentIrql;
  if ( !(_BYTE)CurrentIrql )
  {
    --CurrentThread->KernelApcDisable;
  }
  v9 = _InterlockedDecrement(a1);
  result = (unsigned int)(v9 + 1);
  if ( (unsigned int)result <= 1 )
  {
    KeBugCheckEx(0x1Au, 0x1010uLL, (__int64)(a2 << 25) >> 16, a4, v9);
  }
  if ( v9 == 1 )
  {
    if ( a2 <= a3 )
    {
      while ( 1 )
      {
        v11 = *(_QWORD *)v6;
        if ( v6 >= 0xFFFFF6FB7DBED000uLL
          && v6 <= 0xFFFFF6FB7DBED7F8uLL
          && (MiFlags & 0x600000) != 0
          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
          && (v11 & 1) != 0
          && ((v11 & 0x20) == 0 || (v11 & 0x42) == 0) )
        {
          Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( Flink )
          {
            v27 = *((_QWORD *)&Flink->Flink + ((v6 >> 3) & 0x1FF));
            if ( (v27 & 0x20) != 0 )
            {
              v11 |= 0x20uLL;
            }
            if ( (v27 & 0x42) != 0 )
            {
              v11 |= 0x42uLL;
            }
          }
        }
        v40 = v11;
        v12 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v40) >> 12) & 0xFFFFFFFFFFLL);
        v13 = v12 - 0x220000000000LL;
        v14 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu )
        {
          SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v14 == 2 )
          {
            LODWORD(v25) = 4;
          }
          else
          {
            v25 = (-1LL << (v14 + 1)) & 4;
          }
          SchedulerAssist[5] |= v25;
        }
        v39 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v39);
          }
          while ( *(__int64 *)(v13 + 24) < 0 );
        }
        v15 = *(_WORD *)(v13 + 32);
        if ( !v15 )
        {
          MiBadRefCount(v13);
        }
        v16 = v15 == 1;
        v17 = v15 - 1;
        *(_WORD *)(v13 + 32) = v17;
        if ( !v16 || (*(_QWORD *)(v13 + 40) & 0x20000000000000LL) == 0 )
        {
          break;
        }
LABEL_56:
        MiPfnReferenceCountIsZero(v13, 0xAAAAAAAAAAAAAAABuLL * (v12 >> 4));
LABEL_24:
        _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v34 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && v14 <= 0xFu && v34 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v36 = CurrentPrcb->SchedulerAssist;
            v37 = ~(unsigned __int16)(-1LL << (v14 + 1));
            v16 = (v37 & v36[5]) == 0;
            v36[5] &= v37;
            if ( v16 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        result = v14;
        __writecr8(v14);
        v6 += 8LL;
        if ( v6 > a3 )
        {
          v7 = a1;
          CurrentThread = v41;
          LOBYTE(CurrentIrql) = v42;
          goto LABEL_27;
        }
      }
      v18 = *(_QWORD *)(v13 + 40);
      if ( (v18 & 0x10000000000LL) != 0 || (v18 & 0x20000000000000LL) != 0 )
      {
        goto LABEL_24;
      }
      v19 = *(_QWORD *)(v13 + 24) & 0x3FFFFFFFFFFFFFFFLL;
      v20 = 0;
      if ( v17 )
      {
        if ( v17 == 1 )
        {
          if ( v19 || (*(_BYTE *)(v13 + 34) & 8) != 0 )
          {
            v20 = 1;
          }
          if ( !v20 )
          {
            goto LABEL_24;
          }
        }
        else if ( v17 != 2 || !v19 || (*(_BYTE *)(v13 + 34) & 8) == 0 )
        {
          goto LABEL_24;
        }
        v21 = 0;
      }
      else
      {
        v21 = 1;
      }
      v22 = *(_QWORD *)(v13 + 8) | 0x8000000000000000uLL;
      if ( v22 > 0xFFFFF6BFFFFFFF78uLL || v22 < 0xFFFFF68000000000uLL )
      {
        v23 = *(_BYTE *)(v13 + 35);
        if ( (v23 & 0x20) != 0 )
        {
          *(_BYTE *)(v13 + 35) = v23 & 0xDF;
          goto LABEL_23;
        }
      }
      v28 = *(_QWORD *)(qword_140C67488 + 8 * (((unsigned __int64)v18 >> 43) & 0x3FF));
      if ( v18 < 0 && (*(_DWORD *)(v13 + 16) & 0x400LL) != 0
        || (unsigned int)MiIsPfnCommitNotCharged(v13)
        || v21 && (v29 & 0x4000000000000000LL) != 0 )
      {
        MiReturnCommit(v28, 1uLL);
      }
      v30 = 1LL;
      if ( (_UNKNOWN *)v28 == &MiSystemPartition )
      {
        v31 = KeGetCurrentPrcb();
        CachedResidentAvailable = (int)v31->CachedResidentAvailable;
        if ( (_DWORD)CachedResidentAvailable != -1 )
        {
          if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
          {
            while ( 1 )
            {
              v33 = _InterlockedCompareExchange(
                      (volatile signed __int32 *)&v31->CachedResidentAvailable,
                      CachedResidentAvailable + 1,
                      CachedResidentAvailable);
              v16 = (_DWORD)CachedResidentAvailable == v33;
              LODWORD(CachedResidentAvailable) = v33;
              if ( v16 )
              {
                break;
              }
              if ( v33 == -1 || (unsigned __int64)(v33 + 1LL) > 0x100 )
              {
                goto LABEL_73;
              }
            }
LABEL_23:
            if ( !v21 )
            {
              goto LABEL_24;
            }
            goto LABEL_56;
          }
LABEL_73:
          if ( (int)CachedResidentAvailable > 192
            && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                    (volatile signed __int32 *)&v31->CachedResidentAvailable,
                                                    192,
                                                    CachedResidentAvailable) )
          {
            v30 = (int)CachedResidentAvailable - 192 + 1LL;
          }
          if ( !v30 )
          {
            goto LABEL_23;
          }
        }
      }
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 17280), v30);
      goto LABEL_23;
    }
LABEL_27:
    _InterlockedDecrement(v7);
    _InterlockedOr(v38, 0);
    if ( qword_140C65A20 )
    {
      result = ExpUnblockPushLock(&qword_140C65A20, 0LL, 0LL);
    }
  }
  if ( !(_BYTE)CurrentIrql )
  {
    return (__int64)KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  return result;
}
