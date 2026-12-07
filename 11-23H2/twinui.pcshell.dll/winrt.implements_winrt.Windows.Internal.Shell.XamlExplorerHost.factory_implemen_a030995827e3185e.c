/*
 * XREFs of ?find_interface@?$implements@UXamlExplorerHostWindow_WASDK@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@67@UIXamlExplorerHostWindow_WASDKFactory@34567@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlExplorerHostWindow_WASDK,winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow_WASDKFactory>::find_interface(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // r8

  if ( winrt::operator==(a2, L"5", a3, a1) )
  {
    v5 = v4 + 16;
    return v5 & -(__int64)(v4 != 0);
  }
  if ( winrt::operator==(
         v3,
         winrt::impl::guid_v<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow_WASDKFactory>,
         0LL) )
  {
    v5 = v4 + 24;
    return v5 & -(__int64)(v4 != 0);
  }
  return v6;
}
