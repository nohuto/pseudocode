/*
 * XREFs of ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z
 *     ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z
 */

CbsLanguageFeature *__fastcall std::_Uninitialized_move<CbsLanguageFeature *>(
        __int64 a1,
        __int64 a2,
        CbsLanguageFeature *a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 192LL )
  {
    CbsLanguageFeature::CbsLanguageFeature((__int64)a3, i);
    a3 = (CbsLanguageFeature *)((char *)a3 + 192);
  }
  std::_Destroy_range<std::allocator<CbsLanguageFeature>>(a3, a3);
  return a3;
}
