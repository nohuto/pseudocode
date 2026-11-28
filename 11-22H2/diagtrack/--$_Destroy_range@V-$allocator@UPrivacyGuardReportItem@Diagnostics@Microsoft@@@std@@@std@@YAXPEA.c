/*
 * XREFs of ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801896EC
 * Callers:
 *     ?_Tidy@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18013F334 (-_Tidy@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardReportI.c)
 *     ??$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180189724 (--$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@-$vector@UPrivacyGuardRep.c)
 *     ??$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x180189A98 (--$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGu.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180189C50 (--1-$_Uninitialized_backout_al@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@.c)
 *     ??$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x18027C4C8 (--$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGu.c)
 *     _std::vector_Microsoft::Diagnostics::PrivacyGuardReportItem_std::allocator_Microsoft::Diagnostics::PrivacyGuardReportItem___::_Emplace_reallocate_Microsoft::Diagnostics::PrivacyGuardReportItem__::_1_::catch$4 @ 0x180356E4A (_std--vector_Microsoft--Diagnostics--PrivacyGuardReportItem_std--allocator_Microsof_ea_180356E4A.c)
 * Callees:
 *     ??1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180189C64 (--1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(
        Microsoft::Diagnostics::PrivacyGuardReportItem *this,
        Microsoft::Diagnostics::PrivacyGuardReportItem *a2)
{
  Microsoft::Diagnostics::PrivacyGuardReportItem *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::PrivacyGuardReportItem::~PrivacyGuardReportItem(v3);
      v3 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)((char *)v3 + 64);
    }
    while ( v3 != a2 );
  }
}
