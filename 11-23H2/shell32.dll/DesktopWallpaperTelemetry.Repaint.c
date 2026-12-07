/*
 * XREFs of ?Repaint@DesktopWallpaperTelemetry@@SAXXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall DesktopWallpaperTelemetry::Repaint(__int64 a1)
{
  _DWORD *v1; // rcx
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<DesktopWallpaperProvider>::get(
                   a1,
                   (void (__cdecl *)())_lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 4u )
  {
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)v1, (unsigned __int8 *)dword_18075EF4B, 0LL, 0LL, 2u, &v2);
  }
}
