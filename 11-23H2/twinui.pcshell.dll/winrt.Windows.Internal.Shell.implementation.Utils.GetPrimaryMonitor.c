/*
 * XREFs of ?GetPrimaryMonitor@Utils@implementation@Shell@Internal@Windows@winrt@@SAPEAUHMONITOR__@@XZ
 * Callers:
 *     ?ShowErrorTransitionScreen@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 * Callees:
 *     <none>
 */

HMONITOR winrt::Windows::Internal::Shell::implementation::Utils::GetPrimaryMonitor(void)
{
  return MonitorFromPoint(0LL, 1u);
}
