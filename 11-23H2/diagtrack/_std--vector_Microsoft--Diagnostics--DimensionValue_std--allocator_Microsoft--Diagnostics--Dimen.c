/*
 * XREFs of _std::vector_Microsoft::Diagnostics::DimensionValue_std::allocator_Microsoft::Diagnostics::DimensionValue___::_Emplace_reallocate_Microsoft::Diagnostics::DimensionValue__::_1_::catch$0 @ 0x180362D5C
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x18027CF04 (--$_Destroy_range@V-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensi.c)
 *     ?deallocate@?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@QEAAXQEAUDimensionValue@Diagnostics@Microsoft@@_K@Z @ 0x180286FB0 (-deallocate@-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@QEAAXQEAUDimensionValue@Dia.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::DimensionValue_std::allocator_Microsoft::Diagnostics::DimensionValue___::_Emplace_reallocate_Microsoft::Diagnostics::DimensionValue__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DimensionValue>>(
    *(Microsoft::Diagnostics::DimensionValue **)(a2 + 112),
    *(Microsoft::Diagnostics::DimensionValue **)(a2 + 136));
  std::allocator<Microsoft::Diagnostics::DimensionValue>::deallocate(v3, *(char **)(a2 + 32), *(_QWORD *)(a2 + 120));
  throw;
}
