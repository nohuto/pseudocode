/*
 * XREFs of ?OnCachedFileUpdaterActivated@?$IApplicationOverridesT@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@Xaml@UI@Windows@winrt@@QEBA@AEBUCachedFileUpdaterActivatedEventArgs@Activation@ApplicationModel@45@@Z
 * Callers:
 *     ?OnCachedFileUpdaterActivated@?$produce@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIApplicationOverrides@Xaml@UI@67@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall winrt::Windows::UI::Xaml::IApplicationOverridesT<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication>::OnCachedFileUpdaterActivated(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  signed int v4; // eax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    v6 = 0LL;
    (**(void (__fastcall ***)(__int64, _QWORD *, __int64 *))v3)(
      v3,
      winrt::impl::guid_v<winrt::Windows::UI::Xaml::IApplicationOverrides>,
      &v6);
    v3 = v6;
    v5 = v6;
  }
  else
  {
    v5 = 0LL;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 104LL))(v3, *a2);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v5);
}
