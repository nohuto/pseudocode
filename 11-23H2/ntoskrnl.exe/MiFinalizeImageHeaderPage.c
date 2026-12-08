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

__int64 __fastcall MiFinalizeImageHeaderPage(__int64 a1)
{
  _SLIST_ENTRY *v1; // r15
  __int64 v2; // rbx
  _SLIST_ENTRY *Next; // r8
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

  v1 = (_SLIST_ENTRY *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 16);
  v18 = 0;
  if ( qword_140C65C00 && (v2 & 0x10) == 0 )
  {
    v2 &= ~qword_140C65C00;
  }
  Next = v1->Next;
  v5 = v2 >> 16;
  v6 = 0LL;
  v19 = *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(*(_QWORD *)v5 + 60LL) & 0x3FF));
  if ( (unsigned int)MiUseSlabAllocator(v19, (__int64 *)v5, (__int16)Next, &v18)
    && (!(unsigned int)MiCheckSlabPfnBitmap(a1, 1LL, 0) || !(unsigned int)MiCheckSlabPage(a1, v18) && v18 <= 3) )
  {
    v9 = *(_DWORD *)(*(_QWORD *)v5 + 56LL);
    v10 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4)) + 2);
    PfnChannel = MiGetPfnChannel(a1);
    SlabPage = MiGetSlabPage(
                 v19,
                 v18,
                 (PfnChannel << byte_140C65B4E) | (v10 << byte_140C65B4D) | (-1431655765 * ((a1 + 0x220000000000LL) >> 4)) & dword_140C65BB8,
                 (v9 & 0x7F00000) == 0 ? 2 : 0,
                 (__int64 *)0xFFFFFFFFFFFFFFFFLL,
                 0x20000);
    if ( SlabPage != -1 )
    {
      v6 = 48 * SlabPage - 0x220000000000LL;
    }
  }
  v7 = (unsigned __int8)MiLockPageInline(a1);
  MiRemoveLockedPageChargeAndDecRef(a1);
  if ( v6 )
  {
    if ( !*(_WORD *)(a1 + 32) && *(char *)(a1 + 35) >= 0 )
    {
      v13 = *(_BYTE *)(a1 + 34) & 7;
      if ( v13 >= 2u && v13 <= 3u && (unsigned int)MiCheckSlabPfnBitmap(v6, 1LL, 0) )
      {
        v14 = MiCheckSlabPfnBitmap(a1, 1LL, 0);
        MiReplaceTransitionPage(a1, v6, v14 != 0);
        v1->Next = (_SLIST_ENTRY *)ZeroPte;
        MiSetOriginalPtePfnFromFreeList(v1);
        v6 = a1;
      }
    }
  }
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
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
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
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
