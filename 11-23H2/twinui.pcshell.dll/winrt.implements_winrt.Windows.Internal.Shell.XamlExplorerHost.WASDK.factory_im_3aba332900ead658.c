/*
 * XREFs of ?find_interface@?$implements@UXamlApplication_WASDK@factory_implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@78@UIXamlApplication_WASDKStatics@345678@Ustatic_lifetime@8@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK,winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::IXamlApplication_WASDKStatics,winrt::static_lifetime>::find_interface(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rax

  if ( winrt::operator==(a2, L"5", a3, a1) )
  {
    v6 = v4 + 16;
    return v6 & -(__int64)(v4 != 0);
  }
  if ( winrt::operator==(
         v3,
         winrt::impl::guid_v<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::IXamlApplication_WASDKStatics>,
         0LL) )
  {
    v6 = v4 + 24;
    return v6 & -(__int64)(v4 != 0);
  }
  return v5;
}
