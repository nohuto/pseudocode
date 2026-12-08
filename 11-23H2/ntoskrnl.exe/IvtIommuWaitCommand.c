/*
 * XREFs of IvtIommuWaitCommand
 * Callers:
 *     IvtDrainSvmPageRequests
 *     IvtFlushDeviceTbOnly
 *     IvtFlushTbInternal
 *     IvtInvalidateAllContextEntries
 *     IvtInvalidateContextEntry
 *     IvtInvalidateRemappingTableEntries
 *     IvtInvalidateScalableModePasidCache
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IvtIommuSendCommand
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall IvtIommuWaitCommand(__int64 a1, int a2, int a3)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // esi
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v14; // rdx
  unsigned __int8 v15; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v17; // r8
  int v18; // eax
  bool v19; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v21[2]; // [rsp+38h] [rbp-30h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
  {
    CurrentIrql = 0;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 15 )
      {
        LODWORD(v14) = 0x8000;
      }
      else
      {
        v14 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v14;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
  }
  v7 = *(_QWORD *)(a1 + 192);
  v8 = *(_QWORD *)(a1 + 200);
  v21[0] = v7;
  v21[1] = v8;
  *(_DWORD *)(a1 + 176) = 1;
  if ( a2 )
  {
    v21[0] = v7 | 0x80;
  }
  IvtIommuSendCommand(a1, (unsigned __int64)v21, 1LL);
  v11 = 0;
  while ( 1 )
  {
    result = *(unsigned int *)(a1 + 176);
    if ( !(_DWORD)result )
    {
      break;
    }
    if ( (++v11 & dword_140C6255C) == 0 && qword_140C62560 )
    {
      qword_140C62560(v11, v9, v10);
    }
    else
    {
      _mm_pause();
    }
  }
  if ( !a3 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
