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

__int64 __fastcall HsaAttachDeviceDomainInternal(KSPIN_LOCK a1, __int64 a2, _DWORD *a3)
{
  int v6; // eax
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v9; // rdx
  unsigned __int8 v11; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v13; // r8
  int v14; // eax
  bool v15; // zf
  int v16; // [rsp+38h] [rbp-C0h]
  int v17; // [rsp+40h] [rbp-B8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-A8h] BYREF
  _DWORD v19[28]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v20; // [rsp+118h] [rbp+20h] BYREF

  v20 = 0x10000LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v19, 0, sizeof(v19));
  if ( !a3 )
  {
    v6 = *(_DWORD *)(a1 + 172);
    if ( v6 == 2 )
    {
      v19[1] = 1;
    }
    else if ( v6 != 1 )
    {
      return 3221225473LL;
    }
    a3 = v19;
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
  HsaUpdateDeviceTableEntry(a1, *(int **)(a2 + 40), 0LL, 1, (__int64)a3, 1, 0, v16, v17, &v20);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  if ( (_DWORD)KiIrqlFlags )
  {
    v11 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu && CurrentIrql <= 0xFu && v11 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v13 = CurrentPrcb->SchedulerAssist;
      v14 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v15 = (v14 & v13[5]) == 0;
      v13[5] &= v14;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( v20 != 0x10000 )
  {
    HsaFlushTbInternal((KSPIN_LOCK *)a1, 0, v20, 1, 0LL, 0LL, 0, 0LL);
  }
  HsaFlushTbInternal((KSPIN_LOCK *)a1, 0, a3[12], 1, 0LL, 0LL, 0, 0LL);
  return 0LL;
}
