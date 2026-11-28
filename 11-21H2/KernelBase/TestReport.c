/*
 * XREFs of TestReport @ 0x180032840
 * Callers:
 *     ??$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x180032F88 (--$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV-$.c)
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x180061E14 (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@.c)
 * Callees:
 *     ?GetCurrentSleepTime@TestExpirationTimer@details@tip@@AEBAI_J@Z @ 0x1800327F8 (-GetCurrentSleepTime@TestExpirationTimer@details@tip@@AEBAI_J@Z.c)
 *     ?ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z @ 0x1800329F4 (-ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z.c)
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180032B44 (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800330B4 (-SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

void __fastcall TestReport(struct TipReportingInfo *a1)
{
  struct TipReportingInfo *v1; // rbx
  int v2; // r8d
  int v3; // edx
  int v4; // eax
  char *v5; // rcx
  char v6; // al
  __int64 QuadPart; // rcx
  unsigned int CurrentSleepTime; // eax
  tip::details::TestReportingCache *v9; // rcx
  __int64 v10; // r10
  __int64 v11; // r11
  bool v12; // cf
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  bool v20; // al
  LARGE_INTEGER PerformanceCounter; // [rsp+20h] [rbp-49h] BYREF
  _OWORD v22[7]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+37h]

  v1 = a1;
  if ( a1 )
  {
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
          while ( 1 )
          {
            v6 = *v5;
            if ( !*v5 )
              break;
            ++v5;
            v3 = 16777619 * (v3 ^ v6);
          }
        }
      }
    }
    QuadPart = PerformanceCounter.QuadPart;
    *((_DWORD *)v1 + 26) = v3;
    CurrentSleepTime = tip::details::TestExpirationTimer::GetCurrentSleepTime(
                         (tip::details::TestExpirationTimer *)tip::details::g_ptestExpirationTimer,
                         QuadPart);
    if ( CurrentSleepTime < v10 )
      v10 -= CurrentSleepTime;
    if ( v11 >= v10 )
      LODWORD(v11) = v10;
    v12 = *((_DWORD *)v1 + 27) < 0x100u;
    *((_DWORD *)v1 + 25) = v10 - v11;
    if ( !v12 && (*((_DWORD *)v1 + 4) & 0x600) == 0x200 )
      *((_DWORD *)v1 + 27) = *((unsigned __int8 *)v1 + 108);
    if ( (*((_DWORD *)v1 + 9) & 0x200000) == 0 )
    {
      v13 = *(_OWORD *)v1;
      v14 = *((_OWORD *)v1 + 1);
      v23 = 0LL;
      v22[0] = v13;
      v15 = *((_OWORD *)v1 + 2);
      v22[1] = v14;
      v16 = *((_OWORD *)v1 + 3);
      v22[2] = v15;
      v17 = *((_OWORD *)v1 + 4);
      v22[3] = v16;
      v18 = *((_OWORD *)v1 + 5);
      v22[4] = v17;
      v19 = *((_OWORD *)v1 + 6);
      v1 = (struct TipReportingInfo *)v22;
      v22[5] = v18;
      v22[6] = v19;
    }
    v20 = tip::details::TestReportingCache::TestReport(v9, v1);
    tip::details::TipTelemetryReporter::ReportTestResult(v20, v1);
  }
  else if ( tip::details::g_pshutdownTestReporter )
  {
    tip::details::ShutdownTestReporter::SaveCachedResults(0LL);
  }
}
