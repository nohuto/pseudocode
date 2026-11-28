/*
 * XREFs of _std::vector_re2::Regexp___std::allocator_re2::Regexp_____::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x180320292
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_re2::Regexp___std::allocator_re2::Regexp_____::_Resize_reallocate_std::_Value_init_tag__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 72), 8LL * *(_QWORD *)(a2 + 80));
  throw;
}
