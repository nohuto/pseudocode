/*
 * XREFs of ??0?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012BF5C
 * Callers:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B924 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Ucopy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU234@00@Z @ 0x180267EF4 (--$_Ucopy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@@-$vector@UPrivacyGuardReportItem@Di.c)
 *     ??1?$_Tidy_guard@V?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180268020 (--1-$_Tidy_guard@V-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyG.c)
 *     ?_Buy_raw@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180268350 (-_Buy_raw@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardRepo.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = *a2;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Buy_raw(a1, 0xAAAAAAAAAAAAAAABuLL * ((v4 - v3) >> 4));
    v6 = a1;
    a1[1] = std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Ucopy<Microsoft::Diagnostics::PrivacyGuardReportItem *>(
              a1,
              v3,
              v4,
              *a1);
    v6 = 0LL;
    std::_Tidy_guard<std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>>(&v6);
  }
  return a1;
}
