/*
 * XREFs of ?UpdateShellPreferencesBasedOnThemesBool@TouchKeyboardExperienceManager@@AEAAXPEBGPEA_N11@Z
 * Callers:
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=10
void __fastcall TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesBool(
        const WCHAR *this,
        const unsigned __int16 *a2,
        bool *a3,
        bool *a4,
        bool *a5)
{
  bool v8; // r14
  bool v9; // si
  char *v10; // rax
  __int64 v11; // r8
  char *v12; // rax
  LSTATUS ValueW; // eax
  int v14; // ecx
  bool v15; // sf
  bool v16; // zf
  LSTATUS v17; // eax
  int v18; // ecx
  bool v19; // zf
  bool v20; // sf
  KeyboardHosting::TabTipAdapter *v21; // rdi
  const WCHAR *v22; // r12
  const unsigned __int16 *v23; // rax
  HSTRING Reserved1; // rbx
  _QWORD *v25; // rax
  HSTRING_HEADER *v26; // rax
  int v27; // eax
  KeyboardHosting::TabTipAdapter *v28; // rdi
  HSTRING v29; // rbx
  const WCHAR *v30; // rax
  HSTRING_HEADER *v31; // rax
  int v32; // eax
  KeyboardHosting::TabTipAdapter *v33; // rdi
  HSTRING v34; // rbx
  const WCHAR *v35; // rax
  HSTRING_HEADER *v36; // rax
  int v37; // eax
  KeyboardHosting::TabTipAdapter *v38; // rdi
  HSTRING v39; // rbx
  const WCHAR *v40; // rax
  HSTRING_HEADER *v41; // rax
  int v42; // eax
  unsigned int pvData; // [rsp+40h] [rbp-91h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-8Dh] BYREF
  DWORD pcbData[2]; // [rsp+48h] [rbp-89h] BYREF
  const WCHAR *v46; // [rsp+50h] [rbp-81h] BYREF
  WCHAR *v47; // [rsp+58h] [rbp-79h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-71h] BYREF
  HSTRING v49; // [rsp+78h] [rbp-59h]
  _QWORD v50[3]; // [rsp+80h] [rbp-51h] BYREF
  unsigned __int64 v51; // [rsp+98h] [rbp-39h]
  _QWORD v52[3]; // [rsp+A0h] [rbp-31h] BYREF
  unsigned __int64 v53; // [rsp+B8h] [rbp-19h]
  HSTRING_HEADER v54; // [rsp+C0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]

  v46 = this;
  v47 = (WCHAR *)a5;
  v8 = 0;
  v9 = 0;
  v10 = (char *)std::wstring::wstring(&hstringHeader, L"HasBorder", (__int64)a3);
  std::operator+<unsigned short>(v52, (char *)L"KeyboardTheme_Dark_", v10);
  std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
  v12 = (char *)std::wstring::wstring(&v54, L"HasBorder", v11);
  std::operator+<unsigned short>(v50, (char *)L"KeyboardTheme_Light_", v12);
  std::wstring::_Tidy_deallocate((__int64)&v54);
  pdwType = 0;
  pcbData[0] = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
             L"HasBorder",
             0x10000012u,
             &pdwType,
             &pvData,
             pcbData);
  v14 = ValueW;
  if ( !ValueW )
  {
    if ( pdwType == 4 )
    {
      if ( pvData > 1 )
      {
        goto LABEL_4;
      }
      v14 = 0;
      v16 = pvData == 1;
    }
    else
    {
      if ( pcbData[0] != 4 || (unsigned __int16)(pvData - 48) > 1u )
      {
        goto LABEL_4;
      }
      v14 = 0;
      v16 = (_WORD)pvData == 49;
    }
    v8 = v16;
LABEL_3:
    v15 = v14 < 0;
    if ( v14 <= 0 )
    {
      goto LABEL_5;
    }
    goto LABEL_4;
  }
  if ( ValueW != 234 )
  {
    goto LABEL_3;
  }
LABEL_4:
  v15 = 1;
LABEL_5:
  if ( v15 )
  {
    goto LABEL_6;
  }
  pcbData[0] = 0;
  pdwType = 4;
  v17 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"HasBorder",
          0x10000012u,
          pcbData,
          &pvData,
          &pdwType);
  v18 = v17;
  if ( v17 )
  {
    if ( v17 != 234 )
    {
LABEL_24:
      v20 = v18 < 0;
      if ( v18 <= 0 )
      {
        goto LABEL_26;
      }
    }
  }
  else if ( pcbData[0] == 4 )
  {
    if ( pvData <= 1 )
    {
      v18 = 0;
      v19 = pvData == 1;
LABEL_23:
      v9 = v19;
      goto LABEL_24;
    }
  }
  else if ( pdwType == 4 && (unsigned __int16)(pvData - 48) <= 1u )
  {
    v18 = 0;
    v19 = (_WORD)pvData == 49;
    goto LABEL_23;
  }
  v20 = 1;
LABEL_26:
  if ( v20 )
  {
LABEL_6:
    if ( *a3 )
    {
      v33 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
      v49 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &Buffer, 1u, 0);
      v34 = v49;
      v35 = (const WCHAR *)v52;
      if ( v53 >= 8 )
      {
        v35 = (const WCHAR *)v52[0];
      }
      v47 = (WCHAR *)v35;
      v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)&v47);
      v37 = KeyboardHosting::TabTipAdapter::SetShellPreference(v33, (HSTRING)v36[1].Reserved.Reserved1, v34);
      if ( v37 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4722LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v37);
      }
      v38 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
      v49 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &Buffer, 1u, 0);
      v39 = v49;
      v40 = (const WCHAR *)v50;
      if ( v51 >= 8 )
      {
        v40 = (const WCHAR *)v50[0];
      }
      v47 = (WCHAR *)v40;
      v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)&v47);
      v42 = KeyboardHosting::TabTipAdapter::SetShellPreference(v38, (HSTRING)v41[1].Reserved.Reserved1, v39);
      if ( v42 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4723LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v42);
      }
      *a3 = 0;
    }
    goto LABEL_7;
  }
  if ( !*a3 || v8 != *a4 || v9 != *a5 )
  {
    v21 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
    v22 = L"1";
    v23 = L"1";
    if ( !v8 )
    {
      v23 = L"0";
    }
    *(_QWORD *)pcbData = v23;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)pcbData)[1].Reserved.Reserved1;
    v25 = v52;
    if ( v53 >= 8 )
    {
      v25 = (_QWORD *)v52[0];
    }
    *(_QWORD *)pcbData = v25;
    v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)pcbData);
    v27 = KeyboardHosting::TabTipAdapter::SetShellPreference(v21, (HSTRING)v26[1].Reserved.Reserved1, Reserved1);
    if ( v27 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4712LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v27);
    }
    v28 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)v46 + 73);
    if ( !v9 )
    {
      v22 = L"0";
    }
    v46 = v22;
    v29 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, &v46)[1].Reserved.Reserved1;
    v30 = (const WCHAR *)v50;
    if ( v51 >= 8 )
    {
      v30 = (const WCHAR *)v50[0];
    }
    v46 = v30;
    v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v46);
    v32 = KeyboardHosting::TabTipAdapter::SetShellPreference(v28, (HSTRING)v31[1].Reserved.Reserved1, v29);
    if ( v32 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4713LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v32);
    }
    *a4 = v8;
    *(_BYTE *)v47 = v9;
    *a3 = 1;
  }
LABEL_7:
  std::wstring::_Tidy_deallocate((__int64)v50);
  std::wstring::_Tidy_deallocate((__int64)v52);
}
