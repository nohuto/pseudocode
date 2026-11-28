/*
 * XREFs of ?Repaint@DesktopWallpaperTelemetry@@SAXXZ @ 0x1805328CC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x1800A60E8 (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall DesktopWallpaperTelemetry::Repaint(__int64 a1)
{
  _DWORD *v1; // rcx
  _BYTE v2[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<DesktopWallpaperProvider>::get(
                   a1,
                   _lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 4u )
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)v1,
      (unsigned __int8 *)dword_18069D6C2,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v2);
}
