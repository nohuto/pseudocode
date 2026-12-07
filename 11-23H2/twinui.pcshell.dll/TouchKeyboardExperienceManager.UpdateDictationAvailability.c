/*
 * XREFs of ?UpdateDictationAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VTCUXD@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VTLR@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?UpdateDictationKeyAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
void __fastcall TouchKeyboardExperienceManager::UpdateDictationAvailability(
        TouchKeyboardExperienceManager *this,
        __int64 a2,
        __int64 a3)
{
  KeyboardHosting::TabTipAdapter *v4; // rdi
  HSTRING v5; // rbx
  int v6; // eax
  __int64 v7; // r8
  int *v8; // r9
  KeyboardHosting::TabTipAdapter *v9; // rdi
  HSTRING v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  char IsEnabled; // al
  KeyboardHosting::TabTipAdapter *v16; // rdi
  HSTRING v17; // rbx
  int v18; // eax
  KeyboardHosting::TabTipAdapter *v19; // rdi
  HSTRING v20; // rbx
  int v21; // eax
  KeyboardHosting::TabTipAdapter *v22; // rdi
  HSTRING v23; // rbx
  int v24; // eax
  HSTRING v25; // rbx
  int v26; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v28; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER v29; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v30; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  LOBYTE(a3) = 1;
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(*((_QWORD *)this + 73) + 48LL) + 176LL))(
    *(_QWORD *)(*((_QWORD *)this + 73) + 48LL),
    6LL,
    a3);
  v4 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"0", 2u, 1u);
  v5 = v28;
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v29, L"Dictation_Disabled", 0x13u, 0x12u);
  v6 = KeyboardHosting::TabTipAdapter::SetShellPreference(v4, v30, v5);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2316LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  TouchKeyboardExperienceManager::UpdateDictationKeyAvailability(this);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTLR>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VTLR>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  v9 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v29, L"1", 2u, 1u);
  v10 = v30;
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"VoiceTyping_LocalRecognizer_Enabled",
    0x24u,
    0x23u);
  v11 = KeyboardHosting::TabTipAdapter::SetShellPreference(v9, v28, v10);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2322LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTCUXD>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_VTCUXD>::GetImpl'::`2'::impl,
                v12,
                v13,
                v14);
  v16 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v30 = 0LL;
  if ( IsEnabled )
  {
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v29, L"1", 2u, 1u);
    v17 = v30;
    v28 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"VoiceTyping_CorrectionUX_Enabled",
      0x21u,
      0x20u);
    v18 = KeyboardHosting::TabTipAdapter::SetShellPreference(v16, v28, v17);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2331LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v18);
    }
  }
  else
  {
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v29, L"0", 2u, 1u);
    v25 = v30;
    v28 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"VoiceTyping_CorrectionUX_Enabled",
      0x21u,
      0x20u);
    v26 = KeyboardHosting::TabTipAdapter::SetShellPreference(v16, v28, v25);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2335LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v26);
    }
  }
  v19 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v29, L"0", 2u, 1u);
  v20 = v30;
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"VoiceTyping_CorrectionUXCandidateList_Enabled",
    0x2Eu,
    0x2Du);
  v21 = KeyboardHosting::TabTipAdapter::SetShellPreference(v19, v28, v20);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2344LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
  }
  v22 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v29, L"0", 2u, 1u);
  v23 = v30;
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"VoiceTyping_CorrectionUXTextStyling_Enabled",
    0x2Cu,
    0x2Bu);
  v24 = KeyboardHosting::TabTipAdapter::SetShellPreference(v22, v28, v23);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2353LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v24);
  }
}
