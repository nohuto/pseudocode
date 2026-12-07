/*
 * XREFs of ?OnMessage@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMaCDisabledForDevice@MeetAndChatHelpers@@YA_NXZ
 *     ?ToggleFlyoutVisibility@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4LaunchSource@MeetAndChatTelemetry@@@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::OnMessage(
        winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8

  if ( (_DWORD)a3 == 107 && !MeetAndChatHelpers::IsMaCDisabledForDevice(this, a2, a3, a4) )
  {
    winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::ToggleFlyoutVisibility(this, v6, v7);
  }
  return 0LL;
}
