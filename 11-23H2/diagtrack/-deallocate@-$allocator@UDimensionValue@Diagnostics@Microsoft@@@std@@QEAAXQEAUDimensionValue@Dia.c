/*
 * XREFs of ?deallocate@?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@QEAAXQEAUDimensionValue@Diagnostics@Microsoft@@_K@Z @ 0x180286FB0
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::DimensionValue_std::allocator_Microsoft::Diagnostics::DimensionValue___::_Emplace_reallocate_Microsoft::Diagnostics::DimensionValue__::_1_::catch$0 @ 0x180362D5C (_std--vector_Microsoft--Diagnostics--DimensionValue_std--allocator_Microsoft--Diagnostics--Dimen.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Microsoft::Diagnostics::DimensionValue>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 72 * a3);
}
