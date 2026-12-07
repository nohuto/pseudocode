/*
 * XREFs of ?QueueReportForSubmission@CWatsonErrorReporting@BlackScreenDiagnostics@@QEAA?AW4_WER_SUBMIT_RESULT@@XZ
 * Callers:
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     ?TryInit@CWatsonErrorReporting@BlackScreenDiagnostics@@AEAA_NXZ
 */

__int64 __fastcall BlackScreenDiagnostics::CWatsonErrorReporting::QueueReportForSubmission(HREPORT *this)
{
  _WER_SUBMIT_RESULT pSubmitResult; // [rsp+38h] [rbp+10h] BYREF

  pSubmitResult = WerSubmitResultMax;
  if ( BlackScreenDiagnostics::CWatsonErrorReporting::TryInit(this) )
  {
    WerReportSubmit(*this, WerConsentNotAsked, 4u, &pSubmitResult);
  }
  return (unsigned int)pSubmitResult;
}
