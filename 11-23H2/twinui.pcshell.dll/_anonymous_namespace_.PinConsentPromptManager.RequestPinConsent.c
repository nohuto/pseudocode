/*
 * XREFs of _anonymous_namespace_::PinConsentPromptManager::RequestPinConsent
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::PinManager::ShowPinDialog$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::PinConsentPromptManager::RequestPinConsent$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::Foundation::IUnknown *__fastcall anonymous_namespace_::PinConsentPromptManager::RequestPinConsent(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        _QWORD *a3,
        __int64 a4)
{
  void *v8; // rax
  std::_Ref_count_base *v9; // rcx
  __int64 v11[59]; // [rsp+30h] [rbp-208h] BYREF

  v11[58] = (__int64)a3;
  v8 = operator new(449LL);
  LODWORD(v11[0]) = 0;
  anonymous_namespace_::PinConsentPromptManager::RequestPinConsent__InitCoro_2(
    (__int64)v11,
    (__int64)v8 + 112,
    a2,
    a3,
    a4,
    a1,
    v11[0]);
  v9 = (std::_Ref_count_base *)a3[1];
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
  return a2;
}
