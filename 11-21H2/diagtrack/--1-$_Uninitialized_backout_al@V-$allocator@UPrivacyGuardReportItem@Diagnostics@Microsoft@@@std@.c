/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180268040
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::PrivacyGuardReportItem_std::allocator_Microsoft::Diagnostics::PrivacyGuardReportItem___::_Ucopy_Microsoft::Diagnostics::PrivacyGuardReportItem____::_1_::dtor$0 @ 0x180326FCD (_std--vector_Microsoft--Diagnostics--PrivacyGuardReportItem_std--allocator_Microsof_ea_180326FCD.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(
        __int64 *a1)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(*a1, a1[1]);
}
