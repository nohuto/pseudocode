/*
 * XREFs of TestReport @ 0x18011D6C0
 * Callers:
 *     ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x18010038C (--$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4Tes.c)
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip2@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x18010665C (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip.c)
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x18014ABD0 (-evaluate_and_report@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z.c)
 *     ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z @ 0x18014B2AC (-on_result@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z.c)
 *     ?recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x1801774F4 (-recover_test_data@details@tip2@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z.c)
 * Callees:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180073310 (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z @ 0x18011C7F0 (-ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z.c)
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D150 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __fastcall TestReport(struct TipReportingInfo *a1)
{
  struct TipReportingInfo *v1; // rbx
  int v2; // r8d
  int v3; // edx
  int v4; // eax
  char *v5; // rcx
  char i; // al
  LARGE_INTEGER v7; // rcx
  __int64 v8; // r9
  LONGLONG v9; // rax
  bool v10; // cc
  __int64 v11; // r11
  __int64 v12; // rdx
  __int64 v13; // r8
  LONGLONG v14; // rax
  unsigned int v15; // edx
  __int64 v16; // rax
  unsigned int v17; // eax
  tip2::details::TestReportingCache *v18; // rcx
  int v19; // eax
  int v20; // eax
  __int128 v21; // xmm0
  char v22; // al
  LARGE_INTEGER PerformanceCounter; // [rsp+20h] [rbp-49h] BYREF
  __int128 v24; // [rsp+30h] [rbp-39h] BYREF
  __int128 v25; // [rsp+40h] [rbp-29h]
  __int128 v26; // [rsp+50h] [rbp-19h]
  __int128 v27; // [rsp+60h] [rbp-9h]
  __int128 v28; // [rsp+70h] [rbp+7h]
  __int128 v29; // [rsp+80h] [rbp+17h]
  __int128 v30; // [rsp+90h] [rbp+27h]
  __int128 v31; // [rsp+A0h] [rbp+37h]

  v1 = a1;
  if ( !a1 )
  {
    if ( tip2::details::g_pshutdownTestReporter )
      tip2::details::ShutdownTestReporter::SaveCachedResults(0LL);
    return;
  }
  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  v2 = *((unsigned __int8 *)v1 + 40);
  v3 = 16777619
     * ((*((_DWORD *)v1 + 9) >> 10) & 1 ^ (16777619
                                         * (*((unsigned __int16 *)v1 + 21) ^ (16777619
                                                                            * (v2 ^ (16777619
                                                                                   * (*(_DWORD *)v1 ^ 0x811C9DC5)))))));
  if ( (_BYTE)v2 == 3 )
  {
    v4 = *((_DWORD *)v1 + 20);
    if ( v4 < 0 )
    {
      v5 = (char *)*((_QWORD *)v1 + 11);
      v3 = 16777619 * (v3 ^ v4);
      if ( v5 )
      {
        for ( i = *v5; *v5; i = *v5 )
        {
          ++v5;
          v3 = 16777619 * (v3 ^ i);
        }
      }
    }
  }
  v7 = PerformanceCounter;
  v8 = *((unsigned int *)v1 + 16);
  v9 = PerformanceCounter.QuadPart - *((_QWORD *)v1 + 7);
  v10 = *((_QWORD *)v1 + 7) <= PerformanceCounter.QuadPart;
  *((_DWORD *)v1 + 26) = v3;
  if ( !v10 )
    v9 = 0LL;
  v11 = *((_QWORD *)tip2::details::g_ptestExpirationTimer + 5);
  v12 = *((_QWORD *)tip2::details::g_ptestExpirationTimer + 4);
  v13 = v9 / v11;
  if ( !v12 )
    goto LABEL_16;
  v14 = v7.QuadPart - v12;
  if ( v7.QuadPart < v12 )
    v14 = 0LL;
  v15 = *((_DWORD *)tip2::details::g_ptestExpirationTimer + 1);
  v16 = *(unsigned int *)tip2::details::g_ptestExpirationTimer + v14 / v11;
  if ( v16 > v15 + (v15 >> 2) )
    v17 = v16 - v15;
  else
LABEL_16:
    v17 = *(_DWORD *)tip2::details::g_ptestExpirationTimer;
  if ( v17 < v13 )
    v13 -= v17;
  v18 = (tip2::details::TestReportingCache *)*((unsigned int *)v1 + 27);
  if ( v8 >= v13 )
    LODWORD(v8) = v13;
  *((_DWORD *)v1 + 25) = v13 - v8;
  if ( (unsigned int)v18 >= 0x100 )
  {
    v19 = *((_DWORD *)v1 + 4);
    if ( (v19 & 0x400) == 0 && (v19 & 0x200) != 0 )
      *((_DWORD *)v1 + 27) = (unsigned __int8)v18;
  }
  v20 = *((_DWORD *)v1 + 9);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( (v20 & 0x200000) == 0 )
  {
    v25 = *((_OWORD *)v1 + 1);
    v27 = *((_OWORD *)v1 + 3);
    v29 = *((_OWORD *)v1 + 5);
LABEL_29:
    v24 = *(_OWORD *)v1;
    v26 = *((_OWORD *)v1 + 2);
    v28 = *((_OWORD *)v1 + 4);
    v21 = *((_OWORD *)v1 + 6);
    v1 = (struct TipReportingInfo *)&v24;
    v30 = v21;
    goto LABEL_30;
  }
  if ( (v20 & 0x800000) == 0 )
  {
    v25 = *((_OWORD *)v1 + 1);
    v27 = *((_OWORD *)v1 + 3);
    v29 = *((_OWORD *)v1 + 5);
    *(_QWORD *)&v31 = *((_QWORD *)v1 + 14);
    goto LABEL_29;
  }
LABEL_30:
  v22 = 0;
  if ( tip2::details::g_testSuspendReportingCounter )
    *((_DWORD *)v1 + 9) |= 0x400000u;
  else
    v22 = tip2::details::TestReportingCache::TestReport(v18, v1);
  tip2::details::TipTelemetryReporter::ReportTestResult(v22, v1);
}
