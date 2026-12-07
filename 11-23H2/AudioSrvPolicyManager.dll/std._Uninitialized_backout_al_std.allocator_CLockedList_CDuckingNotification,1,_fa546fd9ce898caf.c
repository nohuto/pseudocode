/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_move_CLockedList_CDuckingNotification_1_0_::LockedListEntry___std::allocator_CLockedList_CDuckingNotification_1_0_::LockedListEntry____::_1_::dtor$0
 * Callees:
 *     ??$_Destroy_range@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@YAXPEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@QEAU12@AEAV?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@0@@Z
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>::~_Uninitialized_backout_al<std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>(
        __int64 a1)
{
  std::_Destroy_range<std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>(
    *(CDuckingNotification **)a1,
    *(volatile int **)(a1 + 8));
}
