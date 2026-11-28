/*
 * XREFs of ?OnDeviceLost@DeviceLostHelper@@AEAAXXZ @ 0x18056CE30
 * Callers:
 *     wistd::__function::__func__lambda_b2bb27d36eb8611041a1675de0f1494f__void___cdecl(void)_::operator() @ 0x18056BF20 (wistd--__function--__func__lambda_b2bb27d36eb8611041a1675de0f1494f__void___cdecl(void)_--operato.c)
 * Callees:
 *     ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ @ 0x1800534C0 (-StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x1800A60E8 (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall DeviceLostHelper::OnDeviceLost(DeviceLostHelper *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  DeviceLostHelper *v4; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-30h] BYREF

  v2 = (_DWORD *)wil::details::static_lazy<DesktopWallpaperProvider>::get(
                   (__int64)this,
                   _lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 4u )
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_18069EFE1,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  DeviceLostHelper::StopWatchingCurrentDevice(this);
  v3 = *(_QWORD *)this;
  v4 = this;
  (*(void (__fastcall **)(__int64, DeviceLostHelper **))(*(_QWORD *)v3 + 24LL))(v3, &v4);
}
