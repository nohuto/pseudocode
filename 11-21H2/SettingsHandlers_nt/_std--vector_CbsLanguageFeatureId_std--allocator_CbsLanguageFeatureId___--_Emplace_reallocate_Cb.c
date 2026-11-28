/*
 * XREFs of _std::vector_CbsLanguageFeatureId_std::allocator_CbsLanguageFeatureId___::_Emplace_reallocate_CbsLanguageFeatureId__::_1_::catch$0 @ 0x18023FA74
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@UCbsLanguageFeatureId@@@std@@QEAAXQEAUCbsLanguageFeatureId@@_K@Z @ 0x1800D3C94 (-deallocate@-$allocator@UCbsLanguageFeatureId@@@std@@QEAAXQEAUCbsLanguageFeatureId@@_K@Z.c)
 */

void __fastcall __noreturn std::vector_CbsLanguageFeatureId_std::allocator_CbsLanguageFeatureId___::_Emplace_reallocate_CbsLanguageFeatureId__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<CbsLanguageFeatureId>::deallocate(a1, *(char **)(a2 + 88), *(_QWORD *)(a2 + 80));
  throw;
}
