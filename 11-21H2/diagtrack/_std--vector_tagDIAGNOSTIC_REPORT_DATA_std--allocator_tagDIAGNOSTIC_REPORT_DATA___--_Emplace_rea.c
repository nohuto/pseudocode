/*
 * XREFs of _std::vector_tagDIAGNOSTIC_REPORT_DATA_std::allocator_tagDIAGNOSTIC_REPORT_DATA___::_Emplace_reallocate_tagDIAGNOSTIC_REPORT_DATA__::_1_::catch$0 @ 0x180320214
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_tagDIAGNOSTIC_REPORT_DATA_std::allocator_tagDIAGNOSTIC_REPORT_DATA___::_Emplace_reallocate_tagDIAGNOSTIC_REPORT_DATA__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 88), 8064LL * *(_QWORD *)(a2 + 80));
  throw;
}
