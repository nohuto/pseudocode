/*
 * XREFs of _std::vector_re2::Splice_std::allocator_re2::Splice___::_Emplace_reallocate_re2::Regexp___&_re2::Regexp_____int__::_1_::catch$0 @ 0x18030CBC2
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_re2::Splice_std::allocator_re2::Splice___::_Emplace_reallocate_re2::Regexp_____re2::Regexp_____int__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 104), 24LL * *(_QWORD *)(a2 + 96));
  throw;
}
