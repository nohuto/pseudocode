/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18027C5E8
 * Callers:
 *     ??0?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180145D20 (--0-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardReportItem@.c)
 *     _std::vector_Microsoft::Diagnostics::PrivacyGuardReportItem_std::allocator_Microsoft::Diagnostics::PrivacyGuardReportItem___::vector_Microsoft::Diagnostics::PrivacyGuardReportItem_std::allocator_Microsoft::Diagnostics::PrivacyGuardReportItem____::_1_::dtor$0 @ 0x180354193 (_std--vector_Microsoft--Diagnostics--PrivacyGuardReportItem_std--allocator_Microsoft--Diagnostic.c)
 * Callees:
 *     ?_Tidy@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18013F334 (-_Tidy@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardReportI.c)
 */

void __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Tidy(v1);
}
