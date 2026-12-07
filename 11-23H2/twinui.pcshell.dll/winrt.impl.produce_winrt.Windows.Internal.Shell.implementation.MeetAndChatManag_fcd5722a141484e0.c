/*
 * XREFs of ?ReportFlyoutVisibility@?$produce@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UIMeetAndChatManager@3456@@impl@winrt@@UEAAH_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportFlyoutVisibility@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4ViewVisibility@3UI@WindowsUdk@6@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::MeetAndChatManager,winrt::Windows::Internal::Shell::IMeetAndChatManager>::ReportFlyoutVisibility(
        __int64 a1,
        unsigned __int8 a2)
{
  unsigned int v2; // edx
  __int64 v3; // rcx
  __int64 result; // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2 ^ 1;
  v3 = (a1 - 8) & -(__int64)(a1 != 0);
  try
  {
    winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::ReportFlyoutVisibility(v3, v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v5);
  }
  return result;
}
