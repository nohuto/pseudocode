/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_24fe894bbe862470a274f72532562200_@@CAXXZ @ 0x180276EC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x1801EDE30 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 */

void _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( InitOnceBeginInitialize(&`Shell32LoggingTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      DesktopPersonalizationTelemetry::`vector deleting destructor'((DesktopPersonalizationTelemetry *)Context, 0);
  }
}
