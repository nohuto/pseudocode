/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x1800C23BC
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800BAB94 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     _lambda_034adcb0546cc357e2952f5051c98dc4_::operator() @ 0x18014F254 (_lambda_034adcb0546cc357e2952f5051c98dc4_--operator().c)
 *     _lambda_3bcbbe86dd85207384aec5fe6ae5f5db_::operator() @ 0x18014F3D4 (_lambda_3bcbbe86dd85207384aec5fe6ae5f5db_--operator().c)
 *     _lambda_824a4054f8d683351b89e7785b1240a3_::operator() @ 0x18014F52C (_lambda_824a4054f8d683351b89e7785b1240a3_--operator().c)
 *     _lambda_866d8afef02056c2979aa989b61011f9_::operator() @ 0x18014F608 (_lambda_866d8afef02056c2979aa989b61011f9_--operator().c)
 *     ?Invoke@?$delegate@U?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_952d8a377d4a770aaed54eb45df67559_@@@impl@winrt@@UEAAHPEAX0@Z @ 0x1801507E0 (-Invoke@-$delegate@U-$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Wind.c)
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x180156094 (-_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z.c)
 *     ??1?$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ @ 0x1805FC43C (--1-$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ.c)
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UCompositionCapabilities@Composition@UI@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@V_lambda_dcb18082e3d4eaa744216d5a457ce05a_@@@impl@winrt@@UEAAHPEAX0@Z @ 0x1805FFA90 (-Invoke@-$delegate@U-$TypedEventHandler@UCompositionCapabilities@Composition@UI@Windows@winrt@@U.c)
 *     ?invoke@?$variadic_delegate@V_lambda_f56b0d58419c4a1421ecd6dfaa18689b_@@XPEBVDeviceLostHelper@@@impl@winrt@@UEAAXAEBQEBVDeviceLostHelper@@@Z @ 0x180602F20 (-invoke@-$variadic_delegate@V_lambda_f56b0d58419c4a1421ecd6dfaa18689b_@@XPEBVDeviceLostHelper@@@.c)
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
