/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ
 * Callers:
 *     ??1?$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ
 *     ??1CWallpaperRenderer@@QEAA@XZ
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z
 *     ?Invoke@?$delegate@U?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_952d8a377d4a770aaed54eb45df67559_@@@impl@winrt@@UEAAHPEAX0@Z
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UCompositionCapabilities@Composition@UI@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@V_lambda_dcb18082e3d4eaa744216d5a457ce05a_@@@impl@winrt@@UEAAHPEAX0@Z
 *     ?invoke@?$variadic_delegate@V_lambda_f56b0d58419c4a1421ecd6dfaa18689b_@@XPEBVDeviceLostHelper@@@impl@winrt@@UEAAXAEBQEBVDeviceLostHelper@@@Z
 *     _lambda_034adcb0546cc357e2952f5051c98dc4_::operator()
 *     _lambda_3bcbbe86dd85207384aec5fe6ae5f5db_::operator()
 *     _lambda_824a4054f8d683351b89e7785b1240a3_::operator()
 *     _lambda_866d8afef02056c2979aa989b61011f9_::operator()
 * Callees:
 *     ?NonDelegatingRelease@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAAIXZ
 */

__int64 __fastcall winrt::com_ptr<Wallpaper2>::unconditional_release_ref(volatile __int64 **a1)
{
  volatile __int64 *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::NonDelegatingRelease(v2);
}
