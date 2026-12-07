/*
 * XREFs of ?CreateInstance@?$produce@UXamlExplorerHostChildWindow_WASDK@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostChildWindow_WASDKFactory@34567@@impl@winrt@@UEAAH_KPEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@XamlExplorerHostChildWindow_WASDK@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_KAEBUhstring@7@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostChildWindow_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDKFactory>::CreateInstance(
        winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostChildWindow_WASDK *a1,
        const struct winrt::hstring *a2,
        winrt::impl *a3,
        _QWORD *a4)
{
  __int64 *v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  winrt::impl *v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = a3;
  *a4 = 0LL;
  v5 = winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostChildWindow_WASDK::CreateInstance(
         a1,
         &v8,
         a2,
         &v9);
  v6 = *v5;
  *v5 = 0LL;
  *a4 = v6;
  if ( v8 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v8);
  }
  return 0LL;
}
