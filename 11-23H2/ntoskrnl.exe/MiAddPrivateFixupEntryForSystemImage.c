/*
 * XREFs of MiAddPrivateFixupEntryForSystemImage
 * Callers:
 *     MiGetSystemAddressForImage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiAllocatePool
 *     MiCreateSessionDriverProtos
 *     MiGetSystemRegionType
 *     MiInitializePrivateFixupBitmap
 */

__int64 __fastcall MiAddPrivateFixupEntryForSystemImage(__int64 a1, unsigned __int64 a2)
{
  RTL_BITMAP *Pool; // rsi
  _QWORD *v5; // rbx
  RTL_BITMAP *v6; // rcx
  unsigned __int64 v7; // rdi
  _QWORD *v8; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // edx
  bool v14; // zf

  Pool = (RTL_BITMAP *)MiAllocatePool(
                         64LL,
                         8
                       * (((unsigned __int64)*(unsigned int *)(*(_QWORD *)a1 + 8LL) >> 6)
                        + ((*(_DWORD *)(*(_QWORD *)a1 + 8LL) & 0x3F) != 0)
                        + 2LL),
                         0x69536D4Du);
  if ( !Pool )
  {
    return 0LL;
  }
  v5 = MiAllocatePool(64LL, 0x38uLL, 0x6946694Du);
  v6 = Pool;
  if ( !v5 )
  {
LABEL_7:
    ExFreePoolWithTag(v6, 0);
    return 0LL;
  }
  MiInitializePrivateFixupBitmap(Pool, (_QWORD *)a1, 1);
  v5[5] = Pool;
  v5[6] = a1;
  v5[2] = a2;
  v5[3] = a2 + (unsigned int)((*(_DWORD *)(*(_QWORD *)a1 + 8LL) << 12) - 1);
  v5[4] = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( (unsigned int)MiGetSystemRegionType(a2) == 1
    && (*(_DWORD *)(a1 + 56) & 0x800) == 0
    && !(unsigned int)MiCreateSessionDriverProtos((__int64 *)a1, a2, (__int64)v5) )
  {
    ExFreePoolWithTag(v5, 0);
    v6 = Pool;
    goto LABEL_7;
  }
  v7 = ExAcquireSpinLockExclusive(&dword_140C659A4);
  v8 = (_QWORD *)qword_140C65988;
  if ( *(__int64 **)qword_140C65988 != &qword_140C65980 )
  {
    __fastfail(3u);
  }
  *v5 = &qword_140C65980;
  v5[1] = v8;
  *v8 = v5;
  qword_140C65988 = (__int64)v5;
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C659A4);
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
      v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v7);
  return 1LL;
}
