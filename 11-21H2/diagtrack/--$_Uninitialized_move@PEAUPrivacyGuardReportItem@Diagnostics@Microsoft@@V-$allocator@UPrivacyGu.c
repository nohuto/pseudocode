/*
 * XREFs of ??$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x180272528
 * Callers:
 *     ??$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180271FF0 (--$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@-$vector@UPrivacyGuardRep.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x180267EB8 (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 */

_OWORD *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::PrivacyGuardReportItem *>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  _OWORD *v3; // rbx
  char *v4; // r8
  __int64 v5; // rax

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = (char *)a3 - a1;
    v5 = a1 + 16;
    do
    {
      *v3 = *(_OWORD *)(v5 - 16);
      *(_QWORD *)&v4[v5 + 16] = 0LL;
      v3 += 3;
      *(_QWORD *)&v4[v5 + 24] = 0LL;
      *(_OWORD *)&v4[v5] = *(_OWORD *)v5;
      *(_OWORD *)&v4[v5 + 16] = *(_OWORD *)(v5 + 16);
      *(_QWORD *)(v5 + 16) = 0LL;
      *(_QWORD *)(v5 + 24) = 7LL;
      *(_WORD *)v5 = 0;
      v5 += 48LL;
    }
    while ( v5 - 16 != a2 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>((__int64)v3, (__int64)v3);
  return v3;
}
