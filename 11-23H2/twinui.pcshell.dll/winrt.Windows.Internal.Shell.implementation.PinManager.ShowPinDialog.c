/*
 * XREFs of ?ShowPinDialog@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AU?$IAsyncOperation@_N@Foundation@56@V?$shared_ptr@VPinOperationContext@@@std@@_N@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerPinItemToTaskbarShim_
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     __security_check_cookie
 *     winrt::Windows::Internal::Shell::implementation::PinManager::ShowPinDialog$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::Foundation::IUnknown *__fastcall winrt::Windows::Internal::Shell::implementation::PinManager::ShowPinDialog(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        _QWORD *a3,
        char a4)
{
  void *v7; // rax
  std::_Ref_count_base *v8; // rcx
  char v10[8]; // [rsp+30h] [rbp-228h] BYREF
  _DWORD v11[120]; // [rsp+38h] [rbp-220h] BYREF
  _QWORD *v12; // [rsp+218h] [rbp-40h]

  v12 = a3;
  v10[0] = a4;
  v7 = operator new(465LL);
  v11[0] = 0;
  winrt::Windows::Internal::Shell::implementation::PinManager::ShowPinDialog__InitCoro_2(
    (__int64)v11,
    (__int64)v7 + 112,
    a2,
    a3,
    v10,
    a1);
  v8 = (std::_Ref_count_base *)a3[1];
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  return a2;
}
