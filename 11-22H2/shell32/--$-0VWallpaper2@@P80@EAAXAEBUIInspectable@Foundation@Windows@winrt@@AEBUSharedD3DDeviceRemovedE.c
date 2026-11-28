/*
 * XREFs of ??$?0VWallpaper2@@P80@EAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@34@@Z@?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@$$QEAU?$weak_ref@VWallpaper2@@@3@P8Wallpaper2@@EAAXAEBUIInspectable@123@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@23@@Z@Z @ 0x18014D598
 * Callers:
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1800C2D70 (-FinishInitialize@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ??$?0V_lambda_952d8a377d4a770aaed54eb45df67559_@@@?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_952d8a377d4a770aaed54eb45df67559_@@@Z @ 0x18014D454 (--$-0V_lambda_952d8a377d4a770aaed54eb45df67559_@@@-$EventHandler@USharedD3DDeviceRemovedEventArg.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>(
        _QWORD *a1,
        __int64 *a2,
        __int128 *a3)
{
  __int64 v4; // rcx
  __int128 v5; // xmm0
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]

  v4 = *a2;
  *a2 = 0LL;
  v5 = *a3;
  v7 = v4;
  v8 = v5;
  winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>(
    a1,
    (__int64)&v7);
  return a1;
}
