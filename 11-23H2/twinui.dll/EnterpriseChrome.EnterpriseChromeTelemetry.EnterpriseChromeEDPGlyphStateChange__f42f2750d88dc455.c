/*
 * XREFs of ??$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAX$$QEAW4BadgeState@@$$QEA_N@Z
 * Callers:
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator()
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeState@@_N@Z
 *     ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z
 *     atexit
 */

char __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState,bool>(
        int *a1,
        unsigned __int8 *a2)
{
  char result; // al
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+50h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+20h] BYREF

  result = EnterpriseChrome::EnterpriseChromeTelemetry::IsEnabled((char)a1);
  if ( result )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(
           &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper,
           0,
           &fPending,
           &Context) )
    {
      if ( fPending )
      {
        v6 = &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper;
        Context = &qword_180553500;
        qword_180553500 = (__int64)&TabletModeControllerTelemetry::`vftable';
        atexit(_lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
        v7 = 0;
        wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v6);
      }
    }
    return EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(v5, *a1, *a2);
  }
  return result;
}
