/*
 * XREFs of _std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature___::_Emplace_reallocate_CbsLanguageFeature__::_1_::catch$0 @ 0x18023FA13
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXPEAVCbsLanguageFeature@@0@Z @ 0x1800D1954 (-_Destroy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXPEAVC.c)
 *     ?deallocate@?$allocator@VCbsLanguageFeature@@@std@@QEAAXQEAVCbsLanguageFeature@@_K@Z @ 0x1800D3CF4 (-deallocate@-$allocator@VCbsLanguageFeature@@@std@@QEAAXQEAVCbsLanguageFeature@@_K@Z.c)
 */

void __fastcall __noreturn std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature___::_Emplace_reallocate_CbsLanguageFeature__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<CbsLanguageFeature>::_Destroy(a1, *(_QWORD **)(a2 + 112), *(_QWORD **)(a2 + 32));
  std::allocator<CbsLanguageFeature>::deallocate(v3, *(char **)(a2 + 40), *(_QWORD *)(a2 + 120));
  throw;
}
