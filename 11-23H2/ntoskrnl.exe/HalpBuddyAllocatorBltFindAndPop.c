/*
 * XREFs of HalpBuddyAllocatorBltFindAndPop
 * Callers:
 *     HalpBuddyAllocatorAllocateLogicalAddress
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

_QWORD *__fastcall HalpBuddyAllocatorBltFindAndPop(unsigned __int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rax
  __int64 v9; // rdi
  volatile signed __int64 *v10; // r12
  __int64 v11; // rsi
  unsigned __int64 v12; // rbp
  __int64 v13; // r10
  _QWORD **v14; // rdx
  _QWORD *v15; // rbx
  unsigned __int64 v16; // r8
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  int v19; // edx
  _DWORD *SchedulerAssist; // r9
  bool v21; // zf
  _QWORD *v23; // rcx
  _QWORD *v24; // rax

  v6 = a2[5];
  if ( v6 == -1 )
  {
    LODWORD(v9) = 63;
  }
  else
  {
    _BitScanForward64((unsigned __int64 *)&v9, v6 + 1);
  }
  v10 = a2 + 13;
  _BitScanForward64((unsigned __int64 *)&v11, a1);
  v12 = KeAcquireSpinLockRaiseToDpc(a2 + 13);
  if ( (unsigned int)v11 > (unsigned int)v9 )
  {
LABEL_11:
    v15 = 0LL;
  }
  else
  {
    v13 = a2[12];
    while ( 1 )
    {
      v14 = (_QWORD **)(v13 + 16LL * (unsigned int)(v11 - 12));
      v15 = *v14;
      if ( *v14 != v14 )
      {
        break;
      }
LABEL_10:
      LODWORD(v11) = v11 + 1;
      if ( (unsigned int)v11 > (unsigned int)v9 )
      {
        goto LABEL_11;
      }
    }
    while ( 1 )
    {
      v16 = v15[6];
      if ( v15[7] + v16 - 1 >= a1 + a3 - 1 && v16 <= a4 - a1 + 1 )
      {
        break;
      }
      v15 = (_QWORD *)*v15;
      if ( v15 == v14 )
      {
        goto LABEL_10;
      }
    }
    v23 = (_QWORD *)*v15;
    v24 = (_QWORD *)v15[1];
    if ( *(_QWORD **)(*v15 + 8LL) != v15 || (_QWORD *)*v24 != v15 )
    {
      __fastfail(3u);
    }
    *v24 = v23;
    v23[1] = v24;
    v15[1] = v15;
    *v15 = v15;
  }
  KxReleaseSpinLock(v10);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v12 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v19 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v21 = (v19 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v19;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v12);
  return v15;
}
