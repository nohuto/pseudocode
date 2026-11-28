/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180228F54
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::TargetingRule_std::allocator_Microsoft::Diagnostics::TargetingRule___::vector_Microsoft::Diagnostics::TargetingRule_std::allocator_Microsoft::Diagnostics::TargetingRule____::_1_::dtor$1 @ 0x180323ABA (_std--vector_Microsoft--Diagnostics--TargetingRule_std--allocator_Microsoft--Diagno_ea_180323ABA.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::TargetingRule>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::TargetingRule>>(
        __int64 *a1)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(*a1, a1[1]);
}
