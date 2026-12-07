/*
 * XREFs of ?UpdateShellPreferencesBasedOnThemesDWORD@TouchKeyboardExperienceManager@@AEAAXPEBGKKPEA_NPEAK2@Z
 * Callers:
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=14
void __fastcall TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesDWORD(
        TouchKeyboardExperienceManager *this,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        bool *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  char *v9; // rax
  __int64 v10; // r8
  char *v11; // rax
  unsigned int v12; // r8d
  char v13; // cl
  char v14; // al
  _BYTE *v15; // r9
  _BYTE *v16; // r9
  unsigned int v17; // r8d
  KeyboardHosting::TabTipAdapter *v18; // rdi
  void *p_hstringHeader; // rax
  HSTRING Reserved1; // rbx
  int *v21; // rax
  HSTRING_HEADER *v22; // rax
  int v23; // eax
  KeyboardHosting::TabTipAdapter *v24; // rdi
  _QWORD *v25; // rax
  HSTRING v26; // rbx
  int *v27; // rax
  HSTRING_HEADER *v28; // rax
  int v29; // eax
  KeyboardHosting::TabTipAdapter *v30; // rdi
  HSTRING v31; // rbx
  int *v32; // rax
  HSTRING_HEADER *v33; // rax
  int v34; // eax
  KeyboardHosting::TabTipAdapter *v35; // rdi
  HSTRING v36; // rbx
  int *v37; // rax
  HSTRING_HEADER *v38; // rax
  int v39; // eax
  KeyboardHosting::TabTipAdapter *v40; // rdi
  HSTRING v41; // rbx
  int *v42; // rax
  HSTRING_HEADER *v43; // rax
  int v44; // eax
  KeyboardHosting::TabTipAdapter *v45; // rdi
  HSTRING v46; // rbx
  int *v47; // rax
  HSTRING_HEADER *v48; // rax
  int v49; // eax
  int v50[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v51; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v52; // [rsp+2Ch] [rbp-D4h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v54; // [rsp+48h] [rbp-B8h]
  int v55[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v56; // [rsp+68h] [rbp-98h]
  int v57[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v58; // [rsp+88h] [rbp-78h]
  _QWORD v59[4]; // [rsp+90h] [rbp-70h] BYREF
  HSTRING_HEADER v60; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v61[6]; // [rsp+DAh] [rbp-26h] BYREF
  HSTRING_HEADER v62; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v63[6]; // [rsp+10Ah] [rbp+Ah] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v52 = 0;
  v51 = 0;
  v9 = (char *)std::wstring::wstring(&hstringHeader, a2, a3);
  std::operator+<unsigned short>(v57, (char *)L"KeyboardTheme_Dark_", v9);
  std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
  v11 = (char *)std::wstring::wstring(&v62, a2, v10);
  std::operator+<unsigned short>(v55, (char *)L"KeyboardTheme_Light_", v11);
  std::wstring::_Tidy_deallocate((__int64)&v62);
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark", a2, &v52) < 0
    || SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", a2, &v51) < 0 )
  {
    if ( !*a5 )
    {
      goto LABEL_3;
    }
    v40 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
    v54 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &Buffer, 1u, 0);
    v41 = v54;
    v42 = v57;
    if ( v58 >= 8 )
    {
      v42 = *(int **)v57;
    }
    *(_QWORD *)v50 = v42;
    v43 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)v50);
    v44 = KeyboardHosting::TabTipAdapter::SetShellPreference(v40, (HSTRING)v43[1].Reserved.Reserved1, v41);
    if ( v44 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4606LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v44);
    }
    v45 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
    v54 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &Buffer, 1u, 0);
    v46 = v54;
    v47 = v55;
    if ( v56 >= 8 )
    {
      v47 = *(int **)v55;
    }
    *(_QWORD *)v50 = v47;
    v48 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)v50);
    v49 = KeyboardHosting::TabTipAdapter::SetShellPreference(v45, (HSTRING)v48[1].Reserved.Reserved1, v46);
    if ( v49 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4607LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v49);
    }
LABEL_50:
    *a6 = 0;
    *a7 = 0;
    *a5 = 0;
    goto LABEL_3;
  }
  v12 = v52;
  if ( !*a5 || v52 != *a6 || (v13 = 0, v51 != *a7) )
  {
    v13 = 1;
  }
  if ( v52 > 0x64 || (v14 = 1, v51 > 0x64) )
  {
    v14 = 0;
  }
  if ( !v13 )
  {
    if ( v14 )
    {
      goto LABEL_3;
    }
    goto LABEL_32;
  }
  if ( !v14 )
  {
LABEL_32:
    if ( !*a5 )
    {
      goto LABEL_3;
    }
    v30 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
    v54 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &Buffer, 1u, 0);
    v31 = v54;
    v32 = v57;
    if ( v58 >= 8 )
    {
      v32 = *(int **)v57;
    }
    *(_QWORD *)v50 = v32;
    v33 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)v50);
    v34 = KeyboardHosting::TabTipAdapter::SetShellPreference(v30, (HSTRING)v33[1].Reserved.Reserved1, v31);
    if ( v34 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4596LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v34);
    }
    v35 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
    v54 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &Buffer, 1u, 0);
    v36 = v54;
    v37 = v55;
    if ( v56 >= 8 )
    {
      v37 = *(int **)v55;
    }
    *(_QWORD *)v50 = v37;
    v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)v50);
    v39 = KeyboardHosting::TabTipAdapter::SetShellPreference(v35, (HSTRING)v38[1].Reserved.Reserved1, v36);
    if ( v39 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4597LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v39);
    }
    goto LABEL_50;
  }
  v15 = v61;
  do
  {
    v15 -= 2;
    *(_WORD *)v15 = v12 % 0xA + 48;
    v12 /= 0xAu;
  }
  while ( v12 );
  std::wstring::wstring((__int64)&hstringHeader, v15, v61);
  v16 = v63;
  v17 = v51;
  do
  {
    v16 -= 2;
    *(_WORD *)v16 = v17 % 0xA + 48;
    v17 /= 0xAu;
  }
  while ( v17 );
  std::wstring::wstring((__int64)v59, v16, v63);
  v18 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  p_hstringHeader = &hstringHeader;
  if ( (unsigned __int64)v54 >= 8 )
  {
    p_hstringHeader = hstringHeader.Reserved.Reserved1;
  }
  *(_QWORD *)v50 = p_hstringHeader;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)v50)[1].Reserved.Reserved1;
  v21 = v57;
  if ( v58 >= 8 )
  {
    v21 = *(int **)v57;
  }
  *(_QWORD *)v50 = v21;
  v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)v50);
  v23 = KeyboardHosting::TabTipAdapter::SetShellPreference(v18, (HSTRING)v22[1].Reserved.Reserved1, Reserved1);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4588LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v23);
  }
  v24 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v25 = v59;
  if ( v59[3] >= 8uLL )
  {
    v25 = (_QWORD *)v59[0];
  }
  *(_QWORD *)v50 = v25;
  v26 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)v50)[1].Reserved.Reserved1;
  v27 = v55;
  if ( v56 >= 8 )
  {
    v27 = *(int **)v55;
  }
  *(_QWORD *)v50 = v27;
  v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)v50);
  v29 = KeyboardHosting::TabTipAdapter::SetShellPreference(v24, (HSTRING)v28[1].Reserved.Reserved1, v26);
  if ( v29 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4589LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v29);
  }
  *a6 = v52;
  *a7 = v51;
  *a5 = 1;
  std::wstring::_Tidy_deallocate((__int64)v59);
  std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
LABEL_3:
  std::wstring::_Tidy_deallocate((__int64)v55);
  std::wstring::_Tidy_deallocate((__int64)v57);
}
