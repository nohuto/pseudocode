/*
 * XREFs of MiMarkSystemVaAllocated
 * Callers:
 *     MiReservePoolMemory
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiExtendDynamicBitMap
 *     MiSystemVaToDynamicBitmap
 *     RtlClearBitsEx
 *     RtlSetBitsEx
 */

__int64 __fastcall MiMarkSystemVaAllocated(int a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // r15
  unsigned int v7; // r14d
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  __int64 *v10; // rax
  __int64 *v11; // rsi
  unsigned __int64 v12; // rbp
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // rbx
  __int64 v18; // rcx
  bool v19; // zf
  bool i; // zf
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *SchedulerAssist; // r9
  int v25; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v5 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 1;
  v8 = (a3 - a2) >> 3;
  v9 = a2 << 25 >> 16 << 25 >> 16;
  v10 = MiSystemVaToDynamicBitmap(a1);
  v11 = v10;
  v12 = v10[4];
  if ( v9 < v12 )
  {
    return 0LL;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10 + 8, &LockHandle);
  v17 = (v9 - v12) >> 21;
  if ( a5 )
  {
    v15 = v17 + v8 - 1;
    if ( v15 >= *v11
      && (v15 >= v11[2]
       || !(unsigned int)MiExtendDynamicBitMap(
                           v11,
                           (unsigned __int64 *)v11,
                           (v15 - *v11 + 0x8000) & 0xFFFFFFFFFFFF8000uLL,
                           (unsigned int)v5,
                           1)) )
    {
      goto LABEL_6;
    }
  }
  if ( !a4 )
  {
    RtlClearBitsEx((__int64)v11, v17, v8);
    v8 = -(__int64)v8;
    goto LABEL_25;
  }
  if ( v17 >= *v11 )
  {
    goto LABEL_6;
  }
  if ( v8 > 1 )
  {
    if ( *v11 - v17 >= v8 )
    {
      v18 = v11[1];
      v14 = v18 + 8 * (v17 >> 6);
      v16 = *(_QWORD *)v14;
      v15 = v18 + 8 * ((v17 + v8 - 1) >> 6);
      if ( v14 == v15 )
      {
        v14 = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v8) << v17;
        v19 = (v16 & v14) == 0;
LABEL_22:
        if ( v19 )
        {
          goto LABEL_23;
        }
      }
      else
      {
        for ( i = (v16 & (-1LL << v17)) == 0; i; i = *(_QWORD *)v14 == 0LL )
        {
          v14 += 8LL;
          if ( v14 == v15 )
          {
            v15 = 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v17 + (unsigned __int8)v8 - 1);
            v19 = (v15 & *(_QWORD *)v14) == 0;
            goto LABEL_22;
          }
        }
      }
    }
LABEL_6:
    v7 = 0;
    goto LABEL_26;
  }
  if ( v8 != 1 )
  {
    goto LABEL_6;
  }
  v14 = v17 & 0x3F;
  if ( _bittest64((const signed __int64 *)(v11[1] + 8 * (v17 >> 6)), v14) )
  {
    goto LABEL_6;
  }
LABEL_23:
  RtlSetBitsEx((__int64)v11, v17, v8);
LABEL_25:
  _InterlockedExchangeAdd64(&MiState[v5 + 2521], v8);
LABEL_26:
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
      v25 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v19 = (v25 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v25;
      if ( v19 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return v7;
}
