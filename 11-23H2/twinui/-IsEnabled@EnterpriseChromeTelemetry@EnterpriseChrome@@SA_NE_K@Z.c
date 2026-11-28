/*
 * XREFs of ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z @ 0x180224F68
 * Callers:
 *     ??$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAXAEBW4BadgeState@@AEA_N@Z @ 0x180223538 (--$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@Enterpri.c)
 *     ??$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAX$$QEAW4BadgeState@@$$QEA_N@Z @ 0x1802235E4 (--$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChro.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003ED58 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18008F018 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18009A9C8 (atexit.c)
 */

char __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::IsEnabled(char a1)
{
  _RTL_RUN_ONCE *v2; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+28h] [rbp-10h]
  BOOL v4; // [rsp+40h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v5; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v4) = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(
         &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper,
         0,
         &v4,
         (LPVOID *)&v5)
    && v4 )
  {
    v2 = &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper;
    v5 = (wil::TraceLoggingProvider *)&qword_180553500;
    qword_180553500 = (__int64)&TabletModeControllerTelemetry::`vftable';
    atexit(_lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
    v3 = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v2);
  }
  return wil::TraceLoggingProvider::IsEnabled_(v5, 0);
}
