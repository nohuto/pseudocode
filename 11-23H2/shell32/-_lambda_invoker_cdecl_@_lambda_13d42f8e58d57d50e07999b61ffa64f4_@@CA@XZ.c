/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_13d42f8e58d57d50e07999b61ffa64f4_@@CA@XZ @ 0x180507B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x18019E700 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 */

void __fastcall _lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( InitOnceBeginInitialize(&`DesktopWallpaperTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      DesktopPersonalizationTelemetry::`vector deleting destructor'((DesktopPersonalizationTelemetry *)Context, 0);
  }
}
