/*
 * XREFs of ??$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x18027C4C8
 * Callers:
 *     ??0?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180145D20 (--0-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardReportItem@.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801896EC (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::PrivacyGuardReportItem *__fastcall std::_Uninitialized_copy<Microsoft::Diagnostics::PrivacyGuardReportItem *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::PrivacyGuardReportItem *a3)
{
  __int64 i; // rsi

  for ( i = a1; i != a2; i += 64LL )
  {
    *(_OWORD *)a3 = *(_OWORD *)i;
    std::wstring::wstring((_QWORD *)a3 + 2, i + 16);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      (_QWORD *)a3 + 6,
      (_QWORD *)(i + 48));
    a3 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)((char *)a3 + 64);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(a3, a3);
  return a3;
}
