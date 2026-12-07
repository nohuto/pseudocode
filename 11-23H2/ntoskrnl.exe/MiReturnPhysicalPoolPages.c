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

void __fastcall MiReturnPhysicalPoolPages(__int64 a1, unsigned int a2)
{
  char v2; // r14
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  struct _KPRCB *SchedulerAssist; // r9
  unsigned __int64 v7; // r13
  volatile signed __int64 *v8; // r14
  __int64 v9; // r15
  unsigned __int64 v10; // rcx
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v18; // eax
  bool v19; // zf
  unsigned __int8 v20; // al
  _DWORD *v21; // r8
  int v22; // eax
  _QWORD *v23; // [rsp+20h] [rbp-69h]
  _QWORD *v24; // [rsp+20h] [rbp-69h]
  __int64 v25; // [rsp+28h] [rbp-61h]
  __int64 v26; // [rsp+30h] [rbp-59h]
  _QWORD *v27; // [rsp+38h] [rbp-51h]
  __int64 v28; // [rsp+40h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-41h] BYREF
  _OWORD v30[2]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v31; // [rsp+80h] [rbp-9h]
  __int64 v32; // [rsp+90h] [rbp+7h]
  int v33; // [rsp+F0h] [rbp+67h]
  int v35; // [rsp+100h] [rbp+77h]
  unsigned int v36; // [rsp+108h] [rbp+7Fh]

  v32 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v26 = 0LL;
  v2 = a2;
  memset(v30, 0, sizeof(v30));
  v3 = a1;
  v25 = 0LL;
  v31 = 0LL;
  v36 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4)) + 2);
  v4 = 0LL;
  v5 = MiSwizzleInvalidPte(128LL);
  v35 = v2 & 2;
  v33 = v2 & 1;
  do
  {
    v28 = *(_QWORD *)v3;
    v27 = v4;
    v23 = v4;
    v7 = (unsigned __int8)MiLockPageInline(v3);
    v8 = (volatile signed __int64 *)(v3 + 24);
    if ( !v35 )
    {
      v10 = *v8 & 0xC000000000000001uLL;
      *(_WORD *)(v3 + 32) = 1;
      *v8 = v10 | 1;
    }
    if ( !v33 && (*(_BYTE *)(v3 + 35) & 0x10) != 0 )
    {
      v4 = (_QWORD *)v3;
      v9 = v25 + 1;
      *(_BYTE *)(v3 + 34) = *(_BYTE *)(v3 + 34) & 0xF8 | 5;
      *v8 &= 0xC000000000000000uLL;
      *(_WORD *)(v3 + 32) = 0;
      if ( v23 )
      {
        v4 = v27;
      }
      *(_QWORD *)(v3 + 8) = -8LL;
      *(_QWORD *)(v3 + 16) = v5;
      *(_QWORD *)v3 = v26;
      v26 = v3;
      ++v25;
    }
    else
    {
      *(_WORD *)(v3 + 32) = 0;
      *v8 &= 0xC000000000000000uLL;
      MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((v3 + 0x220000000000LL) >> 4), 2);
      v9 = v25;
      ++*(_QWORD *)&v30[0];
      *(_QWORD *)&v31 = v31 + 1;
    }
    _InterlockedAnd64(v8, 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v7 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (struct _KPRCB *)CurrentPrcb->SchedulerAssist;
        v18 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
        v19 = (v18 & HIDWORD(SchedulerAssist->NextThread)) == 0;
        HIDWORD(SchedulerAssist->NextThread) &= v18;
        if ( v19 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v7);
    v3 = v28;
  }
  while ( v28 );
  v24 = v4;
  if ( v9 )
  {
    v11 = (_QWORD *)(qword_140C65B60 + 376LL * v36);
    KeAcquireInStackQueuedSpinLock(v11 + 10, &LockHandle);
    *v24 = v11[11];
    v11[9] += v9;
    v11[11] = v26;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v12, v13, v14);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v20 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && LockHandle.OldIrql <= 0xFu && v20 >= 2u )
      {
        SchedulerAssist = KeGetCurrentPrcb();
        v21 = SchedulerAssist->SchedulerAssist;
        v22 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v19 = (v22 & v21[5]) == 0;
        v21[5] &= v22;
        if ( v19 )
        {
          KiRemoveSystemWorkPriorityKick(SchedulerAssist);
        }
      }
    }
    __writecr8(OldIrql);
  }
  MiReturnPoolCharges((unsigned __int64 *)v30, 2 * v33, a2, (__int64)SchedulerAssist);
}
