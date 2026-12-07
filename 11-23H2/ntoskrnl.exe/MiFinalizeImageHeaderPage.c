/*
 * XREFs of MiFinalizeImageHeaderPage
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiCheckSlabPage
 *     MiCheckSlabPfnBitmap
 *     MiGetPfnChannel
 *     MiGetSlabPage
 *     MiLockPageInline
 *     MiReleaseFreshPage
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReplaceTransitionPage
 *     MiSearchNumaNodeTable
 *     MiSetOriginalPtePfnFromFreeList
 *     MiUseSlabAllocator
 */

__int64 __fastcall MiFinalizeImageHeaderPage(ULONG_PTR BugCheckParameter2)
{
  unsigned __int64 *v1; // r15
  __int64 v2; // rbx
  unsigned __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // r14
  unsigned __int64 v7; // rbx
  __int64 result; // rax
  int v9; // esi
  int v10; // edi
  int PfnChannel; // eax
  __int64 SlabPage; // rax
  unsigned __int8 v13; // cl
  int v14; // eax
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  bool v17; // zf
  unsigned int v18; // [rsp+60h] [rbp+8h] BYREF
  __int64 v19; // [rsp+68h] [rbp+10h]

  v1 = (unsigned __int64 *)(BugCheckParameter2 + 16);
  v2 = *(_QWORD *)(BugCheckParameter2 + 16);
  v18 = 0;
  if ( qword_140C65C00 && (v2 & 0x10) == 0 )
  {
    v2 &= ~qword_140C65C00;
  }
  v4 = *v1;
  v5 = v2 >> 16;
  v6 = 0LL;
  v19 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(*(_QWORD *)v5 + 60LL) & 0x3FF));
  if ( (unsigned int)MiUseSlabAllocator(v19, (__int64 *)v5, v4, &v18)
    && (!(unsigned int)MiCheckSlabPfnBitmap(BugCheckParameter2, 1LL, 0)
     || !(unsigned int)MiCheckSlabPage(BugCheckParameter2, v18) && v18 <= 3) )
  {
    v9 = *(_DWORD *)(*(_QWORD *)v5 + 56LL);
    v10 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4))
          + 2);
    PfnChannel = MiGetPfnChannel(BugCheckParameter2);
    SlabPage = MiGetSlabPage(
                 v19,
                 v18,
                 (PfnChannel << byte_140C65B4E) | (v10 << byte_140C65B4D) | (-1431655765
                                                                           * ((__int64)(BugCheckParameter2
                                                                                      + 0x220000000000LL) >> 4)) & dword_140C65BB8,
                 (v9 & 0x7F00000) == 0 ? 2 : 0,
                 -1LL,
                 0x20000);
    if ( SlabPage != -1 )
    {
      v6 = 48 * SlabPage - 0x220000000000LL;
    }
  }
  v7 = (unsigned __int8)MiLockPageInline(BugCheckParameter2);
  MiRemoveLockedPageChargeAndDecRef(BugCheckParameter2);
  if ( v6 )
  {
    if ( !*(_WORD *)(BugCheckParameter2 + 32) && *(char *)(BugCheckParameter2 + 35) >= 0 )
    {
      v13 = *(_BYTE *)(BugCheckParameter2 + 34) & 7;
      if ( v13 >= 2u && v13 <= 3u && (unsigned int)MiCheckSlabPfnBitmap(v6, 1LL, 0) )
      {
        v14 = MiCheckSlabPfnBitmap(BugCheckParameter2, 1LL, 0);
        MiReplaceTransitionPage(BugCheckParameter2, v6, v14 != 0);
        *v1 = ZeroPte;
        MiSetOriginalPtePfnFromFreeList(v1);
        v6 = BugCheckParameter2;
      }
    }
  }
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && (unsigned __int8)v7 <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      result = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v17 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v17 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v7);
  if ( v6 )
  {
    return MiReleaseFreshPage(v6);
  }
  return result;
}
