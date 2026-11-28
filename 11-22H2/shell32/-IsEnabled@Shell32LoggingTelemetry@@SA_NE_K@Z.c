/*
 * XREFs of ?IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z @ 0x1801A5022
 * Callers:
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x1801A51EC (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ??$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0AEAKAEAY0BAE@G$$QEA_N@Z @ 0x180347D5C (--$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0A.c)
 * Callees:
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x180034430 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 */

char __fastcall Shell32LoggingTelemetry::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax

  v1 = wil::details::static_lazy<Shell32LoggingTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v1, 0);
}
