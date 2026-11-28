/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x180052698
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x18005128C (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A3B4C (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 *     _lambda_075660a63cf684b5fb6f180c11728ebc_::operator() @ 0x1801332EC (_lambda_075660a63cf684b5fb6f180c11728ebc_--operator().c)
 *     _lambda_08fa7620e4077261dd1b833e378883cb_::operator() @ 0x1801333C8 (_lambda_08fa7620e4077261dd1b833e378883cb_--operator().c)
 *     _lambda_2cadb98d77a304b57e5f073df1933b52_::operator() @ 0x1801334A4 (_lambda_2cadb98d77a304b57e5f073df1933b52_--operator().c)
 *     ??1?$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ @ 0x18055E688 (--1-$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ.c)
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UCompositionCapabilities@Composition@UI@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@V_lambda_dcb18082e3d4eaa744216d5a457ce05a_@@@impl@winrt@@UEAAHPEAX0@Z @ 0x18056C950 (-Invoke@-$delegate@U-$TypedEventHandler@UCompositionCapabilities@Composition@UI@Windows@winrt@@U.c)
 *     ?invoke@?$variadic_delegate@V_lambda_f56b0d58419c4a1421ecd6dfaa18689b_@@XPEBVDeviceLostHelper@@@impl@winrt@@UEAAXAEBQEBVDeviceLostHelper@@@Z @ 0x18056D5B0 (-invoke@-$variadic_delegate@V_lambda_f56b0d58419c4a1421ecd6dfaa18689b_@@XPEBVDeviceLostHelper@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::com_ptr<Wallpaper2>::unconditional_release_ref(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::NonDelegatingRelease(v2);
}
