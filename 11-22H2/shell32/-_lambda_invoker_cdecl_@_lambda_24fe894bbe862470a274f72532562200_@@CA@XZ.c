/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_24fe894bbe862470a274f72532562200_@@CA@XZ @ 0x1801A4950
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x18019E290 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`Shell32LoggingTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)DesktopPersonalizationTelemetry::`vector deleting destructor'(
                             (DesktopPersonalizationTelemetry *)Context,
                             0);
  }
  return result;
}
