/*
 * XREFs of KdRegisterPowerHandler
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall KdRegisterPowerHandler(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // rdi
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v9; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v12; // rdx
  unsigned __int8 v13; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v15; // r8
  int v16; // eax
  bool v17; // zf

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'oIdK');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[2] = a1;
  Pool2[3] = a2;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 15 )
    {
      LODWORD(v12) = 0x8000;
    }
    else
    {
      v12 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
    }
    SchedulerAssist[5] |= v12;
  }
  KxAcquireSpinLock(&KdpPowerSpinLock);
  v9 = (_QWORD *)qword_140C56F78;
  if ( *(__int64 **)qword_140C56F78 != &KdpPowerListHead )
  {
    __fastfail(3u);
  }
  *v7 = &KdpPowerListHead;
  v7[1] = v9;
  *v9 = v7;
  qword_140C56F78 = (__int64)v7;
  KxReleaseSpinLock((volatile signed __int64 *)&KdpPowerSpinLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    v13 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && CurrentIrql <= 0xFu && v13 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v15 = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v17 = (v16 & v15[5]) == 0;
      v15[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  *a3 = v7;
  return 0LL;
}
