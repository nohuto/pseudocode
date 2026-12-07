/*
 * XREFs of IvtConfigureAts
 * Callers:
 *     <none>
 * Callees:
 *     IvtAllocateTranslationStructures
 *     IvtUpdateScalableModeContextEntry
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall IvtConfigureAts(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r15d
  int v6; // ebp
  __int64 result; // rax
  unsigned int v8; // edi
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int8 v15; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v17; // r8
  int v18; // eax
  bool v19; // zf
  int v20; // [rsp+28h] [rbp-60h]
  int v21; // [rsp+30h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  __int64 *v23; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+20h] BYREF
  int v25; // [rsp+ACh] [rbp+24h]

  v23 = 0LL;
  v4 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LOBYTE(a3) = -(char)a3;
  v6 = -((_BYTE)a3 != 0);
  result = IvtAllocateTranslationStructures(a1, a2, a3, a4, (__int64 *)&v23);
  v8 = result;
  if ( (int)result >= 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 15 )
      {
        LODWORD(v11) = 0x8000;
      }
      else
      {
        v11 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v11;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
    v25 = 0;
    v24 = v4;
    IvtUpdateScalableModeContextEntry(a1, &v24, v23, v6 + 2, 0, v20, v21, 0);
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
    return v8;
  }
  return result;
}
