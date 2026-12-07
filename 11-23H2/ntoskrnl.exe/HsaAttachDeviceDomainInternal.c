/*
 * XREFs of HsaAttachDeviceDomainInternal
 * Callers:
 *     HsaAttachDeviceDomain
 *     HsaDetachDeviceDomain
 * Callees:
 *     HsaFlushTbInternal
 *     HsaUpdateDeviceTableEntry
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 */

__int64 __fastcall HsaAttachDeviceDomainInternal(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // eax
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v9; // rdx
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int8 v15; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v17; // r8
  int v18; // eax
  bool v19; // zf
  int v20; // [rsp+38h] [rbp-C0h]
  int v21; // [rsp+40h] [rbp-B8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-A8h] BYREF
  _DWORD v23[28]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v24; // [rsp+118h] [rbp+20h] BYREF

  v24 = 0x10000LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v23, 0, sizeof(v23));
  if ( !a3 )
  {
    v6 = *(_DWORD *)(a1 + 172);
    if ( v6 == 2 )
    {
      v23[1] = 1;
    }
    else if ( v6 != 1 )
    {
      return 3221225473LL;
    }
    a3 = v23;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 15 )
    {
      LODWORD(v9) = 0x8000;
    }
    else
    {
      v9 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
    }
    SchedulerAssist[5] |= v9;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 152), &LockHandle);
  LOBYTE(v11) = 1;
  HsaUpdateDeviceTableEntry(a1, *(int **)(a2 + 40), 0LL, v11, (__int64)a3, 1, 0, v20, v21, &v24);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v12, v13, v14);
  if ( (_DWORD)KiIrqlFlags )
  {
    v15 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && CurrentIrql <= 0xFu && v15 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v17 = CurrentPrcb->SchedulerAssist;
      v18 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v19 = (v18 & v17[5]) == 0;
      v17[5] &= v18;
      if ( v19 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( v24 != 0x10000 )
  {
    HsaFlushTbInternal((_QWORD *)a1, 0, v24, 1, 0LL, 0LL, 0, 0LL);
  }
  HsaFlushTbInternal((_QWORD *)a1, 0, a3[12], 1, 0LL, 0LL, 0, 0LL);
  return 0LL;
}
