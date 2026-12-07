/*
 * XREFs of ?allocate@?$allocator@VCbsLanguageFeature@@@std@@QEAAPEAVCbsLanguageFeature@@_K@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z
 *     ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

_QWORD *__fastcall std::allocator<CbsLanguageFeature>::allocate(__int64 a1, unsigned __int64 a2)
{
  if ( a2 > 0x155555555555555LL )
  {
    std::_Throw_bad_array_new_length();
  }
  return std::_Allocate<16,std::_Default_allocate_traits,0>(192 * a2);
}
