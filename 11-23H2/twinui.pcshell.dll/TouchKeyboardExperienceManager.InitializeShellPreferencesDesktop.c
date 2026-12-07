/*
 * XREFs of ?InitializeShellPreferencesDesktop@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$?0$01@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY01$$CBG@Z
 *     ??$?0$0BJ@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BJ@$$CBG@Z
 *     ??$?0$0BP@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BP@$$CBG@Z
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

// Hidden C++ exception states: #wind=12
void __fastcall TouchKeyboardExperienceManager::InitializeShellPreferencesDesktop(TouchKeyboardExperienceManager *this)
{
  int PolicyInt; // eax
  const WCHAR *v3; // rax
  KeyboardHosting::TabTipAdapter *v4; // rdi
  HSTRING Reserved1; // rbx
  HSTRING_HEADER *v6; // rax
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
  HSTRING_HEADER *v25; // rax
  int v26; // eax
  KeyboardHosting::TabTipAdapter *v27; // rdi
  HSTRING v28; // rbx
  HSTRING_HEADER *v29; // rax
  int v30; // eax
  KeyboardHosting::TabTipAdapter *v31; // rdi
  HSTRING v32; // rbx
  int v33; // eax
  KeyboardHosting::TabTipAdapter *v34; // rdi
  HSTRING v35; // rbx
  int v36; // eax
  KeyboardHosting::TabTipAdapter *v37; // rdi
  HSTRING v38; // rbx
  int v39; // eax
  KeyboardHosting::TabTipAdapter *v40; // rdi
  HSTRING v41; // rbx
  int v42; // eax
  KeyboardHosting::TabTipAdapter *v43; // rdi
  HSTRING v44; // rbx
  int v45; // eax
  KeyboardHosting::TabTipAdapter *v46; // rdi
  HSTRING v47; // rbx
  int v48; // eax
  KeyboardHosting::TabTipAdapter *v49; // rdi
  HSTRING v50; // rbx
  int v51; // eax
  KeyboardHosting::TabTipAdapter *v52; // rdi
  HSTRING v53; // rbx
  int v54; // eax
  __int64 v55; // r8
  int *v56; // r9
  KeyboardHosting::TabTipAdapter *v57; // rdi
  HSTRING v58; // rbx
  int v59; // eax
  __int64 v60; // r8
  int *v61; // r9
  KeyboardHosting::TabTipAdapter *v62; // rdi
  HSTRING v63; // rbx
  int v64; // eax
  KeyboardHosting::TabTipAdapter *v65; // rdi
  HSTRING v66; // rbx
  int v67; // eax
  KeyboardHosting::TabTipAdapter *v68; // rdi
  HSTRING v69; // rbx
  int v70; // eax
  KeyboardHosting::TabTipAdapter *v71; // rdi
  HSTRING v72; // rbx
  int v73; // eax
  KeyboardHosting::TabTipAdapter *v74; // rdi
  HSTRING v75; // rbx
  int v76; // eax
  KeyboardHosting::TabTipAdapter *v77; // rdi
  HSTRING v78; // rbx
  int v79; // eax
  __int64 v80; // r8
  int *v81; // r9
  KeyboardHosting::TabTipAdapter *v82; // rdi
  HSTRING v83; // rbx
  int v84; // eax
  KeyboardHosting::TabTipAdapter *v85; // rdi
  HSTRING v86; // rbx
  int v87; // eax
  int *v88; // r9
  KeyboardHosting::TabTipAdapter *v89; // rdi
  const WCHAR *p_hstringHeader; // rax
  HSTRING v91; // rbx
  int v92; // eax
  const WCHAR *v93; // rax
  KeyboardHosting::TabTipAdapter *v94; // rdi
  HSTRING v95; // rbx
  int v96; // eax
  KeyboardHosting::TabTipAdapter *v97; // rdi
  HSTRING v98; // rbx
  int v99; // eax
  KeyboardHosting::TabTipAdapter *v100; // rdi
  HSTRING v101; // rbx
  HSTRING_HEADER *v102; // rax
  int v103; // eax
  KeyboardHosting::TabTipAdapter *v104; // rdi
  HSTRING v105; // rbx
  int v106; // eax
  KeyboardHosting::TabTipAdapter *v107; // rdi
  HSTRING v108; // rbx
  int v109; // eax
  KeyboardHosting::TabTipAdapter *v110; // rdi
  HSTRING v111; // rbx
  int v112; // eax
  int v113; // [rsp+28h] [rbp-49h] BYREF
  const WCHAR *v114; // [rsp+30h] [rbp-41h] BYREF
  double v115; // [rsp+38h] [rbp-39h] BYREF
  HSTRING_HEADER v116; // [rsp+40h] [rbp-31h] BYREF
  HSTRING v117; // [rsp+58h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-11h] BYREF
  HSTRING v119; // [rsp+78h] [rbp+7h]
  HSTRING_HEADER v120; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v113 = 0;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"Handwriting", (__int64)L"PanelDefaultModeDocked", (__int64)&v113);
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2689LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)PolicyInt);
  }
  v3 = L"floating";
  if ( v113 )
  {
    v3 = L"docked";
  }
  v114 = v3;
  v4 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v116, &v114)[1].Reserved.Reserved1;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, L"DefaultHandWritingPositionType");
  v7 = KeyboardHosting::TabTipAdapter::SetShellPreference(v4, (HSTRING)v6[1].Reserved.Reserved1, Reserved1);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2697LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  v8 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v9 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v116, L"1")[1].Reserved.Reserved1;
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SkipCheckCanWideSizeFit", 0x18u, 0x17u);
  v10 = KeyboardHosting::TabTipAdapter::SetShellPreference(v8, v119, v9);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2698LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v12 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v116, L"1")[1].Reserved.Reserved1;
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SkipCheckCanFullSizeFit", 0x18u, 0x17u);
  v13 = KeyboardHosting::TabTipAdapter::SetShellPreference(v11, v119, v12);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2699LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
  }
  v14 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v15 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v116, L"1")[1].Reserved.Reserved1;
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Paste_Disabled", 0xFu, 0xEu);
  v16 = KeyboardHosting::TabTipAdapter::SetShellPreference(v14, v119, v15);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2702LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
  }
  v17 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v18 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v116, L"0")[1].Reserved.Reserved1;
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"MultiUserAware", 0xFu, 0xEu);
  v19 = KeyboardHosting::TabTipAdapter::SetShellPreference(v17, v119, v18);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2705LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
  }
  v20 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v21 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v116, L"1")[1].Reserved.Reserved1;
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AddInputPanelGutter", 0x14u, 0x13u);
  v22 = KeyboardHosting::TabTipAdapter::SetShellPreference(v20, v119, v21);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2708LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
  }
  v23 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v24 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v116, L"1")[1].Reserved.Reserved1;
  v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, L"NarrowTwoRowCandidateBar");
  v26 = KeyboardHosting::TabTipAdapter::SetShellPreference(v23, (HSTRING)v25[1].Reserved.Reserved1, v24);
  if ( v26 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2711LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v26);
  }
  v27 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v28 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v116, L"1")[1].Reserved.Reserved1;
  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, L"FloatingCandidateWindowEnabled");
  v30 = KeyboardHosting::TabTipAdapter::SetShellPreference(v27, (HSTRING)v29[1].Reserved.Reserved1, v28);
  if ( v30 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2714LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v30);
  }
  v31 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v32 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v116, L"0")[1].Reserved.Reserved1;
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"SuppressPositionSettingWhenOnly1ItemIsAvailable",
    0x30u,
    0x2Fu);
  v33 = KeyboardHosting::TabTipAdapter::SetShellPreference(v31, v119, v32);
  if ( v33 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2716LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v33);
  }
  v34 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v35 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v116, L"1")[1].Reserved.Reserved1;
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NarrowScalingEnabled", 0x15u, 0x14u);
  v36 = KeyboardHosting::TabTipAdapter::SetShellPreference(v34, v119, v35);
  if ( v36 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2719LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v36);
  }
  v37 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v38 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v116, L"1")[1].Reserved.Reserved1;
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"WideScalingEnabled", 0x13u, 0x12u);
  v39 = KeyboardHosting::TabTipAdapter::SetShellPreference(v37, v119, v38);
  if ( v39 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2722LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v39);
  }
  v40 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v41 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v116, L"1")[1].Reserved.Reserved1;
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"IsToolBarEnabled", 0x11u, 0x10u);
  v42 = KeyboardHosting::TabTipAdapter::SetShellPreference(v40, v119, v41);
  if ( v42 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2725LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v42);
  }
  v43 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ms-settings:regionlanguage",
    0x1Bu,
    0x1Au);
  v44 = v119;
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"KeyboardSettingsLauncherTargetUri", 0x22u, 0x21u);
  v45 = KeyboardHosting::TabTipAdapter::SetShellPreference(v43, v117, v44);
  if ( v45 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2733LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v45);
  }
  v46 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v47 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, L"1")[1].Reserved.Reserved1;
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v116,
    L"KeyboardSettingsDevice_IsTypingLauncherPageAvailable",
    0x35u,
    0x34u);
  v48 = KeyboardHosting::TabTipAdapter::SetShellPreference(v46, v117, v47);
  if ( v48 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2734LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v48);
  }
  v49 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"wide", 5u, 4u);
  v50 = v117;
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"DefaultKeyboardMode", 0x14u, 0x13u);
  v51 = KeyboardHosting::TabTipAdapter::SetShellPreference(v49, v119, v50);
  if ( v51 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2737LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v51);
  }
  v52 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v53 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, L"0")[1].Reserved.Reserved1;
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"FuzzyKeyLookupEnabled", 0x16u, 0x15u);
  v54 = KeyboardHosting::TabTipAdapter::SetShellPreference(v52, v117, v53);
  if ( v54 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2740LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v54);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
    1u,
    v55,
    v56);
  v57 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v58 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, L"1")[1].Reserved.Reserved1;
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"SupportsThemeChanges", 0x15u, 0x14u);
  v59 = KeyboardHosting::TabTipAdapter::SetShellPreference(v57, v117, v58);
  if ( v59 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2745LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v59);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuggestionUIOnDesktop>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SuggestionUIOnDesktop>::GetImpl'::`2'::impl,
    1u,
    v60,
    v61);
  v62 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"Desktop", 8u, 7u);
  v63 = v117;
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SuggestionUIShell", 0x12u, 0x11u);
  v64 = KeyboardHosting::TabTipAdapter::SetShellPreference(v62, v119, v63);
  if ( v64 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2751LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v64);
  }
  v65 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v66 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, L"1")[1].Reserved.Reserved1;
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"SuggestionUI", 0xDu, 0xCu);
  v67 = KeyboardHosting::TabTipAdapter::SetShellPreference(v65, v117, v66);
  if ( v67 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2752LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v67);
  }
  v68 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v69 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, L"1")[1].Reserved.Reserved1;
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"SuggestionUIClipboardHistory", 0x1Du, 0x1Cu);
  v70 = KeyboardHosting::TabTipAdapter::SetShellPreference(v68, v117, v69);
  if ( v70 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2754LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v70);
  }
  v71 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v72 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, L"1")[1].Reserved.Reserved1;
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"GifSuggestion", 0xEu, 0xDu);
  v73 = KeyboardHosting::TabTipAdapter::SetShellPreference(v71, v117, v72);
  if ( v73 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2755LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v73);
  }
  v74 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v75 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, L"1")[1].Reserved.Reserved1;
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"SIPSuggestionUI", 0x10u, 0xFu);
  v76 = KeyboardHosting::TabTipAdapter::SetShellPreference(v74, v117, v75);
  if ( v76 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2757LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v76);
  }
  v77 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"ModernUX", 9u, 8u);
  v78 = v117;
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"VisualStyle", 0xCu, 0xBu);
  v79 = KeyboardHosting::TabTipAdapter::SetShellPreference(v77, v119, v78);
  if ( v79 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2758LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v79);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PasteAsPlainText>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PasteAsPlainText>::GetImpl'::`2'::impl,
    1u,
    v80,
    v81);
  v82 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v83 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, L"1")[1].Reserved.Reserved1;
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"SuggestionUI_PasteAsPlainText", 0x1Eu, 0x1Du);
  v84 = KeyboardHosting::TabTipAdapter::SetShellPreference(v82, v117, v83);
  if ( v84 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2762LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v84);
  }
  v85 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v86 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, L"1")[1].Reserved.Reserved1;
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"EnableTransparentAreaInKeyboard", 0x20u, 0x1Fu);
  v87 = KeyboardHosting::TabTipAdapter::SetShellPreference(v85, v117, v86);
  if ( v87 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2765LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v87);
  }
  v115 = 0.0;
  if ( (unsigned int)GetMonitorSizeOverride(&v115) && v115 >= 5.0 && v115 <= 100.0 )
  {
    std::to_wstring((wchar_t *)&hstringHeader, v115);
    v89 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
    p_hstringHeader = (const WCHAR *)&hstringHeader;
    if ( (unsigned __int64)v119 >= 8 )
    {
      p_hstringHeader = (const WCHAR *)hstringHeader.Reserved.Reserved1;
    }
    v114 = p_hstringHeader;
    v91 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v120, &v114)[1].Reserved.Reserved1;
    v117 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"OverrideMonitorSize", 0x14u, 0x13u);
    v92 = KeyboardHosting::TabTipAdapter::SetShellPreference(v89, v117, v91);
    if ( v92 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2775LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v92);
    }
    v93 = (const WCHAR *)&hstringHeader;
    if ( (unsigned __int64)v119 >= 8 )
    {
      v93 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
    }
    v114 = v93;
    TouchKeyboardExperienceTelemetryLogger::OverriddenMonitorSizeFound<unsigned short const *>((__int64 *)&v114);
    std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
    1u,
    3u,
    v88);
  v94 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"ModernUX", 9u, 8u);
  v95 = v117;
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FrameStyle", 0xBu, 0xAu);
  v96 = KeyboardHosting::TabTipAdapter::SetShellPreference(v94, v119, v95);
  if ( v96 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2783LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v96);
  }
  v97 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"ModernUX", 9u, 8u);
  v98 = v117;
  v119 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"DropShadowStyle", 0x10u, 0xFu);
  v99 = KeyboardHosting::TabTipAdapter::SetShellPreference(v97, v119, v98);
  if ( v99 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2787LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v99);
  }
  v100 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v116,
    L"ms-settings:personalization-textinput",
    0x26u,
    0x25u);
  v101 = v117;
  v102 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v120, L"PersonalizationSettingsPageUri");
  v103 = KeyboardHosting::TabTipAdapter::SetShellPreference(v100, (HSTRING)v102[1].Reserved.Reserved1, v101);
  if ( v103 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2790LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v103);
  }
  v104 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v105 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v120, L"1")[1].Reserved.Reserved1;
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"PersonalizationThemeEnabled", 0x1Cu, 0x1Bu);
  v106 = KeyboardHosting::TabTipAdapter::SetShellPreference(v104, v117, v105);
  if ( v106 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2793LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v106);
  }
  v107 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v108 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v120, L"1")[1].Reserved.Reserved1;
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"SystemIndependentFontSizeCHS", 0x1Du, 0x1Cu);
  v109 = KeyboardHosting::TabTipAdapter::SetShellPreference(v107, v117, v108);
  if ( v109 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2795LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v109);
  }
  v110 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v111 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v120, L"1")[1].Reserved.Reserved1;
  v117 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v116, L"CloudSuggestionUpdateEnabled", 0x1Du, 0x1Cu);
  v112 = KeyboardHosting::TabTipAdapter::SetShellPreference(v110, v117, v111);
  if ( v112 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2798LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v112);
  }
}
