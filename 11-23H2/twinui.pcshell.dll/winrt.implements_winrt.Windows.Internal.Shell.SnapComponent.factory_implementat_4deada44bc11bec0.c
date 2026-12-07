/*
 * XREFs of ?find_interface@?$implements@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@67@UIDesktopSnapLayoutManagerFactory@34567@UIDesktopSnapLayoutManagerStatics@34567@UISnapLayoutManagerExtensionStatics@PlatformExtensions@4567@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::SnapComponent::factory_implementation::DesktopSnapLayoutManager,winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerFactory,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerStatics,winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics>::find_interface(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // r9
  _QWORD *v5; // rcx
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r8

  if ( winrt::operator==(a2, L"5", a3, a1) )
  {
    v7 = v4 + 16;
  }
  else if ( winrt::operator==(
              v3,
              winrt::impl::guid_v<winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerFactory>,
              0LL) )
  {
    v7 = v4 + 24;
  }
  else if ( winrt::operator==(
              v5,
              winrt::impl::guid_v<winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerStatics>) )
  {
    v7 = v4 + 32;
  }
  else
  {
    if ( !winrt::operator==(
            v6,
            &winrt::impl::guid_v<winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics>) )
    {
      return v8;
    }
    v7 = v4 + 40;
  }
  return v7 & -(__int64)(v4 != 0);
}
