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
  unsigned __int8 v9; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v11; // r8
  int v12; // eax
  bool v13; // zf
  __int64 result; // rax
  int v15; // [rsp+28h] [rbp-50h]
  int v16; // [rsp+30h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+80h] [rbp+8h] BYREF
  int v19; // [rsp+84h] [rbp+Ch]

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
  v19 = 0;
  v18 = a2;
  IvtUpdateScalableModeContextEntry(a1, &v18, v5, 0, 1, v15, v16, 0);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  if ( (_DWORD)KiIrqlFlags )
  {
    v9 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu && CurrentIrql <= 0xFu && v9 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v11 = CurrentPrcb->SchedulerAssist;
      v12 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v13 = (v12 & v11[5]) == 0;
      v11[5] &= v12;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
