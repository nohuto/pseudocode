/*
 * XREFs of _lambda_c08ce6a39495b94ac81d1bf94c809a99_::_lambda_c08ce6a39495b94ac81d1bf94c809a99_
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection$_ResumeCoro$1
 * Callees:
 *     ??0?$weak_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@QEAA@AEBV01@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_c08ce6a39495b94ac81d1bf94c809a99_::_lambda_c08ce6a39495b94ac81d1bf94c809a99_(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        _DWORD *a5,
        winrt::impl **a6,
        winrt::impl **a7)
{
  __int64 *v9; // rcx
  __int64 *v10; // r8

  std::weak_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>::weak_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>(
    (_QWORD *)a1,
    a2);
  v9 += 2;
  *v9 = *v10;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v9);
  *(_QWORD *)(a1 + 24) = *a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 32) = *a5;
  winrt::hstring::hstring((winrt::hstring *)(a1 + 40), a6);
  winrt::hstring::hstring((winrt::hstring *)(a1 + 48), a7);
  return a1;
}
