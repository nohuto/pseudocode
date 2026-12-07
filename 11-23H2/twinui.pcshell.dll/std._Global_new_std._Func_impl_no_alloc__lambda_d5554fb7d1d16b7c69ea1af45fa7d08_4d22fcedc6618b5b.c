/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_d5554fb7d1d16b7c69ea1af45fa7d089__void___lambda_d5554fb7d1d16b7c69ea1af45fa7d089__const_&_
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d5554fb7d1d16b7c69ea1af45fa7d089__void_::_Copy
 * Callees:
 *     ??0?$weak_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@QEAA@AEBV01@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_d5554fb7d1d16b7c69ea1af45fa7d089__void___lambda_d5554fb7d1d16b7c69ea1af45fa7d089____::_2_::_Guard_type::__Guard_type
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_d5554fb7d1d16b7c69ea1af45fa7d089__void___lambda_d5554fb7d1d16b7c69ea1af45fa7d089__const___(
        __int64 a1)
{
  __int64 *v2; // rbx
  __int64 *v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+38h] [rbp+10h]

  v2 = (__int64 *)operator new(64LL);
  v4 = v2;
  *v2 = (__int64)off_1807CBAB8;
  v5 = v2 + 1;
  std::weak_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>::weak_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>(
    v2 + 1,
    (_QWORD *)a1);
  v2[3] = *(_QWORD *)(a1 + 16);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v2 + 3);
  v2[4] = *(_QWORD *)(a1 + 24);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v2 + 4);
  winrt::hstring::hstring((winrt::hstring *)(v2 + 5), (winrt::impl **)(a1 + 32));
  winrt::hstring::hstring((winrt::hstring *)(v2 + 6), (winrt::impl **)(a1 + 40));
  *((_DWORD *)v2 + 14) = *(_DWORD *)(a1 + 48);
  *((_BYTE *)v2 + 60) = *(_BYTE *)(a1 + 52);
  v4 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_d5554fb7d1d16b7c69ea1af45fa7d089__void___lambda_d5554fb7d1d16b7c69ea1af45fa7d089____::_2_::_Guard_type::__Guard_type((void **)&v4);
  return v2;
}
