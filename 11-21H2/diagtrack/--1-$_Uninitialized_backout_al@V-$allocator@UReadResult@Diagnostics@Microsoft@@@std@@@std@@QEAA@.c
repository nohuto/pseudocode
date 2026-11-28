/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802C4850
 * Callers:
 *     _std::_Uninitialized_move_Microsoft::Diagnostics::ReadResult___std::allocator_Microsoft::Diagnostics::ReadResult____::_1_::dtor$0 @ 0x18032CBA3 (_std--_Uninitialized_move_Microsoft--Diagnostics--ReadResult___std--allocator_Microsoft--Diagnos.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::ReadResult>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::ReadResult>>(
        __int64 a1)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(
    *(char ***)a1,
    *(Microsoft::Diagnostics::ReadResult **)(a1 + 8));
}
