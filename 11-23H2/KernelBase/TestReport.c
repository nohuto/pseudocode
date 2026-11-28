/*
 * XREFs of TestReport @ 0x180078B70
 * Callers:
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip2@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@01@GAEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800BBE10 (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip.c)
 *     ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800BBFE0 (--$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@GAEBV.c)
 *     ?recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x1800DEE60 (-recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z.c)
 * Callees:
 *     TestControlReporting @ 0x18008B250 (TestControlReporting.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?GetCurrentSleepTime@TestExpirationTimer@details@tip2@@AEBAI_J@Z @ 0x1800D7A20 (-GetCurrentSleepTime@TestExpirationTimer@details@tip2@@AEBAI_J@Z.c)
 *     ?GetReportingHash@details@tip2@@YAIAEBUTipReportingInfo@@@Z @ 0x1800D7A64 (-GetReportingHash@details@tip2@@YAIAEBUTipReportingInfo@@@Z.c)
 *     ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z @ 0x1800D9A8C (-ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z.c)
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800DC40C (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

void __fastcall TestReport(tip2::details *this)
{
  bool v1; // di
  tip2::details *v2; // rbx
  const struct TipReportingInfo *v3; // rdx
  unsigned int ReportingHash; // eax
  __int64 QuadPart; // rcx
  unsigned int CurrentSleepTime; // eax
  tip2::details::TestReportingCache *v7; // rcx
  __int64 v8; // r10
  __int64 v9; // r11
  bool v10; // cf
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  LARGE_INTEGER PerformanceCounter; // [rsp+20h] [rbp-49h] BYREF
  _OWORD v18[8]; // [rsp+30h] [rbp-39h] BYREF

  v1 = 0;
  v2 = this;
  if ( this )
  {
    PerformanceCounter.QuadPart = 0LL;
    RtlQueryPerformanceCounter(&PerformanceCounter);
    ReportingHash = tip2::details::GetReportingHash(v2, v3);
    QuadPart = PerformanceCounter.QuadPart;
    *((_DWORD *)v2 + 26) = ReportingHash;
    CurrentSleepTime = tip2::details::TestExpirationTimer::GetCurrentSleepTime(
                         (tip2::details::TestExpirationTimer *)tip2::details::g_ptestExpirationTimer,
                         QuadPart);
    if ( CurrentSleepTime < v8 )
      v8 -= CurrentSleepTime;
    if ( v9 >= v8 )
      LODWORD(v9) = v8;
    v10 = *((_DWORD *)v2 + 27) < 0x100u;
    *((_DWORD *)v2 + 25) = v8 - v9;
    if ( !v10 && (*((_DWORD *)v2 + 4) & 0x600) == 0x200 )
      *((_DWORD *)v2 + 27) = *((unsigned __int8 *)v2 + 108);
    if ( (*((_DWORD *)v2 + 9) & 0x200000) == 0 )
    {
      memset_0(v18, 0, 0x78uLL);
      v11 = *((_OWORD *)v2 + 1);
      v18[0] = *(_OWORD *)v2;
      v12 = *((_OWORD *)v2 + 2);
      v18[1] = v11;
      v13 = *((_OWORD *)v2 + 3);
      v18[2] = v12;
      v14 = *((_OWORD *)v2 + 4);
      v18[3] = v13;
      v15 = *((_OWORD *)v2 + 5);
      v18[4] = v14;
      v16 = *((_OWORD *)v2 + 6);
      v2 = (tip2::details *)v18;
      v18[5] = v15;
      v18[6] = v16;
    }
    if ( tip2::details::g_testSuspendReportingCounter )
      *((_DWORD *)v2 + 9) |= 0x400000u;
    else
      v1 = tip2::details::TestReportingCache::TestReport(v7, v2);
    tip2::details::TipTelemetryReporter::ReportTestResult(v1, v2);
  }
  else
  {
    TestControlReporting();
  }
}
