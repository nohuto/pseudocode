/*
 * XREFs of ??$_Emplace_reallocate@AEAVCDuckingNotification@@H@?$vector@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@QEAAPEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@QEAU23@AEAVCDuckingNotification@@$$QEAH@Z
 * Callers:
 *     ??$emplace_back@AEAVCDuckingNotification@@H@?$vector@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@QEAA?A_TAEAVCDuckingNotification@@$$QEAH@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@YAXPEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@QEAU12@AEAV?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@0@@Z
 *     ??$_Uninitialized_move@PEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@YAPEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@QEAU12@0PEAU12@AEAV?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@0@@Z
 *     ??$construct@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@AEAVCDuckingNotification@@H@?$_Default_allocator_traits@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@SAXAEAV?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@1@QEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@AEAVCDuckingNotification@@$$QEAH@Z
 *     ?_Calculate_growth@?$vector@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@AEBA_K_K@Z
 *     ?allocate@?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@QEAAPEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@_K@Z
 */

char *__fastcall std::vector<CLockedList<CDuckingNotification,1,0>::LockedListEntry,std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>::_Emplace_reallocate<CDuckingNotification &,int>(
        __int64 a1,
        struct CDuckingNotification *a2,
        const struct CDuckingNotification *a3,
        int *a4)
{
  unsigned __int64 v6; // r12
  __int64 v7; // r14
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx
  CDuckingNotification *v12; // rdi
  char *v13; // r13
  struct CDuckingNotification *v14; // rdx
  struct CDuckingNotification *v15; // rcx
  CDuckingNotification *v17; // [rsp+70h] [rbp+8h]

  v6 = (unsigned __int64)a2 - *(_QWORD *)a1;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 6;
  if ( v7 == 0x3FFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v7 + 1;
  v9 = std::vector<CLockedList<CDuckingNotification,1,0>::LockedListEntry,std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>::_Calculate_growth(
         (_QWORD *)a1,
         v8);
  v12 = (CDuckingNotification *)std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>::allocate(
                                  v10,
                                  v9);
  v13 = (char *)v12 + (v6 & 0xFFFFFFFFFFFFFFC0uLL);
  try
  {
    std::_Default_allocator_traits<std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>::construct<CLockedList<CDuckingNotification,1,0>::LockedListEntry,CDuckingNotification &,int>(
      v11,
      (CDuckingNotification *)v13,
      a3,
      a4);
    v17 = (CDuckingNotification *)((char *)v12 + (v6 & 0xFFFFFFFFFFFFFFC0uLL));
    v14 = *(struct CDuckingNotification **)(a1 + 8);
    v15 = *(struct CDuckingNotification **)a1;
    if ( a2 == v14 )
    {
      std::_Uninitialized_move<CLockedList<CDuckingNotification,1,0>::LockedListEntry *,std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>(
        v15,
        v14,
        v12);
    }
    else
    {
      std::_Uninitialized_move<CLockedList<CDuckingNotification,1,0>::LockedListEntry *,std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>(
        v15,
        a2,
        v12);
      v17 = v12;
      std::_Uninitialized_move<CLockedList<CDuckingNotification,1,0>::LockedListEntry *,std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>(
        a2,
        *(struct CDuckingNotification **)(a1 + 8),
        (CDuckingNotification *)(v13 + 64));
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>(
      v17,
      (volatile int *)v13 + 16);
    std::_Deallocate<16,0>(v12, v9 << 6);
    throw;
  }
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>(
      *(CDuckingNotification **)a1,
      *(volatile int **)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFC0uLL);
  }
  *(_QWORD *)a1 = v12;
  *(_QWORD *)(a1 + 8) = (char *)v12 + 64 * v8;
  *(_QWORD *)(a1 + 16) = (char *)v12 + 64 * v9;
  return (char *)v12 + (v6 & 0xFFFFFFFFFFFFFFC0uLL);
}
