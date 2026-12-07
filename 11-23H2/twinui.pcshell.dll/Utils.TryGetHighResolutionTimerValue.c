/*
 * XREFs of ?TryGetHighResolutionTimerValue@Utils@@YA_JXZ
 * Callers:
 *     ?OnListenerWindowMessage@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUIInspectable@Foundation@56@0@Z
 *     ?ShowMACFlyout@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUShowShellViewRequestedEventArgs@3UI@WindowsUdk@6@W4LaunchSource@MeetAndChatTelemetry@@@Z
 *     winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::PerformPostDesktopReadyInitialization$_ResumeCoro$1
 * Callees:
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z
 */

LARGE_INTEGER __fastcall Utils::TryGetHighResolutionTimerValue(Utils *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp+8h] BYREF

  if ( QueryPerformanceCounter(&PerformanceCount) )
  {
    return PerformanceCount;
  }
  else
  {
    wil::details::in1diag3::Log_GetLastError(
      retaddr,
      (void *)0x1BA,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      v1);
    return 0LL;
  }
}
