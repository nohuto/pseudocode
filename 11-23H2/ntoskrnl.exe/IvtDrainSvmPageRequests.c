/*
 * XREFs of IvtDrainSvmPageRequests
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IvtIommuSendCommand
 *     IvtIommuWaitCommand
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall IvtDrainSvmPageRequests(__int64 a1, unsigned __int16 a2, char a3)
{
  unsigned __int8 CurrentIrql; // bl
  unsigned int v7; // r13d
  _DWORD *SchedulerAssist; // r9
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int8 v13; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v15; // r8
  int v16; // eax
  bool v17; // zf
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  __int128 v20; // [rsp+38h] [rbp-28h] BYREF
  __int128 v21; // [rsp+48h] [rbp-18h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v21 = 0LL;
  v20 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  v7 = LockHandle.OldIrql + 1;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v7) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 15 )
    {
      LODWORD(v9) = 0x8000;
    }
    else
    {
      v9 = (-1LL << ((unsigned __int8)v7 + CurrentIrql)) & 0xFFFC;
    }
    SchedulerAssist[5] |= v9;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
  IvtIommuWaitCommand(a1, 0, v7);
  *(_QWORD *)&v21 = v21 & 0xFFFFFFFFFFFFFFC0uLL | 0x12;
  IvtIommuSendCommand(a1, (unsigned __int64)&v21, v7);
  *((_QWORD *)&v20 + 1) = WORD4(v20) & 0x7FE | 0x7FFFFFFFFFFFF801LL;
  *(_QWORD *)&v20 = v20 & 0xFFFFFFFF0000FE00uLL | 8 | (16 * (a3 & 0x1F | ((unsigned __int64)a2 << 12)));
  IvtIommuSendCommand(a1, (unsigned __int64)&v20, v7);
  IvtIommuWaitCommand(a1, 0, v7);
  IvtIommuSendCommand(a1, (unsigned __int64)&v21, v7);
  IvtIommuSendCommand(a1, (unsigned __int64)&v20, v7);
  IvtIommuWaitCommand(a1, v7, v7);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v10, v11, v12);
  if ( (_DWORD)KiIrqlFlags )
  {
    v13 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v7) != 0 && v13 <= 0xFu && CurrentIrql <= 0xFu && v13 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v15 = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + CurrentIrql));
      v17 = (v16 & v15[5]) == 0;
      v15[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
