/*
 * XREFs of ?TryInit@CWatsonErrorReporting@BlackScreenDiagnostics@@AEAA_NXZ
 * Callers:
 *     ?CollectCurrentProcessHeapDump@CWatsonErrorReporting@BlackScreenDiagnostics@@QEAAXXZ
 *     ?QueueReportForSubmission@CWatsonErrorReporting@BlackScreenDiagnostics@@QEAA?AW4_WER_SUBMIT_RESULT@@XZ
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 *     ?SetReportParameter@CWatsonErrorReporting@BlackScreenDiagnostics@@QEAAXKPEBG@Z
 * Callees:
 *     ?copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEAG_K_K@Z
 *     __security_check_cookie
 *     memset_0
 */

bool __fastcall BlackScreenDiagnostics::CWatsonErrorReporting::TryInit(HREPORT *phReportHandle)
{
  HREPORT v3; // r8
  const WCHAR *v4; // rcx
  _WER_REPORT_INFORMATION pReportInformation; // [rsp+20h] [rbp-8B8h] BYREF

  if ( !*phReportHandle )
  {
    if ( !*((_BYTE *)phReportHandle + 8) )
    {
      return 0;
    }
    memset_0(&pReportInformation, 0, sizeof(pReportInformation));
    v3 = phReportHandle[8];
    pReportInformation.dwSize = 2208;
    std::wstring::copy(phReportHandle + 6, pReportInformation.wzFriendlyEventName, (unsigned __int64)v3);
    std::wstring::copy(phReportHandle + 10, pReportInformation.wzDescription, (unsigned __int64)phReportHandle[12]);
    v4 = (const WCHAR *)(phReportHandle + 2);
    if ( (unsigned __int64)phReportHandle[5] >= 8 )
    {
      v4 = *(const WCHAR **)v4;
    }
    if ( WerReportCreate(v4, WerReportCritical, &pReportInformation, phReportHandle) < 0 )
    {
      *phReportHandle = 0LL;
    }
  }
  return *phReportHandle != 0LL;
}
