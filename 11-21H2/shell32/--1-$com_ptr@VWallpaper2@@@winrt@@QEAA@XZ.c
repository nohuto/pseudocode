/*
 * XREFs of ??1?$com_ptr@VWallpaper2@@@winrt@@QEAA@XZ @ 0x18055E688
 * Callers:
 *     __lambda_075660a63cf684b5fb6f180c11728ebc_::operator()_::_1_::dtor$0 @ 0x180133373 (__lambda_075660a63cf684b5fb6f180c11728ebc_--operator()_--_1_--dtor$0.c)
 *     __lambda_08fa7620e4077261dd1b833e378883cb_::operator()_::_1_::dtor$0 @ 0x18013344F (__lambda_08fa7620e4077261dd1b833e378883cb_--operator()_--_1_--dtor$0.c)
 *     __lambda_2cadb98d77a304b57e5f073df1933b52_::operator()_::_1_::dtor$0 @ 0x18013352B (__lambda_2cadb98d77a304b57e5f073df1933b52_--operator()_--_1_--dtor$0.c)
 *     _Wallpaper2::Create_::_1_::dtor$0 @ 0x18014F5C0 (_Wallpaper2--Create_--_1_--dtor$0.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Composition::CompositionCapabilities_winrt::Windows::Foundation::IInspectable___lambda_dcb18082e3d4eaa744216d5a457ce05a___::Invoke_::_1_::dtor$0 @ 0x18056C9DF (_winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--UI--Composi.c)
 *     _winrt::impl::variadic_delegate__lambda_f56b0d58419c4a1421ecd6dfaa18689b__void_DeviceLostHelper_const___::invoke_::_1_::dtor$0 @ 0x18056D616 (_winrt--impl--variadic_delegate__lambda_f56b0d58419c4a1421ecd6dfaa18689b__void_DeviceLostHelper_.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x180052698 (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<Wallpaper2>::~com_ptr<Wallpaper2>(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<Wallpaper2>::unconditional_release_ref(a1);
  return result;
}
