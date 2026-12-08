/*
 * XREFs of MiReturnPhysicalPoolPages
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiClearNonPagedPtes
 *     MiGetPoolPages
 *     MiReturnExcessPoolCommit
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockPageInline
 *     MiReturnPoolCharges
 *     MiSearchNumaNodeTable
 *     MiSwizzleInvalidPte
 */

void __fastcall MiReturnPhysicalPoolPages(__int64 a1, char a2)
{
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  unsigned __int64 v6; // r13
  volatile signed __int64 *v7; // r14
  __int64 v8; // r15
  unsigned __int64 v9; // rcx
  _QWORD *v10; // rbx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  unsigned __int8 v17; // al
  struct _KPRCB *v18; // r9
  _DWORD *v19; // r8
  int v20; // eax
  _QWORD *v21; // [rsp+20h] [rbp-69h]
  _QWORD *v22; // [rsp+20h] [rbp-69h]
  __int64 v23; // [rsp+28h] [rbp-61h]
  __int64 v24; // [rsp+30h] [rbp-59h]
  _QWORD *v25; // [rsp+38h] [rbp-51h]
  __int64 v26; // [rsp+40h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-41h] BYREF
  _OWORD v28[2]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v29; // [rsp+80h] [rbp-9h]
  __int64 v30; // [rsp+90h] [rbp+7h]
  int v31; // [rsp+F0h] [rbp+67h]
  int v33; // [rsp+100h] [rbp+77h]
  unsigned int v34; // [rsp+108h] [rbp+7Fh]

  v30 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v24 = 0LL;
  memset(v28, 0, sizeof(v28));
  v3 = a1;
  v23 = 0LL;
  v29 = 0LL;
  v34 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4)) + 2);
  v4 = 0LL;
  v5 = MiSwizzleInvalidPte(128LL);
  v33 = a2 & 2;
  v31 = a2 & 1;
  do
  {
    v26 = *(_QWORD *)v3;
    v25 = v4;
    v21 = v4;
    v6 = (unsigned __int8)MiLockPageInline(v3);
    v7 = (volatile signed __int64 *)(v3 + 24);
    if ( !v33 )
    {
      v9 = *v7 & 0xC000000000000001uLL;
      *(_WORD *)(v3 + 32) = 1;
      *v7 = v9 | 1;
    }
    if ( !v31 && (*(_BYTE *)(v3 + 35) & 0x10) != 0 )
    {
      v4 = (_QWORD *)v3;
      v8 = v23 + 1;
      *(_BYTE *)(v3 + 34) = *(_BYTE *)(v3 + 34) & 0xF8 | 5;
      *v7 &= 0xC000000000000000uLL;
      *(_WORD *)(v3 + 32) = 0;
      if ( v21 )
      {
        v4 = v25;
      }
      *(_QWORD *)(v3 + 8) = -8LL;
      *(_QWORD *)(v3 + 16) = v5;
      *(_QWORD *)v3 = v24;
      v24 = v3;
      ++v23;
    }
    else
    {
      *(_WORD *)(v3 + 32) = 0;
      *v7 &= 0xC000000000000000uLL;
      MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((v3 + 0x220000000000LL) >> 4), 2);
      v8 = v23;
      ++*(_QWORD *)&v28[0];
      *(_QWORD *)&v29 = v29 + 1;
    }
    _InterlockedAnd64(v7, 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v6 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
        v16 = (v15 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v15;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v6);
    v3 = v26;
  }
  while ( v26 );
  v22 = v4;
  if ( v8 )
  {
    v10 = (_QWORD *)(qword_140C65B60 + 376LL * v34);
    KeAcquireInStackQueuedSpinLock(v10 + 10, &LockHandle);
    *v22 = v10[11];
    v10[9] += v8;
    v10[11] = v24;
    KxReleaseQueuedSpinLock(&LockHandle);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v17 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && LockHandle.OldIrql <= 0xFu && v17 >= 2u )
      {
        v18 = KeGetCurrentPrcb();
        v19 = v18->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v16 = (v20 & v19[5]) == 0;
        v19[5] &= v20;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v18);
        }
      }
    }
    __writecr8(OldIrql);
  }
  MiReturnPoolCharges((unsigned __int64 *)v28, 2 * v31, a2);
}
