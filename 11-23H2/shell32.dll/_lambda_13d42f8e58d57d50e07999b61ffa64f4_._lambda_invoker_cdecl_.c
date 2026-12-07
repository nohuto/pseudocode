/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_13d42f8e58d57d50e07999b61ffa64f4_@@CA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z
 *     __security_check_cookie
 */

void __fastcall _lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( InitOnceBeginInitialize(&`DesktopWallpaperTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
    {
      DesktopPersonalizationTelemetry::`vector deleting destructor'((DesktopPersonalizationTelemetry *)Context, 0);
    }
  }
}
