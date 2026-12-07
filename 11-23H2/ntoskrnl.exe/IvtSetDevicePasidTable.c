/*
 * XREFs of IvtSetDevicePasidTable
 * Callers:
 *     <none>
 * Callees:
 *     IvtUpdateScalableModeContextEntry
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall IvtSetDevicePasidTable(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 *v5; // rsi
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int8 v12; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v14; // r8
  int v15; // eax
  bool v16; // zf
  __int64 result; // rax
  int v18; // [rsp+28h] [rbp-50h]
  int v19; // [rsp+30h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+8h] BYREF
  int v22; // [rsp+84h] [rbp+Ch]

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
  {
    v5 = *(__int64 **)(a3 + 40);
  }
  else
  {
    v5 = 0LL;
  }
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
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
  v22 = 0;
  v21 = a2;
  IvtUpdateScalableModeContextEntry(a1, &v21, v5, 0, 1, v18, v19, 0);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v9, v10, v11);
  if ( (_DWORD)KiIrqlFlags )
  {
    v12 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu && CurrentIrql <= 0xFu && v12 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v14 = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v16 = (v15 & v14[5]) == 0;
      v14[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
