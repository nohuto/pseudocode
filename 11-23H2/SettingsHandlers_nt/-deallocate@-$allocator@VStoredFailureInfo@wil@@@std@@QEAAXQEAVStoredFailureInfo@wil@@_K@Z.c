/*
 * XREFs of ?deallocate@?$allocator@VStoredFailureInfo@wil@@@std@@QEAAXQEAVStoredFailureInfo@wil@@_K@Z @ 0x1800B52B0
 * Callers:
 *     _std::vector_wil::StoredFailureInfo_std::allocator_wil::StoredFailureInfo___::_Emplace_reallocate_wil::FailureInfo_const_&__::_1_::catch$0 @ 0x180266301 (_std--vector_wil--StoredFailureInfo_std--allocator_wil--StoredFailureInfo___--_Emplace_reallocat.c)
 *     _std::vector_wil::StoredFailureInfo_std::allocator_wil::StoredFailureInfo___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x18026639C (_std--vector_wil--StoredFailureInfo_std--allocator_wil--StoredFailureInfo___--_Resize_reallocate.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<wil::StoredFailureInfo>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 168 * a3);
}
