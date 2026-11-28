/*
 * XREFs of ??1?$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ @ 0x1805FCE3C
 * Callers:
 *     __lambda_034adcb0546cc357e2952f5051c98dc4_::operator()_::_1_::dtor$0 @ 0x18014EACB (__lambda_034adcb0546cc357e2952f5051c98dc4_--operator()_--_1_--dtor$0.c)
 *     __lambda_3bcbbe86dd85207384aec5fe6ae5f5db_::operator()_::_1_::dtor$0 @ 0x18014EC4B (__lambda_3bcbbe86dd85207384aec5fe6ae5f5db_--operator()_--_1_--dtor$0.c)
 *     __lambda_824a4054f8d683351b89e7785b1240a3_::operator()_::_1_::dtor$0 @ 0x18014EDA3 (__lambda_824a4054f8d683351b89e7785b1240a3_--operator()_--_1_--dtor$0.c)
 *     __lambda_866d8afef02056c2979aa989b61011f9_::operator()_::_1_::dtor$0 @ 0x18014EE7F (__lambda_866d8afef02056c2979aa989b61011f9_--operator()_--_1_--dtor$0.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_952d8a377d4a770aaed54eb45df67559___::Invoke_::_1_::dtor$0 @ 0x18015005F (_winrt--impl--delegate_winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Composition-.c)
 *     _Wallpaper2::Create_::_1_::dtor$0 @ 0x180188281 (_Wallpaper2--Create_--_1_--dtor$0.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Composition::CompositionCapabilities_winrt::Windows::Foundation::IInspectable___lambda_dcb18082e3d4eaa744216d5a457ce05a___::Invoke_::_1_::dtor$0 @ 0x18060051F (_winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--UI--Composi.c)
 *     _winrt::impl::variadic_delegate__lambda_f56b0d58419c4a1421ecd6dfaa18689b__void_DeviceLostHelper_const___::invoke_::_1_::dtor$0 @ 0x180603986 (_winrt--impl--variadic_delegate__lambda_f56b0d58419c4a1421ecd6dfaa18689b__void_DeviceLostHelper_.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x1800C2AEC (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<Wallpaper2>::~com_ptr<Wallpaper2>(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<Wallpaper2>::unconditional_release_ref(a1);
  return result;
}
