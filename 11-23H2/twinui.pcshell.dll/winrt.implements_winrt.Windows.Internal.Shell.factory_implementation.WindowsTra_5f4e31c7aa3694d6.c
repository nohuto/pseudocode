/*
 * XREFs of ?find_interface@?$implements@UWindowsTracker@factory_implementation@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@56@UIWindowsTrackerStatics@3456@Ustatic_lifetime@6@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker,winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::IWindowsTrackerStatics,winrt::static_lifetime>::find_interface(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v7; // rax

  if ( winrt::operator==(a2, L"5", a3, a1) )
  {
    v7 = v4 + 16;
    return v7 & -(__int64)(v4 != 0);
  }
  if ( winrt::operator==(v3, winrt::impl::guid_v<winrt::Windows::Internal::Shell::IWindowsTrackerStatics>, 0LL) )
  {
    v7 = v4 + 24;
    return v7 & -(__int64)(v4 != 0);
  }
  return v5;
}
