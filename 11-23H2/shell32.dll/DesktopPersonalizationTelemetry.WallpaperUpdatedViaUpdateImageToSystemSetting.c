/*
 * XREFs of ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall DesktopPersonalizationTelemetry::WallpaperUpdatedViaUpdateImageToSystemSetting(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<DesktopPersonalizationLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_74b04fc8804a52d048babdf78391f8d5_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x400000000000LL) )
    {
      tlgWriteTransfer_EtwEventWriteTransfer(v2, (unsigned __int8 *)dword_1807606DE, 0LL, 0LL, 2u, &v3);
    }
  }
}
