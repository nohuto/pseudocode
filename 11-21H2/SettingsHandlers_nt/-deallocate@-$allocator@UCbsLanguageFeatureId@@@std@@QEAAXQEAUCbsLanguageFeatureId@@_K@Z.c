/*
 * XREFs of ?deallocate@?$allocator@UCbsLanguageFeatureId@@@std@@QEAAXQEAUCbsLanguageFeatureId@@_K@Z @ 0x1800D3C94
 * Callers:
 *     _std::vector_CbsLanguageFeatureId_std::allocator_CbsLanguageFeatureId___::_Emplace_reallocate_CbsLanguageFeatureId__::_1_::catch$0 @ 0x18023FA74 (_std--vector_CbsLanguageFeatureId_std--allocator_CbsLanguageFeatureId___--_Emplace_reallocate_Cb.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<CbsLanguageFeatureId>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 24 * a3);
}
