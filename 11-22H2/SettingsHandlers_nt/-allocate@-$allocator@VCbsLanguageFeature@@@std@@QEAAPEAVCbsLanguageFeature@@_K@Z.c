/*
 * XREFs of ?allocate@?$allocator@VCbsLanguageFeature@@@std@@QEAAPEAVCbsLanguageFeature@@_K@Z @ 0x1800D2364
 * Callers:
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800C8FA0 (--$_Emplace_reallocate@AEBVCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsL.c)
 *     ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z @ 0x1800C9330 (--$_Emplace_reallocate@VCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLang.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180028D90 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::allocator<CbsLanguageFeature>::allocate(__int64 a1, unsigned __int64 a2)
{
  if ( a2 > 0x155555555555555LL )
    std::_Throw_bad_array_new_length();
  return std::_Allocate<16,std::_Default_allocate_traits,0>(192 * a2);
}
