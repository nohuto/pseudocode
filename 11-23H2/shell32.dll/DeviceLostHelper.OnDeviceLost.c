/*
 * XREFs of ?OnDeviceLost@DeviceLostHelper@@AEAAXXZ
 * Callers:
 *     wistd::__function::__func__lambda_b2bb27d36eb8611041a1675de0f1494f__void___cdecl(void)_::operator()
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z
 *     ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall DeviceLostHelper::OnDeviceLost(DeviceLostHelper *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  DeviceLostHelper *v4; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+38h] [rbp-30h] BYREF

  v2 = (_DWORD *)wil::details::static_lazy<DesktopWallpaperProvider>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 4u )
  {
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)v2, (unsigned __int8 *)dword_180760331, 0LL, 0LL, 2u, &v5);
  }
  DeviceLostHelper::StopWatchingCurrentDevice(this);
  v3 = *(_QWORD *)this;
  v4 = this;
  (*(void (__fastcall **)(__int64, DeviceLostHelper **))(*(_QWORD *)v3 + 24LL))(v3, &v4);
}
