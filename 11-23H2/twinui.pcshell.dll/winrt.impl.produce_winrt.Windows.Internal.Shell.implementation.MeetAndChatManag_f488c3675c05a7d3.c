/*
 * XREFs of ?SetIconBadge@?$produce@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UIMeetAndChatManager@3456@@impl@winrt@@UEAAHIPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIconBadge@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUhstring@6@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::MeetAndChatManager,winrt::Windows::Internal::Shell::IMeetAndChatManager>::SetIconBadge(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int *a4)
{
  winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *v4; // rcx
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v4 = (winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *)((a1 - 8) & -(__int64)(a1 != 0));
  try
  {
    winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::SetIconBadge(
      v4,
      a2,
      (const struct winrt::hstring *)&v7,
      a4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
