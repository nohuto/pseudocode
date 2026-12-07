/*
 * XREFs of MiExpandSystemCache
 * Callers:
 *     MiObtainSystemCacheView
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiAllocatePool
 *     MiMakeZeroedPageTablesEx
 *     MiObtainSystemVa
 *     MiReturnSystemVa
 */

_QWORD *__fastcall MiExpandSystemCache(__int16 *a1)
{
  _QWORD *Pool; // rsi
  __int64 v3; // r8
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdi
  __int16 v6; // bx
  unsigned __int64 v7; // r14
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r9
  __int16 **v15; // r10
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // eax
  bool v22; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-29h] BYREF
  __int128 v24; // [rsp+50h] [rbp-11h]
  __int128 v25; // [rsp+60h] [rbp-1h]
  unsigned __int64 v26; // [rsp+70h] [rbp+Fh]
  __int128 v27; // [rsp+78h] [rbp+17h]
  __int128 v28; // [rsp+88h] [rbp+27h]
  __int64 v29; // [rsp+98h] [rbp+37h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned __int64)qword_140C66DC8 <= 0x4000000 )
  {
    return 0LL;
  }
  Pool = MiAllocatePool(64LL, 0x140uLL, 0x6353694Du);
  if ( !Pool )
  {
    return 0LL;
  }
  v4 = MiObtainSystemVa(1u, 8LL, v3);
  v5 = v4;
  if ( !v4 )
  {
LABEL_15:
    ExFreePoolWithTag(Pool, 0);
    return 0LL;
  }
  if ( !(unsigned int)MiMakeZeroedPageTablesEx(
                        ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                        ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL + 4088,
                        0,
                        8,
                        0) )
  {
    MiReturnSystemVa(v5, v5 + 0x200000, 8, 0LL);
    goto LABEL_15;
  }
  v6 = *a1;
  v7 = v5;
  KeAcquireInStackQueuedSpinLock(qword_140C67170, &LockHandle);
  v8 = Pool + 4;
  LODWORD(v9) = 0;
  v10 = (unsigned __int64)(v6 & 0x3FF) << 6;
  do
  {
    v11 = *v8 & 0xFFFFFFFFFFFF003FuLL;
    *(v8 - 2) = v7;
    v12 = v10 | v11;
    *v8 = v12;
    v13 = v12 & 0x3FFFFFFFFFFFFFFFLL;
    if ( (_DWORD)v9 )
    {
      v14 = (__int64)(a1 + 988);
      v29 = v13;
      v27 = 0LL;
      v28 = 0LL;
      *v8 = v13;
      v15 = (__int16 **)*((_QWORD *)a1 + 248);
      if ( *v15 != a1 + 988 )
      {
        __fastfail(3u);
      }
      *(v8 - 3) = v15;
      *(v8 - 4) = v14;
      *v15 = (__int16 *)(v8 - 4);
      *((_QWORD *)a1 + 248) = v8 - 4;
    }
    else
    {
      v14 = 0x8000000000000000uLL;
      v26 = v13 | 0x8000000000000000uLL;
      v24 = 0LL;
      v25 = 0LL;
      *v8 = v13 | 0x8000000000000000uLL;
    }
    v8 += 5;
    v7 += 0x40000LL;
    v9 = (unsigned int)(v9 + 1);
  }
  while ( (unsigned int)v9 < 8 );
  *((_QWORD *)a1 + 249) += 7LL;
  *(_QWORD *)(48 * ((*(_QWORD *)(((v5 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) >> 12) & 0xFFFFFFFFFFLL)
            - 0x220000000000LL
            + 16) = Pool;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v9, v10, v14);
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
      v21 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v22 = (v21 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v21;
      if ( v22 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return Pool;
}
