/*
 * XREFs of ?find_interface@?$implements@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@U134567@UIXamlMetadataProvider@Markup@Xaml@UI@67@Ucomposing@7@UIApplicationOverrides@Xaml@UI@67@UIApplicationOverrides2@Xaml@UI@67@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlApplication,winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider,winrt::composing,winrt::Windows::UI::Xaml::IApplicationOverrides,winrt::Windows::UI::Xaml::IApplicationOverrides2>::find_interface(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // r9
  _QWORD *v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // r10
  __int64 v8; // rax
  __int64 v10; // rax

  if ( winrt::operator==(
         a2,
         winrt::impl::guid_v<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlApplication>,
         a3,
         a1) )
  {
    v10 = v4 + 24;
    return v10 & -(__int64)(v4 != 0);
  }
  if ( winrt::operator==(v3, winrt::impl::guid_v<winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider>, 0LL) )
  {
    v10 = v4 + 32;
    return v10 & -(__int64)(v4 != 0);
  }
  if ( winrt::operator==(v5, winrt::impl::guid_v<winrt::Windows::UI::Xaml::IApplicationOverrides>) )
  {
    v10 = v4 + 40;
    return v10 & -(__int64)(v4 != 0);
  }
  v8 = *v7 - winrt::impl::guid_v<winrt::Windows::UI::Xaml::IApplicationOverrides2>;
  if ( *v7 == winrt::impl::guid_v<winrt::Windows::UI::Xaml::IApplicationOverrides2> )
  {
    v8 = v7[1] + 0x7627E402CBFBB13ALL;
  }
  if ( !v8 )
  {
    v10 = v4 + 48;
    return v10 & -(__int64)(v4 != 0);
  }
  return v6;
}
