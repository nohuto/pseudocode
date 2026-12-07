/*
 * XREFs of ?GetBackgroundImagePath@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@EEBA?AUhstring@6@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLockImagePath@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@XZ
 */

__int64 (__fastcall **__fastcall winrt::Windows::Internal::Shell::implementation::BootProviderActivator::GetBackgroundImagePath(
        __int64 a1,
        __int64 (__fastcall **a2)(const struct winrt::Windows::System::UserProfile::ILockScreenStatics *)))(const struct winrt::Windows::System::UserProfile::ILockScreenStatics *)
{
  winrt::Windows::Internal::Shell::implementation::Utils::GetLockImagePath(a2);
  return a2;
}
