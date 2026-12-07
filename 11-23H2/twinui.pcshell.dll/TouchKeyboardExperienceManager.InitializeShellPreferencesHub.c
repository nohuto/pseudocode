/*
 * XREFs of ?InitializeShellPreferencesHub@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$OverriddenMonitorSizeFound@PEBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PasteAsPlainText@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SuggestionUIOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=9
void __fastcall TouchKeyboardExperienceManager::InitializeShellPreferencesHub(TouchKeyboardExperienceManager *this)
{
  KeyboardHosting::TabTipAdapter *v2; // rdi
  HSTRING v3; // rbx
  int v4; // eax
  KeyboardHosting::TabTipAdapter *v5; // rdi
  HSTRING v6; // rbx
  int v7; // eax
  KeyboardHosting::TabTipAdapter *v8; // rdi
  HSTRING v9; // rbx
  int v10; // eax
  KeyboardHosting::TabTipAdapter *v11; // rdi
  HSTRING v12; // rbx
  int v13; // eax
  KeyboardHosting::TabTipAdapter *v14; // rdi
  HSTRING v15; // rbx
  int v16; // eax
  KeyboardHosting::TabTipAdapter *v17; // rdi
  HSTRING v18; // rbx
  int v19; // eax
  KeyboardHosting::TabTipAdapter *v20; // rdi
  HSTRING v21; // rbx
  int v22; // eax
  KeyboardHosting::TabTipAdapter *v23; // rdi
  HSTRING v24; // rbx
  int v25; // eax
  KeyboardHosting::TabTipAdapter *v26; // rdi
  HSTRING v27; // rbx
  int v28; // eax
  KeyboardHosting::TabTipAdapter *v29; // rdi
  HSTRING v30; // rbx
  int v31; // eax
  KeyboardHosting::TabTipAdapter *v32; // rdi
  HSTRING v33; // rbx
  int v34; // eax
  KeyboardHosting::TabTipAdapter *v35; // rdi
  HSTRING v36; // rbx
  int v37; // eax
  KeyboardHosting::TabTipAdapter *v38; // rdi
  HSTRING v39; // rbx
  int v40; // eax
  KeyboardHosting::TabTipAdapter *v41; // rdi
  HSTRING v42; // rbx
  int v43; // eax
  KeyboardHosting::TabTipAdapter *v44; // rdi
  HSTRING v45; // rbx
  int v46; // eax
  KeyboardHosting::TabTipAdapter *v47; // rdi
  HSTRING v48; // rbx
  int v49; // eax
  __int64 v50; // r8
  int *v51; // r9
  KeyboardHosting::TabTipAdapter *v52; // rdi
  HSTRING v53; // rbx
  int v54; // eax
  __int64 v55; // r8
  int *v56; // r9
  KeyboardHosting::TabTipAdapter *v57; // rdi
  HSTRING v58; // rbx
  int v59; // eax
  KeyboardHosting::TabTipAdapter *v60; // rdi
  HSTRING v61; // rbx
  int v62; // eax
  KeyboardHosting::TabTipAdapter *v63; // rdi
  HSTRING v64; // rbx
  int v65; // eax
  KeyboardHosting::TabTipAdapter *v66; // rdi
  HSTRING v67; // rbx
  int v68; // eax
  KeyboardHosting::TabTipAdapter *v69; // rdi
  HSTRING v70; // rbx
  int v71; // eax
  KeyboardHosting::TabTipAdapter *v72; // rdi
  HSTRING v73; // rbx
  int v74; // eax
  __int64 v75; // r8
  int *v76; // r9
  KeyboardHosting::TabTipAdapter *v77; // rdi
  HSTRING v78; // rbx
  int v79; // eax
  KeyboardHosting::TabTipAdapter *v80; // rdi
  HSTRING v81; // rbx
  int v82; // eax
  KeyboardHosting::TabTipAdapter *v83; // rdi
  HSTRING v84; // rbx
  int v85; // eax
  KeyboardHosting::TabTipAdapter *v86; // rdi
  HSTRING v87; // rbx
  int v88; // eax
  KeyboardHosting::TabTipAdapter *v89; // rdi
  HSTRING v90; // rbx
  int v91; // eax
  int *v92; // r9
  KeyboardHosting::TabTipAdapter *v93; // rdi
  const WCHAR *p_hstringHeader; // rax
  HSTRING Reserved1; // rbx
  int v96; // eax
  const WCHAR *v97; // rax
  KeyboardHosting::TabTipAdapter *v98; // rdi
  HSTRING v99; // rbx
  int v100; // eax
  KeyboardHosting::TabTipAdapter *v101; // rdi
  HSTRING v102; // rbx
  int v103; // eax
  KeyboardHosting::TabTipAdapter *v104; // rdi
  HSTRING v105; // rbx
  int v106; // eax
  const WCHAR *v107; // [rsp+28h] [rbp-49h] BYREF
  double v108; // [rsp+30h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-39h] BYREF
  HSTRING v110; // [rsp+50h] [rbp-21h]
  HSTRING_HEADER v111; // [rsp+58h] [rbp-19h] BYREF
  HSTRING v112; // [rsp+70h] [rbp-1h]
  HSTRING_HEADER v113; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v2 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"1", 2u, 1u);
  v3 = v110;
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"SkipCheckCanWideSizeFit", 0x18u, 0x17u);
  v4 = KeyboardHosting::TabTipAdapter::SetShellPreference(v2, v112, v3);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2804LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v6 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SkipCheckCanFullSizeFit", 0x18u, 0x17u);
  v7 = KeyboardHosting::TabTipAdapter::SetShellPreference(v5, v110, v6);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2805LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  v8 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v9 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ChsNarrowLayoutsFollowVelocity",
    0x1Fu,
    0x1Eu);
  v10 = KeyboardHosting::TabTipAdapter::SetShellPreference(v8, v110, v9);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2808LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v12 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Paste_Disabled", 0xFu, 0xEu);
  v13 = KeyboardHosting::TabTipAdapter::SetShellPreference(v11, v110, v12);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2811LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
  }
  v14 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"0", 2u, 1u);
  v15 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"MultiUserAware", 0xFu, 0xEu);
  v16 = KeyboardHosting::TabTipAdapter::SetShellPreference(v14, v110, v15);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2814LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
  }
  v17 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v18 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AddInputPanelGutter", 0x14u, 0x13u);
  v19 = KeyboardHosting::TabTipAdapter::SetShellPreference(v17, v110, v18);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2817LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
  }
  v20 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v21 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NarrowTwoRowCandidateBar", 0x19u, 0x18u);
  v22 = KeyboardHosting::TabTipAdapter::SetShellPreference(v20, v110, v21);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2820LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
  }
  v23 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v24 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"FloatingCandidateWindowEnabled",
    0x1Fu,
    0x1Eu);
  v25 = KeyboardHosting::TabTipAdapter::SetShellPreference(v23, v110, v24);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2823LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v25);
  }
  v26 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"0", 2u, 1u);
  v27 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"SuppressPositionSettingWhenOnly1ItemIsAvailable",
    0x30u,
    0x2Fu);
  v28 = KeyboardHosting::TabTipAdapter::SetShellPreference(v26, v110, v27);
  if ( v28 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2825LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v28);
  }
  v29 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v30 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NarrowScalingEnabled", 0x15u, 0x14u);
  v31 = KeyboardHosting::TabTipAdapter::SetShellPreference(v29, v110, v30);
  if ( v31 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2828LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v31);
  }
  v32 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v33 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"WideScalingEnabled", 0x13u, 0x12u);
  v34 = KeyboardHosting::TabTipAdapter::SetShellPreference(v32, v110, v33);
  if ( v34 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2831LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v34);
  }
  v35 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v36 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"IsToolBarEnabled", 0x11u, 0x10u);
  v37 = KeyboardHosting::TabTipAdapter::SetShellPreference(v35, v110, v36);
  if ( v37 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2834LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v37);
  }
  v38 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"ms-settings:regionlanguage", 0x1Bu, 0x1Au);
  v39 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"KeyboardSettingsLauncherTargetUri",
    0x22u,
    0x21u);
  v40 = KeyboardHosting::TabTipAdapter::SetShellPreference(v38, v110, v39);
  if ( v40 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2842LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v40);
  }
  v41 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"0", 2u, 1u);
  v42 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"KeyboardSettingsDevice_IsTypingLauncherPageAvailable",
    0x35u,
    0x34u);
  v43 = KeyboardHosting::TabTipAdapter::SetShellPreference(v41, v110, v42);
  if ( v43 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2844LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v43);
  }
  v44 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"wide", 5u, 4u);
  v45 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"DefaultKeyboardMode", 0x14u, 0x13u);
  v46 = KeyboardHosting::TabTipAdapter::SetShellPreference(v44, v110, v45);
  if ( v46 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2847LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v46);
  }
  v47 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"0", 2u, 1u);
  v48 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FuzzyKeyLookupEnabled", 0x16u, 0x15u);
  v49 = KeyboardHosting::TabTipAdapter::SetShellPreference(v47, v110, v48);
  if ( v49 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2850LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v49);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
    1u,
    v50,
    v51);
  v52 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v53 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SupportsThemeChanges", 0x15u, 0x14u);
  v54 = KeyboardHosting::TabTipAdapter::SetShellPreference(v52, v110, v53);
  if ( v54 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2855LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v54);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuggestionUIOnDesktop>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SuggestionUIOnDesktop>::GetImpl'::`2'::impl,
    1u,
    v55,
    v56);
  v57 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"Desktop", 8u, 7u);
  v58 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SuggestionUIShell", 0x12u, 0x11u);
  v59 = KeyboardHosting::TabTipAdapter::SetShellPreference(v57, v110, v58);
  if ( v59 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2860LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v59);
  }
  v60 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v61 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SuggestionUI", 0xDu, 0xCu);
  v62 = KeyboardHosting::TabTipAdapter::SetShellPreference(v60, v110, v61);
  if ( v62 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2861LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v62);
  }
  v63 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v64 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"SuggestionUIClipboardHistory",
    0x1Du,
    0x1Cu);
  v65 = KeyboardHosting::TabTipAdapter::SetShellPreference(v63, v110, v64);
  if ( v65 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2863LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v65);
  }
  v66 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v67 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"GifSuggestion", 0xEu, 0xDu);
  v68 = KeyboardHosting::TabTipAdapter::SetShellPreference(v66, v110, v67);
  if ( v68 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2864LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v68);
  }
  v69 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v70 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SIPSuggestionUI", 0x10u, 0xFu);
  v71 = KeyboardHosting::TabTipAdapter::SetShellPreference(v69, v110, v70);
  if ( v71 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2866LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v71);
  }
  v72 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"ModernUX", 9u, 8u);
  v73 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"VisualStyle", 0xCu, 0xBu);
  v74 = KeyboardHosting::TabTipAdapter::SetShellPreference(v72, v110, v73);
  if ( v74 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2867LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v74);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PasteAsPlainText>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PasteAsPlainText>::GetImpl'::`2'::impl,
    1u,
    v75,
    v76);
  v77 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v78 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"SuggestionUI_PasteAsPlainText",
    0x1Eu,
    0x1Du);
  v79 = KeyboardHosting::TabTipAdapter::SetShellPreference(v77, v110, v78);
  if ( v79 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2871LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v79);
  }
  v80 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v81 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"EnableTransparentAreaInKeyboard",
    0x20u,
    0x1Fu);
  v82 = KeyboardHosting::TabTipAdapter::SetShellPreference(v80, v110, v81);
  if ( v82 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2874LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v82);
  }
  v83 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v84 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"IsNearCaretKeyboardAvailable",
    0x1Du,
    0x1Cu);
  v85 = KeyboardHosting::TabTipAdapter::SetShellPreference(v83, v110, v84);
  if ( v85 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2878LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v85);
  }
  v86 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"3", 2u, 1u);
  v87 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"HandwritingScalingFactor", 0x19u, 0x18u);
  v88 = KeyboardHosting::TabTipAdapter::SetShellPreference(v86, v110, v87);
  if ( v88 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2879LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v88);
  }
  v89 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"floating", 9u, 8u);
  v90 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"KeyboardLayoutPosition", 0x17u, 0x16u);
  v91 = KeyboardHosting::TabTipAdapter::SetShellPreference(v89, v110, v90);
  if ( v91 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2880LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v91);
  }
  v108 = 0.0;
  if ( (unsigned int)GetMonitorSizeOverride(&v108) && v108 >= 5.0 && v108 <= 100.0 )
  {
    std::to_wstring((wchar_t *)&hstringHeader, v108);
    v93 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
    p_hstringHeader = (const WCHAR *)&hstringHeader;
    if ( (unsigned __int64)v110 >= 8 )
    {
      p_hstringHeader = (const WCHAR *)hstringHeader.Reserved.Reserved1;
    }
    v107 = p_hstringHeader;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v113, &v107)[1].Reserved.Reserved1;
    v112 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"OverrideMonitorSize", 0x14u, 0x13u);
    v96 = KeyboardHosting::TabTipAdapter::SetShellPreference(v93, v112, Reserved1);
    if ( v96 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2892LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v96);
    }
    v97 = (const WCHAR *)&hstringHeader;
    if ( (unsigned __int64)v110 >= 8 )
    {
      v97 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
    }
    v107 = v97;
    TouchKeyboardExperienceTelemetryLogger::OverriddenMonitorSizeFound<unsigned short const *>((__int64 *)&v107);
    std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
    1u,
    3u,
    v92);
  v98 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"ModernUX", 9u, 8u);
  v99 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FrameStyle", 0xBu, 0xAu);
  v100 = KeyboardHosting::TabTipAdapter::SetShellPreference(v98, v110, v99);
  if ( v100 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2900LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v100);
  }
  v101 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"ModernUX", 9u, 8u);
  v102 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"DropShadowStyle", 0x10u, 0xFu);
  v103 = KeyboardHosting::TabTipAdapter::SetShellPreference(v101, v110, v102);
  if ( v103 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2904LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v103);
  }
  v104 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v111, L"1", 2u, 1u);
  v105 = v112;
  v110 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"SystemIndependentFontSizeCHS",
    0x1Du,
    0x1Cu);
  v106 = KeyboardHosting::TabTipAdapter::SetShellPreference(v104, v110, v105);
  if ( v106 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2906LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v106);
  }
}
