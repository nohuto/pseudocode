/*
 * XREFs of MiFreeLargeInitializationCodePages
 * Callers:
 *     MiFreeInitializationCode
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiAddExpansionNonPagedPool
 *     MiCheckSlabPfnBitmap
 *     MiLockPageInline
 *     MiReturnFreeZeroPage
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnIdentity
 */

void __fastcall MiFreeLargeInitializationCodePages(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rbx
  unsigned __int64 v7; // rsi
  char v8; // al
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf

  if ( (unsigned int)MiCheckSlabPfnBitmap(a1, 1LL, 0) )
  {
    for ( i = 48 * a3 + a1; a3; --a3 )
    {
      i -= 48LL;
      v7 = (unsigned __int8)MiLockPageInline(i);
      if ( (MiFlags & 0xC000) == 0xC000 && ((*(_QWORD *)(i + 40) >> 60) & 7) == 3 )
      {
        MiSetPfnIdentity(i, 0);
      }
      v8 = *(_BYTE *)(i + 34);
      *(_QWORD *)(i + 16) = 0LL;
      *(_BYTE *)(i + 34) = v8 & 0xF8 | 5;
      MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(i + 16));
      MiReturnFreeZeroPage(i);
      _InterlockedAnd64((volatile signed __int64 *)(i + 24), 0x7FFFFFFFFFFFFFFFuLL);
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
          v12 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
          v13 = (v12 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v12;
          if ( v13 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v7);
    }
  }
  else
  {
    MiAddExpansionNonPagedPool(a2, a3);
  }
}
