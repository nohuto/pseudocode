/*
 * XREFs of IoProcessPassiveInterrupts
 * Callers:
 *     KiDispatchPassiveInterrupts
 *     KiInterruptDispatchCommon
 * Callees:
 *     _guard_dispatch_icall
 *     IopAcquirePassiveInterruptBlockLock
 *     IopFindPassiveInterruptBlock
 *     KiInsertQueueDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 __fastcall IoProcessPassiveInterrupts(int a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  bool v3; // zf
  unsigned __int8 v4; // bl
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v8; // eax
  unsigned __int8 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  result = IopFindPassiveInterruptBlock(a1);
  v2 = result;
  if ( result )
  {
    if ( !*(_DWORD *)(result + 32) )
    {
      ((void (__fastcall *)(_QWORD, __int64))off_140C01B80[0])(*(unsigned int *)(result + 24), 1LL);
    }
    IopAcquirePassiveInterruptBlockLock(v2, &v9);
    v3 = *(_BYTE *)(v2 + 64) == 0;
    *(_BYTE *)(v2 + 65) = 1;
    if ( v3 )
    {
      *(_BYTE *)(v2 + 64) = 1;
      KiInsertQueueDpc(v2 + 104, 0LL, 0LL, 0LL, 0);
    }
    KxReleaseSpinLock((volatile signed __int64 *)(v2 + 56));
    if ( (_DWORD)KiIrqlFlags
      && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
      && CurrentIrql <= 0xFu )
    {
      v4 = v9;
      if ( v9 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v4 = v9;
        v8 = ~(unsigned __int16)(-1LL << (v9 + 1));
        v3 = (v8 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v8;
        if ( v3 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    else
    {
      v4 = v9;
    }
    result = v4;
    __writecr8(v4);
  }
  return result;
}
