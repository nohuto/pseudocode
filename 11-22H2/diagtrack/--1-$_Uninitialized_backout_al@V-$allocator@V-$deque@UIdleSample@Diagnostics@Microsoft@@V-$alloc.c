/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180221C90
 * Callers:
 *     _std::vector_std::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample____std::allocator_std::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample_______::_Emplace_reallocate___::_1_::dtor$0 @ 0x18035FB27 (_std--vector_std--deque_Microsoft--Diagnostics--IdleSample_std--allocator_Microsoft--Diagnostics.c)
 *     _std::_Uninitialized_move_std::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample______std::allocator_std::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample________::_1_::dtor$0 @ 0x18035FB81 (_std--_Uninitialized_move_std--deque_Microsoft--Diagnostics--IdleSample_std--allocator_Microsoft.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>::~_Uninitialized_backout_al<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(
        __int64 *a1)
{
  return std::_Destroy_range<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(*a1, a1[1]);
}
