/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802C6EC8
 * Callers:
 *     _std::_Uninitialized_move_Microsoft::Diagnostics::AsimovEventBuffer___std::allocator_Microsoft::Diagnostics::AsimovEventBuffer____::_1_::dtor$0 @ 0x18032CF62 (_std--_Uninitialized_move_Microsoft--Diagnostics--AsimovEventBuffer___std--allocator_Microsoft--.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
        Microsoft::Diagnostics::AsimovEventBuffer **a1)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(*a1, a1[1]);
}
