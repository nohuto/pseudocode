/*
 * XREFs of ??$_Assign_range@PEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@?$vector@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@AEAAXPEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@0Uforward_iterator_tag@1@@Z
 * Callers:
 *     ?ForEachEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 * Callees:
 *     ??$_Copy_unchecked@PEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@PEAU12@@std@@YAPEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@PEAU12@00@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@YAXPEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@QEAU12@AEAV?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@0@@Z
 *     ??$_Uninitialized_move@PEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@YAPEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@QEAU12@0PEAU12@AEAV?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@0@@Z
 *     ?_Calculate_growth@?$vector@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@AEBA_K_K@Z
 *     ?allocate@?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@QEAAPEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@_K@Z
 */

void __fastcall std::vector<CLockedList<CDuckingNotification,1,0>::LockedListEntry,std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>::_Assign_range<CLockedList<CDuckingNotification,1,0>::LockedListEntry *>(
        __int64 a1,
        __int64 a2,
        struct CDuckingNotification *a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  CDuckingNotification *v11; // r10
  _QWORD *v12; // rax
  struct CDuckingNotification *v13; // rsi
  CDuckingNotification *v14; // rbx

  v3 = *(_QWORD *)a1;
  v4 = ((__int64)a3 - a2) >> 6;
  v5 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 6;
  if ( v4 <= v5 )
  {
    v14 = (CDuckingNotification *)(v3 + (v4 << 6));
    std::_Copy_unchecked<CLockedList<CDuckingNotification,1,0>::LockedListEntry *,CLockedList<CDuckingNotification,1,0>::LockedListEntry *>(
      a2,
      (__int64)a3,
      *(_QWORD *)a1);
    std::_Destroy_range<std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>(
      v14,
      *(volatile int **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v14;
  }
  else
  {
    if ( v4 > (*(_QWORD *)(a1 + 16) - v3) >> 6 )
    {
      if ( v4 > 0x3FFFFFFFFFFFFFFLL )
      {
        std::_Xlength_error((__int64)"vector too long");
      }
      v5 = 0LL;
      v10 = std::vector<CLockedList<CDuckingNotification,1,0>::LockedListEntry,std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>::_Calculate_growth(
              (_QWORD *)a1,
              ((__int64)a3 - a2) >> 6);
      if ( v11 )
      {
        std::_Destroy_range<std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>(
          v11,
          *(volatile int **)(a1 + 8));
        std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFC0uLL);
        *(_QWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)(a1 + 16) = 0LL;
      }
      v12 = std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>::allocate(v9, v10);
      *(_QWORD *)a1 = v12;
      v3 = (__int64)v12;
      *(_QWORD *)(a1 + 8) = v12;
      *(_QWORD *)(a1 + 16) = &v12[8 * v10];
    }
    v13 = (struct CDuckingNotification *)(a2 + (v5 << 6));
    std::_Copy_unchecked<CLockedList<CDuckingNotification,1,0>::LockedListEntry *,CLockedList<CDuckingNotification,1,0>::LockedListEntry *>(
      a2,
      (__int64)v13,
      v3);
    *(_QWORD *)(a1 + 8) = std::_Uninitialized_move<CLockedList<CDuckingNotification,1,0>::LockedListEntry *,std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>(
                            v13,
                            a3,
                            *(CDuckingNotification **)(a1 + 8));
  }
}
