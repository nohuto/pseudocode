/*
 * XREFs of HalpDmaInsertDeviceObjectByToken
 * Callers:
 *     HalpDmaCheckAdapterToken
 *     HalpDmaLinkDeviceObjectByToken
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalpDmaInsertDeviceObjectByToken(__int64 a1, __int64 a2, char a3)
{
  unsigned int v4; // ebx
  unsigned __int64 v7; // rdi
  __int64 *i; // rax
  _QWORD *Pool2; // rax
  _QWORD *v11; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // edx
  bool v16; // zf

  v4 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(&HalpDmaPdoListLock);
  for ( i = (__int64 *)HalpDmaPdoList; i != &HalpDmaPdoList; i = (__int64 *)*i )
  {
    if ( i[2] == a1 )
    {
      if ( !i[3] )
      {
        i[3] = a2;
      }
      goto LABEL_6;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x28uLL, 'DlaH');
  if ( Pool2 )
  {
    Pool2[2] = a1;
    Pool2[3] = a2;
    *((_BYTE *)Pool2 + 32) = a3;
    v11 = (_QWORD *)qword_140C643D8;
    if ( *(__int64 **)qword_140C643D8 != &HalpDmaPdoList )
    {
      __fastfail(3u);
    }
    *Pool2 = &HalpDmaPdoList;
    Pool2[1] = v11;
    *v11 = Pool2;
    qword_140C643D8 = (__int64)Pool2;
  }
  else
  {
    v4 = -1073741670;
  }
LABEL_6:
  KxReleaseSpinLock((volatile signed __int64 *)&HalpDmaPdoListLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v7 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
      v16 = (v15 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v7);
  return v4;
}
