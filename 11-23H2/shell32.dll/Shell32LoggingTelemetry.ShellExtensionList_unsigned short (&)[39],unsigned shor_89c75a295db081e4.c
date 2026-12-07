/*
 * XREFs of ??$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0AEAKAEAY0BAE@G$$QEA_N@Z
 * Callers:
 *     ?_PumpForCache@@YAXPEBG@Z
 * Callees:
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z
 *     ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z
 */

void __fastcall Shell32LoggingTelemetry::ShellExtensionList<unsigned short (&)[39],unsigned short (&)[39],unsigned long &,unsigned short (&)[260],bool>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        int *a3,
        const unsigned __int16 *a4,
        unsigned __int8 *a5)
{
  __int64 v9; // rcx
  Shell32LoggingTelemetry *v10; // rcx

  if ( Shell32LoggingTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<Shell32LoggingTelemetry>::get(
      v9,
      (void (__cdecl *)())_lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
    Shell32LoggingTelemetry::ShellExtensionList_(v10, a1, a2, *a3, a4, *a5);
  }
}
