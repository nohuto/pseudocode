/*
 * XREFs of MiReleaseInPageRefs
 * Callers:
 *     MiInvalidateCollidedIos
 * Callees:
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     MiDereferenceControlAreaPfnList
 *     MiLockAndDecrementShareCount
 *     MiLockPageInline
 */

void __fastcall MiReleaseInPageRefs(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rdi
  __int64 SchedulerAssist; // r8
  __int64 v5; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v8; // eax
  bool v9; // zf
  unsigned __int8 v10; // al
  struct _KPRCB *v11; // r10
  _DWORD *v12; // r8
  int v13; // eax

  v2 = 48 * (*(_QWORD *)(BugCheckParameter2 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( (*(_QWORD *)(v2 + 24) & 0x4000000000000000LL) != 0 )
  {
    KeBugCheckEx(
      0x1Au,
      0x61950uLL,
      BugCheckParameter2,
      48 * (*(_QWORD *)(BugCheckParameter2 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL,
      *(_QWORD *)(v2 + 24) & 0x3FFFFFFFFFFFFFFFLL);
  }
  MiLockAndDecrementShareCount(
    (struct _KTHREAD *)(48 * (*(_QWORD *)(BugCheckParameter2 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL),
    0);
  v3 = (unsigned __int8)MiLockPageInline(BugCheckParameter2);
  *(_QWORD *)(BugCheckParameter2 + 24) |= 0x4000000000000000uLL;
  if ( *(__int64 *)(BugCheckParameter2 + 40) < 0 && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v3 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
        v8 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
        v9 = (v8 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
        *(_DWORD *)(SchedulerAssist + 20) &= v8;
        if ( v9 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v3);
    v5 = *(_QWORD *)(BugCheckParameter2 + 16);
    if ( qword_140C65C00 )
    {
      if ( (v5 & 0x10) == 0 )
      {
        v5 &= ~qword_140C65C00;
      }
    }
    MiDereferenceControlAreaPfnList(*(_QWORD *)(v5 >> 16), v5 >> 16, SchedulerAssist, 3);
  }
  else
  {
    *(_QWORD *)(BugCheckParameter2 + 16) &= ~4uLL;
    *(_QWORD *)(BugCheckParameter2 + 16) &= ~2uLL;
    _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v10 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v10 <= 0xFu && (unsigned __int8)v3 <= 0xFu && v10 >= 2u )
      {
        v11 = KeGetCurrentPrcb();
        v12 = v11->SchedulerAssist;
        v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
        v9 = (v13 & v12[5]) == 0;
        v12[5] &= v13;
        if ( v9 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v11);
        }
      }
    }
    __writecr8(v3);
  }
}
