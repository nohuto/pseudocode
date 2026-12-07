/*
 * XREFs of _lambda_d5554fb7d1d16b7c69ea1af45fa7d089_::_lambda_d5554fb7d1d16b7c69ea1af45fa7d089_
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection$_ResumeCoro$1
 * Callees:
 *     ??0?$weak_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@QEAA@AEBV01@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_d5554fb7d1d16b7c69ea1af45fa7d089_::_lambda_d5554fb7d1d16b7c69ea1af45fa7d089_(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        winrt::impl **a5,
        winrt::impl **a6,
        _DWORD *a7,
        _BYTE *a8)
{
  __int64 *v10; // rcx
  __int64 *v11; // r8

  std::weak_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>::weak_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>(
    (_QWORD *)a1,
    a2);
  v10 += 2;
  *v10 = *v11;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10);
  *(_QWORD *)(a1 + 24) = *a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 24));
  winrt::hstring::hstring((winrt::hstring *)(a1 + 32), a5);
  winrt::hstring::hstring((winrt::hstring *)(a1 + 40), a6);
  *(_DWORD *)(a1 + 48) = *a7;
  *(_BYTE *)(a1 + 52) = *a8;
  return a1;
}
