/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18027F8F0
 * Callers:
 *     _std::_Uninitialized_copy_Microsoft::Diagnostics::DimensionValue___std::allocator_Microsoft::Diagnostics::DimensionValue____::_1_::dtor$0 @ 0x180366265 (_std--_Uninitialized_copy_Microsoft--Diagnostics--DimensionValue___std--allocator_Microsoft--Dia.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::DimensionValue>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::DimensionValue>>(
        Microsoft::Diagnostics::DimensionValue **a1)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DimensionValue>>(*a1, a1[1]);
}
