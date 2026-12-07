/*
 * XREFs of ?BuildAdditionalArgsString@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetActivateArgs@SearchAppDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z
 * Callees:
 *     ??$?0$0CC@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0CC@G@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetAppsUseLightTheme@SearchAppDesktopExperienceView@@AEAA_NXZ
 *     ?GetColorPrevalenceEnabled@CortanaDesktopExperienceView@@AEAA_NXZ
 *     ?GetHideFileExtensionsEnabled@SearchAppDesktopExperienceView@@AEAA_NXZ
 *     ?GetStuckPlace@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?IsTraySearchBoxVisible@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SearchAppDesktopExperienceView::BuildAdditionalArgsString(
        SearchAppDesktopExperienceView *this,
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
  HRESULT StuckPlace; // eax
  __int64 v17; // rdx
  HSTRING v18; // rbx
  HRESULT v19; // eax
  HRESULT IsTraySearchBoxVisible; // eax
  __int64 v21; // rdx
  const WCHAR *v22; // rax
  HSTRING_HEADER *v23; // rax
  HMONITOR v24; // rax
  HRESULT v25; // eax
  __int64 v26; // rdx
  const WCHAR *v27; // rax
  HSTRING_HEADER *v28; // rax
  SearchAppDesktopExperienceView *v29; // rcx
  char AppsUseLightTheme; // al
  const WCHAR *v31; // rcx
  HSTRING_HEADER *v32; // rax
  HRESULT v33; // eax
  SearchAppDesktopExperienceView *v34; // rcx
  __int64 v35; // rdx
  char HideFileExtensionsEnabled; // al
  const WCHAR *v37; // rcx
  HSTRING_HEADER *v38; // rax
  bool v40; // [rsp+20h] [rbp-E0h] BYREF
  const WCHAR *v41; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v42; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v43; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string2; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING newStringa; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v46; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v47; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v49; // [rsp+68h] [rbp-98h] BYREF
  HSTRING_HEADER v50; // [rsp+70h] [rbp-90h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-70h] BYREF
  HSTRING string1; // [rsp+A8h] [rbp-58h]
  WCHAR sourceString[40]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v54[40]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  *newString = 0LL;
  v7 = ExperienceManagerUtils::UnscaleByPerMonitorDPI((ExperienceManagerUtils *)(unsigned int)a3, a2, (HMONITOR)a3);
  memset_0(sourceString, 0, 0x44uLL);
  _o__itow_s(v7, (__int64)sourceString, 34LL, 10LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, sourceString)[1].Reserved.Reserved1;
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
    v41 = v13;
    WindowsDeleteString(newStringa);
    newStringa = 0LL;
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, &v41);
    v15 = WindowsConcatString(string, (HSTRING)v14[1].Reserved.Reserved1, &newStringa);
    v11 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1126LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v15);
LABEL_43:
      WindowsDeleteString(newStringa);
      newStringa = 0LL;
      goto LABEL_44;
    }
    string2 = 0LL;
    StuckPlace = SearchAppDesktopExperienceView::GetStuckPlace(this, (HMONITOR)a2, (enum EDGEUI_TRAYSTUCKPLACE *)&v49);
    v11 = StuckPlace;
    if ( StuckPlace < 0 )
    {
      v17 = 1131LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)StuckPlace);
LABEL_42:
      WindowsDeleteString(string2);
      string2 = 0LL;
      goto LABEL_43;
    }
    memset_0(v54, 0, 0x44uLL);
    _o__itow_s(v49, (__int64)v54, 34LL, 10LL);
    WindowsDeleteString(string2);
    string2 = 0LL;
    v18 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, v54)[1].Reserved.Reserved1;
    string1 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"&TaskbarOrientation=", 0x15u, 0x14u);
    StuckPlace = WindowsConcatString(string1, v18, &string2);
    v11 = StuckPlace;
    if ( StuckPlace < 0 )
    {
      v17 = 1134LL;
      goto LABEL_11;
    }
    v47 = 0LL;
    WindowsDeleteString(0LL);
    v47 = 0LL;
    v19 = WindowsConcatString(newStringa, string2, &v47);
    v11 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1137LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v19);
LABEL_41:
      WindowsDeleteString(v47);
      v47 = 0LL;
      goto LABEL_42;
    }
    v43 = 0LL;
    IsTraySearchBoxVisible = SearchAppDesktopExperienceView::IsTraySearchBoxVisible(this, (HMONITOR)a2, &v40);
    v11 = IsTraySearchBoxVisible;
    if ( IsTraySearchBoxVisible < 0 )
    {
      v21 = 1142LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)IsTraySearchBoxVisible);
LABEL_40:
      WindowsDeleteString(v43);
      v43 = 0LL;
      goto LABEL_41;
    }
    v22 = L"&SearchBoxInTaskbar=true";
    if ( !v40 )
    {
      v22 = L"&SearchBoxInTaskbar=false";
    }
    v41 = v22;
    WindowsDeleteString(v43);
    v43 = 0LL;
    v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, &v41);
    IsTraySearchBoxVisible = WindowsConcatString(v47, (HSTRING)v23[1].Reserved.Reserved1, &v43);
    v11 = IsTraySearchBoxVisible;
    if ( IsTraySearchBoxVisible < 0 )
    {
      v21 = 1144LL;
      goto LABEL_20;
    }
    v42 = 0LL;
    v41 = 0LL;
    v24 = MonitorFromPoint(0LL, 1u);
    v25 = SearchAppDesktopExperienceView::IsTraySearchBoxVisible(this, v24, &v40);
    v11 = v25;
    if ( v25 < 0 )
    {
      v26 = 1151LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v25);
LABEL_39:
      WindowsDeleteString(v42);
      v42 = 0LL;
      goto LABEL_40;
    }
    v27 = L"&SearchBoxInTaskbarPrimaryMonitor=true";
    if ( !v40 )
    {
      v27 = L"&SearchBoxInTaskbarPrimaryMonitor=false";
    }
    v41 = v27;
    WindowsDeleteString(v42);
    v42 = 0LL;
    v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, &v41);
    v25 = WindowsConcatString(v43, (HSTRING)v28[1].Reserved.Reserved1, &v42);
    v11 = v25;
    if ( v25 < 0 )
    {
      v26 = 1153LL;
      goto LABEL_27;
    }
    v46 = 0LL;
    AppsUseLightTheme = SearchAppDesktopExperienceView::GetAppsUseLightTheme(v29);
    v31 = L"&AppsUseLightTheme=true";
    if ( !AppsUseLightTheme )
    {
      v31 = L"&AppsUseLightTheme=false";
    }
    v41 = v31;
    WindowsDeleteString(v46);
    v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, &v41);
    v33 = WindowsConcatString(v42, (HSTRING)v32[1].Reserved.Reserved1, &v46);
    v11 = v33;
    if ( v33 >= 0 )
    {
      HideFileExtensionsEnabled = SearchAppDesktopExperienceView::GetHideFileExtensionsEnabled(v34);
      v37 = L"&HideFileExtensions=true";
      if ( !HideFileExtensionsEnabled )
      {
        v37 = L"&HideFileExtensions=false";
      }
      v41 = v37;
      v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, &v41);
      v33 = WindowsConcatString(v46, (HSTRING)v38[1].Reserved.Reserved1, newString);
      v11 = v33;
      if ( v33 >= 0 )
      {
        v11 = 0;
        goto LABEL_38;
      }
      v35 = 1162LL;
    }
    else
    {
      v35 = 1158LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v35,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
      (const char *)(unsigned int)v33);
LABEL_38:
    WindowsDeleteString(v46);
    v46 = 0LL;
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1121LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
    (const char *)(unsigned int)v9);
LABEL_44:
  WindowsDeleteString(string);
  return v11;
}
