/*
 * XREFs of wil::details::lambda_call__lambda_74afa35446d179c51bc1d33b6e3bff04___::_lambda_call__lambda_74afa35446d179c51bc1d33b6e3bff04___ @ 0x1801F4C00
 * Callers:
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801FCCE0 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_1_::dtor$1 @ 0x18035BBE2 (_Microsoft--Diagnostics--UtcApiManager--FetchReportData_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801334A4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_74afa35446d179c51bc1d33b6e3bff04___::_lambda_call__lambda_74afa35446d179c51bc1d33b6e3bff04___(
        __int64 a1)
{
  _QWORD *v1; // rax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( (unsigned __int64)(*v1 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x140C,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v2);
  }
}
