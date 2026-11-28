/*
 * XREFs of ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x18018E578
 * Callers:
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077C64 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801133E4 (-_Tidy@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardReportI.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180194EC4 (--1-$_Uninitialized_backout_al@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@.c)
 *     ??$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1801DC2C0 (--$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@-$vector@UPrivacyGuardRep.c)
 *     ??$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801DC5E4 (--$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGu.c)
 *     ??$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1802B8EA0 (--$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@V-$allocator@UP.c)
 *     _std::vector_Microsoft::Diagnostics::PrivacyGuardReportItem_std::allocator_Microsoft::Diagnostics::PrivacyGuardReportItem___::_Emplace_reallocate_Microsoft::Diagnostics::PrivacyGuardReportItem__::_1_::catch$0 @ 0x1803670BD (_std--vector_Microsoft--Diagnostics--PrivacyGuardReportItem_std--allocator_Microsof_ea_1803670BD.c)
 * Callees:
 *     ??1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180152390 (--1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ.c)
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
