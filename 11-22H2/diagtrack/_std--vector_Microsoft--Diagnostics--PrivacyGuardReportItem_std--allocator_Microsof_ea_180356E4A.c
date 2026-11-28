/*
 * XREFs of _std::vector_Microsoft::Diagnostics::PrivacyGuardReportItem_std::allocator_Microsoft::Diagnostics::PrivacyGuardReportItem___::_Emplace_reallocate_Microsoft::Diagnostics::PrivacyGuardReportItem__::_1_::catch$4 @ 0x180356E4A
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801896EC (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::PrivacyGuardReportItem_std::allocator_Microsoft::Diagnostics::PrivacyGuardReportItem___::_Emplace_reallocate_Microsoft::Diagnostics::PrivacyGuardReportItem__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(
    *(Microsoft::Diagnostics::PrivacyGuardReportItem **)(a2 + 112),
    *(Microsoft::Diagnostics::PrivacyGuardReportItem **)(a2 + 120));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), *(_QWORD *)(a2 + 136) << 6);
  throw;
}
