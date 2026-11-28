/*
 * XREFs of ??$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801886C8
 * Callers:
 *     ??$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180188354 (--$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@-$vector@UPrivacyGuardRep.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x18018831C (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 */

Microsoft::Diagnostics::PrivacyGuardReportItem *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::PrivacyGuardReportItem *>(
        _QWORD *a1,
        _QWORD *a2,
        Microsoft::Diagnostics::PrivacyGuardReportItem *a3)
{
  _QWORD *v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 7;
    v5 = (char *)(a3 - (Microsoft::Diagnostics::PrivacyGuardReportItem *)a1);
    do
    {
      *(_OWORD *)a3 = *(_OWORD *)(v4 - 7);
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 40) = 0LL;
      a3 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)((char *)a3 + 64);
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 24) = 0LL;
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 16) = 0LL;
      *(_OWORD *)((char *)v4 + (_QWORD)v5 - 40) = *(_OWORD *)(v4 - 5);
      *(_OWORD *)((char *)v4 + (_QWORD)v5 - 24) = *(_OWORD *)(v4 - 3);
      *(v4 - 3) = 0LL;
      *(v4 - 2) = 7LL;
      *((_WORD *)v4 - 20) = 0;
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 8) = 0LL;
      *(_QWORD *)&v5[(_QWORD)v4] = 0LL;
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 8) = *(v4 - 1);
      *(_QWORD *)&v5[(_QWORD)v4] = *v4;
      *(v4 - 1) = 0LL;
      *v4 = 0LL;
      v4 += 8;
    }
    while ( v4 - 7 != a2 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(a3, a3);
  return a3;
}
