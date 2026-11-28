/*
 * XREFs of ?deallocate@?$allocator@VCbsLanguageFeature@@@std@@QEAAXQEAVCbsLanguageFeature@@_K@Z @ 0x1800D3CF4
 * Callers:
 *     _std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature___::_Emplace_reallocate_CbsLanguageFeature__::_1_::catch$0 @ 0x18023FA13 (_std--vector_CbsLanguageFeature_std--allocator_CbsLanguageFeature___--_Emplace_reallocate_CbsLan.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<CbsLanguageFeature>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 192 * a3);
}
