/*
 * XREFs of ?_Destroy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXPEAVCbsLanguageFeature@@0@Z @ 0x1800D1954
 * Callers:
 *     _std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature___::_Emplace_reallocate_CbsLanguageFeature__::_1_::catch$0 @ 0x18023FA13 (_std--vector_CbsLanguageFeature_std--allocator_CbsLanguageFeature___--_Emplace_reallocate_CbsLan.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::vector<CbsLanguageFeature>::_Destroy(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  return std::_Destroy_range<std::allocator<CbsLanguageFeature>>(a2, a3);
}
