/*
 * XREFs of ?Submitting@DesktopWallpaperTelemetry@@SAXXZ @ 0x1800BE5B4
 * Callers:
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x1800C0E04 (-SubmitVisuals@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x18007C2F8 (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

void __fastcall DesktopWallpaperTelemetry::Submitting(__int64 a1)
{
  _DWORD *v1; // rcx
  _BYTE v2[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<DesktopWallpaperProvider>::get(
                   a1,
                   (void (__cdecl *)())_lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 4u )
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)v1,
      (unsigned __int8 *)dword_1807602FF,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v2);
}
