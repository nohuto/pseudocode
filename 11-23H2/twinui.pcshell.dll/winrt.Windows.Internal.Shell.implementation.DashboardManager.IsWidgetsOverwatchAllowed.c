/*
 * XREFs of ?IsWidgetsOverwatchAllowed@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::StartWidgetsOverwatchAsync$_ResumeCoro$1
 * Callees:
 *     _anonymous_namespace_::IsRegistryFlagSet
 */

bool winrt::Windows::Internal::Shell::implementation::DashboardManager::IsWidgetsOverwatchAllowed(void)
{
  return anonymous_namespace_::IsRegistryFlagSet(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh",
           L"AllowWidgetsOverwatch",
           1);
}
