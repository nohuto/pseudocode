/*
 * XREFs of ?UpdateAnimationStateNotificationAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchKeyboardExperienceManager::UpdateAnimationStateNotificationAvailability(
        TouchKeyboardExperienceManager *this)
{
  KeyboardHosting::TabTipAdapter *v1; // rdi
  HSTRING v2; // rbx
  int v3; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-58h] BYREF
  HSTRING v5; // [rsp+38h] [rbp-40h]
  HSTRING_HEADER v6; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v7; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v1 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v5 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"1", 2u, 1u);
  v2 = v5;
  v7 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v6, L"IsAnimationStateNotificationEnabled", 0x24u, 0x23u);
  v3 = KeyboardHosting::TabTipAdapter::SetShellPreference(v1, v7, v2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2421LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
}
