/*
 * XREFs of ?BuildAdditionalArgsString@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetActivateArgs@CortanaDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z
 * Callees:
 *     ??$?0$0CC@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0CC@G@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetAppsUseLightTheme@SearchAppDesktopExperienceView@@AEAA_NXZ
 *     ?GetColorPrevalenceEnabled@CortanaDesktopExperienceView@@AEAA_NXZ
 *     ?GetHideFileExtensionsEnabled@SearchAppDesktopExperienceView@@AEAA_NXZ
 *     ?GetStuckPlace@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?IsCortiniSupported@CortanaDesktopExperienceView@@AEAA_NPEAUHMONITOR__@@@Z
 *     ?IsTraySearchBoxVisible@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CortanaDesktopExperienceView::BuildAdditionalArgsString(
        CortanaDesktopExperienceView *this,
        ExperienceManagerUtils *a2,
        ExperienceManagerUtils *a3,
        HSTRING *newString)
{
  unsigned int v7; // ebx
  HSTRING Reserved1; // rbx
  HRESULT v9; // eax
  CortanaDesktopExperienceView *v10; // rcx
  unsigned __int32 v11; // ebx
  char ColorPrevalenceEnabled; // al
  const WCHAR *v13; // rcx
  HSTRING_HEADER *v14; // rax
  HRESULT v15; // eax
  char IsCortiniSupported; // al
  const WCHAR *v17; // rcx
  HSTRING_HEADER *v18; // rax
  HRESULT v19; // eax
  HRESULT StuckPlace; // eax
  __int64 v21; // rdx
  HSTRING v22; // rbx
  HRESULT v23; // eax
  HRESULT IsTraySearchBoxVisible; // eax
  __int64 v25; // rdx
  const WCHAR *v26; // rax
  HSTRING_HEADER *v27; // rax
  HMONITOR v28; // rax
  HRESULT v29; // eax
  __int64 v30; // rdx
  const WCHAR *v31; // rax
  HSTRING_HEADER *v32; // rax
  SearchAppDesktopExperienceView *v33; // rcx
  char AppsUseLightTheme; // al
  const WCHAR *v35; // rcx
  HSTRING_HEADER *v36; // rax
  HRESULT v37; // eax
  SearchAppDesktopExperienceView *v38; // rcx
  __int64 v39; // rdx
  char HideFileExtensionsEnabled; // al
  const WCHAR *v41; // rcx
  HSTRING_HEADER *v42; // rax
  bool v44; // [rsp+20h] [rbp-E0h] BYREF
  const WCHAR *v45; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v46; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v47; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string2; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v49; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING newStringa; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v51; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v52; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v54; // [rsp+70h] [rbp-90h] BYREF
  HSTRING_HEADER v55; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-68h] BYREF
  HSTRING string1; // [rsp+B0h] [rbp-50h]
  WCHAR sourceString[40]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v59[40]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  *newString = 0LL;
  v7 = ExperienceManagerUtils::UnscaleByPerMonitorDPI((ExperienceManagerUtils *)(unsigned int)a3, a2, (HMONITOR)a3);
  memset_0(sourceString, 0, 0x44uLL);
  _o__itow_s(v7, (__int64)sourceString, 34LL, 10LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, sourceString)[1].Reserved.Reserved1;
  string1 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"&SpeechTextInputHeight=", 0x18u, 0x17u);
  v9 = WindowsConcatString(string1, Reserved1, &string);
  v11 = v9;
  if ( v9 >= 0 )
  {
    newStringa = 0LL;
    ColorPrevalenceEnabled = CortanaDesktopExperienceView::GetColorPrevalenceEnabled(v10);
    v13 = L"&ColorPrevalenceEnabled=true";
    if ( !ColorPrevalenceEnabled )
    {
      v13 = L"&ColorPrevalenceEnabled=false";
    }
    v45 = v13;
    WindowsDeleteString(newStringa);
    newStringa = 0LL;
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, &v45);
    v15 = WindowsConcatString(string, (HSTRING)v14[1].Reserved.Reserved1, &newStringa);
    v11 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1642LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v15);
LABEL_48:
      WindowsDeleteString(newStringa);
      newStringa = 0LL;
      goto LABEL_49;
    }
    v49 = 0LL;
    IsCortiniSupported = CortanaDesktopExperienceView::IsCortiniSupported(this, (HMONITOR)a2);
    v17 = L"&PersonaOnlySupported=true";
    if ( !IsCortiniSupported )
    {
      v17 = L"&PersonaOnlySupported=false";
    }
    v45 = v17;
    WindowsDeleteString(v49);
    v49 = 0LL;
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, &v45);
    v19 = WindowsConcatString(newStringa, (HSTRING)v18[1].Reserved.Reserved1, &v49);
    v11 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1647LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v19);
LABEL_47:
      WindowsDeleteString(v49);
      v49 = 0LL;
      goto LABEL_48;
    }
    string2 = 0LL;
    StuckPlace = CortanaDesktopExperienceView::GetStuckPlace(this, (HMONITOR)a2, (enum EDGEUI_TRAYSTUCKPLACE *)&v54);
    v11 = StuckPlace;
    if ( StuckPlace < 0 )
    {
      v21 = 1652LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)StuckPlace);
LABEL_46:
      WindowsDeleteString(string2);
      string2 = 0LL;
      goto LABEL_47;
    }
    memset_0(v59, 0, 0x44uLL);
    _o__itow_s(v54, (__int64)v59, 34LL, 10LL);
    WindowsDeleteString(string2);
    string2 = 0LL;
    v22 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, v59)[1].Reserved.Reserved1;
    string1 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"&TaskbarOrientation=", 0x15u, 0x14u);
    StuckPlace = WindowsConcatString(string1, v22, &string2);
    v11 = StuckPlace;
    if ( StuckPlace < 0 )
    {
      v21 = 1655LL;
      goto LABEL_15;
    }
    v52 = 0LL;
    WindowsDeleteString(0LL);
    v52 = 0LL;
    v23 = WindowsConcatString(v49, string2, &v52);
    v11 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1658LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v23);
LABEL_45:
      WindowsDeleteString(v52);
      v52 = 0LL;
      goto LABEL_46;
    }
    v47 = 0LL;
    IsTraySearchBoxVisible = CortanaDesktopExperienceView::IsTraySearchBoxVisible(this, (HMONITOR)a2, &v44);
    v11 = IsTraySearchBoxVisible;
    if ( IsTraySearchBoxVisible < 0 )
    {
      v25 = 1663LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)IsTraySearchBoxVisible);
LABEL_44:
      WindowsDeleteString(v47);
      v47 = 0LL;
      goto LABEL_45;
    }
    v26 = L"&SearchBoxInTaskbar=true";
    if ( !v44 )
    {
      v26 = L"&SearchBoxInTaskbar=false";
    }
    v45 = v26;
    WindowsDeleteString(v47);
    v47 = 0LL;
    v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, &v45);
    IsTraySearchBoxVisible = WindowsConcatString(v52, (HSTRING)v27[1].Reserved.Reserved1, &v47);
    v11 = IsTraySearchBoxVisible;
    if ( IsTraySearchBoxVisible < 0 )
    {
      v25 = 1665LL;
      goto LABEL_24;
    }
    v46 = 0LL;
    v45 = 0LL;
    v28 = MonitorFromPoint(0LL, 1u);
    v29 = CortanaDesktopExperienceView::IsTraySearchBoxVisible(this, v28, &v44);
    v11 = v29;
    if ( v29 < 0 )
    {
      v30 = 1672LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v30,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v29);
LABEL_43:
      WindowsDeleteString(v46);
      v46 = 0LL;
      goto LABEL_44;
    }
    v31 = L"&SearchBoxInTaskbarPrimaryMonitor=true";
    if ( !v44 )
    {
      v31 = L"&SearchBoxInTaskbarPrimaryMonitor=false";
    }
    v45 = v31;
    WindowsDeleteString(v46);
    v46 = 0LL;
    v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, &v45);
    v29 = WindowsConcatString(v47, (HSTRING)v32[1].Reserved.Reserved1, &v46);
    v11 = v29;
    if ( v29 < 0 )
    {
      v30 = 1674LL;
      goto LABEL_31;
    }
    v51 = 0LL;
    AppsUseLightTheme = SearchAppDesktopExperienceView::GetAppsUseLightTheme(v33);
    v35 = L"&AppsUseLightTheme=true";
    if ( !AppsUseLightTheme )
    {
      v35 = L"&AppsUseLightTheme=false";
    }
    v45 = v35;
    WindowsDeleteString(v51);
    v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, &v45);
    v37 = WindowsConcatString(v46, (HSTRING)v36[1].Reserved.Reserved1, &v51);
    v11 = v37;
    if ( v37 >= 0 )
    {
      HideFileExtensionsEnabled = SearchAppDesktopExperienceView::GetHideFileExtensionsEnabled(v38);
      v41 = L"&HideFileExtensions=true";
      if ( !HideFileExtensionsEnabled )
      {
        v41 = L"&HideFileExtensions=false";
      }
      v45 = v41;
      v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, &v45);
      v37 = WindowsConcatString(v51, (HSTRING)v42[1].Reserved.Reserved1, newString);
      v11 = v37;
      if ( v37 >= 0 )
      {
        v11 = 0;
        goto LABEL_42;
      }
      v39 = 1683LL;
    }
    else
    {
      v39 = 1679LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v39,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)(unsigned int)v37);
LABEL_42:
    WindowsDeleteString(v51);
    v51 = 0LL;
    goto LABEL_43;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1637LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
    (const char *)(unsigned int)v9);
LABEL_49:
  WindowsDeleteString(string);
  return v11;
}
