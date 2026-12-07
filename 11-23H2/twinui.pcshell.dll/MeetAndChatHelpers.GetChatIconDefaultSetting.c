/*
 * XREFs of ?GetChatIconDefaultSetting@MeetAndChatHelpers@@YA?AW4ChatIconState@1@XZ
 * Callers:
 *     ?IsMaCDisabledForDevice@MeetAndChatHelpers@@YA_NXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetChatIconSoftwareLicensingPolicy@MeetAndChatHelpers@@YA?AW4ChatIconState@1@XZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 MeetAndChatHelpers::GetChatIconDefaultSetting()
{
  int PolicyInt; // eax
  unsigned int ChatIconSoftwareLicensingPolicy; // ecx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  SHRegGetDWORD(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Communications",
    L"ConfigureChatIcon",
    &v4);
  v5 = 0;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"Experience", (__int64)L"ConfigureChatIcon", (__int64)&v5);
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      192LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\MeetAndChatHelpers.h",
      (const char *)(unsigned int)PolicyInt);
  }
  ChatIconSoftwareLicensingPolicy = MeetAndChatHelpers::GetChatIconSoftwareLicensingPolicy();
  result = v4;
  if ( !v4 )
  {
    result = v5;
    if ( !v5 )
    {
      return ChatIconSoftwareLicensingPolicy;
    }
  }
  return result;
}
