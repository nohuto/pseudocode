/*
 * XREFs of ?GetPinRequestContext@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$tuple@V?$shared_ptr@VPinRequestContext@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@AEBUhstring@6@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 * Callers:
 *     ?IsItemPinned@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@0@Z
 *     ?IsPinAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@@Z
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerPinItemToTaskbarShim_
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??B?$implements@UPinManager@implementation@Shell@Internal@Windows@winrt@@U13456@UIPinManagerInterop3@@Uimmersive_shell_component@6@@winrt@@QEBA?AUIInspectable@Foundation@Windows@1@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FromExplicitContext@PinRequestContext@@SA?AV?$shared_ptr@VPinRequestContext@@@std@@PEAXV?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     ?FromProcessThread@PinRequestContext@@SA?AV?$shared_ptr@VPinRequestContext@@@std@@PEAXK@Z
 *     ?GetProcessHandleForClientOfObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@1@PEAUIUnknown@@K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::IsTrustedWindowsPinProcess
 */

// Hidden C++ exception states: #wind=3
HANDLE *__fastcall winrt::Windows::Internal::Shell::implementation::PinManager::GetPinRequestContext(
        __int64 a1,
        HANDLE *a2,
        __int64 *a3,
        char a4,
        volatile signed __int32 **a5)
{
  __int64 *v8; // rax
  void ***v9; // rax
  HRESULT CallerTID; // eax
  int v12[4]; // [rsp+20h] [rbp-60h] BYREF
  void **v13; // [rsp+30h] [rbp-50h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-48h]
  __int128 v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  HANDLE hObject; // [rsp+60h] [rbp-20h] BYREF
  DWORD dwTID; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *(_QWORD *)v12 = a2;
  hObject = 0LL;
  v8 = (__int64 *)winrt::implements<winrt::Windows::Internal::Shell::implementation::PinManager,winrt::Windows::Internal::Shell::PinManager,IPinManagerInterop3,winrt::immersive_shell_component>::operator winrt::Windows::Foundation::IInspectable(
                    a1,
                    (winrt *)v12);
  wil::GetProcessHandleForClientOfObject(&hObject, *v8);
  if ( *(_QWORD *)v12 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v12);
  }
  if ( a4 || !anonymous_namespace_::IsTrustedWindowsPinProcess((__int64)hObject, a5) )
  {
    CallerTID = CoGetCallerTID(&dwTID);
    if ( CallerTID < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1107LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)CallerTID,
        v12[0]);
    }
    v9 = PinRequestContext::FromProcessThread(&v13, hObject, dwTID);
  }
  else
  {
    v15 = *(_OWORD *)winrt::hstring::operator std::basic_string_view<unsigned short>(a3, &v16);
    v9 = PinRequestContext::FromExplicitContext(&v13, (__int64)hObject, (__int64)&v15);
  }
  *a2 = hObject;
  hObject = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  a2[1] = *v9;
  a2[2] = v9[1];
  *v9 = 0LL;
  v9[1] = 0LL;
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
  if ( hObject )
  {
    CloseHandle(hObject);
  }
  return a2;
}
