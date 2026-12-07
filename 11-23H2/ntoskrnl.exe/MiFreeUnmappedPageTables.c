/*
 * XREFs of MiFreeUnmappedPageTables
 * Callers:
 *     MiDeleteSystemPageTableTail
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiDecrementShareCount
 *     MiLockPageInline
 */

void __fastcall MiFreeUnmappedPageTables(ULONG_PTR a1, _QWORD *a2)
{
  __int64 v2; // rsi
  ULONG_PTR v4; // rdi
  ULONG_PTR v5; // r14
  unsigned __int64 v6; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf

  v2 = 0LL;
  v4 = a1;
  if ( a1 )
  {
    do
    {
      v5 = *(_QWORD *)v4;
      v6 = (unsigned __int8)MiLockPageInline(v4);
      *(_BYTE *)(v4 + 34) = *(_BYTE *)(v4 + 34) & 0xF8 | 6;
      if ( (unsigned int)MiDecrementShareCount(v4) == 3 )
      {
        ++a2[1];
      }
      _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v6 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
          v11 = (v10 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v10;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v6);
      ++v2;
      v4 = v5;
    }
    while ( v5 );
  }
  a2[4] += v2;
  *a2 += v2;
}
