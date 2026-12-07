/*
 * XREFs of HsaUpdateRemappingTableInDeviceTableEntry
 * Callers:
 *     HsaAllocateRemappingTableEntry
 *     HsaFreeRemappingTableEntry
 * Callees:
 *     HsaBuildInterruptRemappingEntry
 *     HsaInvalidateRemappingTableEntries
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall HsaUpdateRemappingTableInDeviceTableEntry(_QWORD *a1, unsigned int *a2, __int64 a3)
{
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v8; // rdx
  _OWORD *v9; // rdi
  __int128 v10; // xmm1
  __int64 v11; // r9
  unsigned int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // r14
  unsigned __int8 v17; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v19; // r8
  int v20; // eax
  bool v21; // zf
  __int64 result; // rax
  signed __int32 v23[8]; // [rsp+0h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  __int128 v25; // [rsp+38h] [rbp-40h] BYREF
  __int128 v26; // [rsp+48h] [rbp-30h]

  v25 = 0LL;
  v26 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 15 )
    {
      LODWORD(v8) = 0x8000;
    }
    else
    {
      v8 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
    }
    SchedulerAssist[5] |= v8;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 19, &LockHandle);
  v9 = (_OWORD *)(a1[3] + 32LL * *a2);
  v10 = v9[1];
  v25 = *v9;
  v26 = v10;
  HsaBuildInterruptRemappingEntry((__int64)a1, a3, (__int64)&v25);
  v12 = a2[1];
  v13 = (unsigned int)(1 << v12);
  v14 = (unsigned int)(1 << (3 - v12));
  if ( (_DWORD)v13 )
  {
    v15 = 32LL * (unsigned int)v14;
    v16 = (unsigned int)v13;
    do
    {
      *((_QWORD *)v9 + 2) = v26;
      _InterlockedOr(v23, 0);
      HsaInvalidateRemappingTableEntries(a1, v13, 1);
      v9 = (_OWORD *)((char *)v9 + v15);
      --v16;
    }
    while ( v16 );
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v13, v14, v11);
  if ( (_DWORD)KiIrqlFlags )
  {
    v17 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && CurrentIrql <= 0xFu && v17 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v19 = CurrentPrcb->SchedulerAssist;
      v20 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v21 = (v20 & v19[5]) == 0;
      v19[5] &= v20;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
