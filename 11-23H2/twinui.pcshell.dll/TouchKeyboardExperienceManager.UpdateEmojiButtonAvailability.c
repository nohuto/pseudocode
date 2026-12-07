/*
 * XREFs of ?UpdateEmojiButtonAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     wistd::__function::__func__lambda_39e4fc6123a48d8558dd82b5da7fc671__void___cdecl(void)_::operator()
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SuggestionUIOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateEmojiButtonAvailability(TouchKeyboardExperienceManager *this)
{
  int MdmPolicyValue; // r14d
  __int64 v3; // r8
  int *v4; // r9
  __int64 v5; // r8
  int *v6; // r9
  KeyboardHosting::TabTipAdapter *v7; // rdi
  HSTRING v8; // rbx
  int v9; // eax
  KeyboardHosting::TabTipAdapter *v10; // rdi
  HSTRING v11; // rbx
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  HSTRING v14; // rbx
  HSTRING_HEADER *v15; // rax
  int v16; // eax
  const WCHAR *v17; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER v18; // [rsp+28h] [rbp-48h] BYREF
  HSTRING v19; // [rsp+40h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v21; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  MdmPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue((__int64)L"TouchKeyboardEmojiButtonAvailability");
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuggestionUIOnDesktop>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SuggestionUIOnDesktop>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  v17 = L"TouchKeyboardEmojiEnabled";
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuggestionUIOnDesktop>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SuggestionUIOnDesktop>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  v7 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"0", 2u, 1u);
  v8 = v21;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v18, L"EmojiKeyEnabled", 0x10u, 0xFu);
  v9 = KeyboardHosting::TabTipAdapter::SetShellPreference(v7, v19, v8);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2266LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
  }
  v10 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v19 = 0LL;
  if ( MdmPolicyValue == 2 )
  {
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v18, L"0", 2u, 1u);
    v14 = v19;
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v17);
    v16 = KeyboardHosting::TabTipAdapter::SetShellPreference(v10, (HSTRING)v15[1].Reserved.Reserved1, v14);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2271LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
    }
  }
  else
  {
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v18, L"1", 2u, 1u);
    v11 = v19;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v17);
    v13 = KeyboardHosting::TabTipAdapter::SetShellPreference(v10, (HSTRING)v12[1].Reserved.Reserved1, v11);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2275LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
    }
  }
}
