/*
 * XREFs of MiContractPagingFiles
 * Callers:
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiOkToShrinkPageFiles
 *     MiQueuePageFileExtension
 */

void __fastcall MiContractPagingFiles(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // r8d
  unsigned int v4; // ecx
  __int64 v5; // r9
  _QWORD *v6; // rdx
  KIRQL v7; // al
  unsigned __int64 v8; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v11; // eax
  _DWORD *SchedulerAssist; // r8
  bool v13; // zf

  LOBYTE(v2) = MiOkToShrinkPageFiles(*(_QWORD *)(a1 + 17576), *(_QWORD *)(a1 + 17816));
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 17048);
    v4 = 0;
    if ( v3 )
    {
      v5 = a1 + 17056;
      do
      {
        v6 = *(_QWORD **)v5;
        if ( (*(_WORD *)(*(_QWORD *)v5 + 204LL) & 0x50) == 0 && *v6 != v6[2] && v6[3] > 0x4000uLL )
        {
          break;
        }
        ++v4;
        v5 += 8LL;
      }
      while ( v4 < v3 );
    }
    if ( v4 != v3 )
    {
      v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1408));
      v8 = v7;
      if ( *(_QWORD *)(a1 + 600) == -1LL )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 1408));
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v8 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v13 = (v11 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v11;
            if ( v13 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v8);
      }
      else
      {
        *(_QWORD *)(a1 + 568) = 0LL;
        *(_BYTE *)(a1 + 647) |= 0x10u;
        *(_QWORD *)(a1 + 592) = a1;
        *(_QWORD *)(a1 + 600) = -1LL;
        MiQueuePageFileExtension(a1 + 568, 0LL, v7);
      }
    }
  }
}
