/*
 * XREFs of ?UpdateShellPreferenceBasedOnThemeString@TouchKeyboardExperienceManager@@AEAAXQEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TouchKeyboardExperienceManager::UpdateShellPreferenceBasedOnThemeString(
        __int64 a1,
        WCHAR *a2,
        char *a3)
{
  unsigned __int64 v7; // rdx
  PVOID *v8; // rax
  PVOID *pvData; // rax
  unsigned __int64 v10; // rdx
  PVOID *v11; // rax
  unsigned __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // r8
  PVOID *v15; // rdx
  unsigned __int64 v16; // r8
  char *v17; // rax
  KeyboardHosting::TabTipAdapter *v18; // rdi
  HSTRING Reserved1; // rbx
  const WCHAR *v20; // rax
  HSTRING_HEADER *v21; // rax
  int v22; // eax
  DWORD pcbData; // [rsp+40h] [rbp-69h] BYREF
  const WCHAR *v24; // [rsp+48h] [rbp-61h] BYREF
  PVOID v25[2]; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-49h]
  unsigned __int64 v27; // [rsp+68h] [rbp-41h]
  _QWORD v28[4]; // [rsp+70h] [rbp-39h] BYREF
  HSTRING_HEADER v29; // [rsp+90h] [rbp-19h] BYREF
  HSTRING_HEADER v30; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  pcbData = 0;
  v25[0] = 0LL;
  v26 = 0LL;
  v27 = 7LL;
  if ( RegGetValueW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", a2, 2u, 0LL, 0LL, &pcbData) || !pcbData )
  {
    goto LABEL_35;
  }
  v7 = (unsigned __int64)pcbData >> 1;
  if ( v7 > v26 )
  {
    std::wstring::append((__int64)v25, v7 - v26, 0);
  }
  else
  {
    v8 = v25;
    if ( v27 >= 8 )
    {
      v8 = (PVOID *)v25[0];
    }
    v26 = (unsigned __int64)pcbData >> 1;
    *((_WORD *)v8 + v7) = 0;
  }
  pvData = v25;
  if ( v27 >= 8 )
  {
    pvData = (PVOID *)v25[0];
  }
  if ( RegGetValueW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", a2, 2u, 0LL, pvData, &pcbData) )
  {
LABEL_35:
    if ( !*((_QWORD *)a3 + 2) )
    {
      return std::wstring::_Tidy_deallocate((__int64)v25);
    }
    v16 = 0LL;
    v15 = (PVOID *)&Buffer;
    goto LABEL_25;
  }
  v10 = (unsigned __int64)pcbData >> 1;
  if ( v10 > v26 )
  {
    std::wstring::append((__int64)v25, v10 - v26, 0);
  }
  else
  {
    v11 = v25;
    if ( v27 >= 8 )
    {
      v11 = (PVOID *)v25[0];
    }
    v26 = (unsigned __int64)pcbData >> 1;
    *((_WORD *)v11 + v10) = 0;
  }
  v12 = v26;
  if ( v26 )
  {
    LOBYTE(v13) = std::wstring::compare((char *)v25, a3);
    if ( v13 )
    {
      if ( a3 == (char *)v25 )
      {
LABEL_26:
        v17 = (char *)std::wstring::wstring(&v29, a2, v14);
        std::operator+<unsigned short>(v28, (char *)L"KeyboardTheme_", v17);
        std::wstring::_Tidy_deallocate((__int64)&v29);
        v18 = *(KeyboardHosting::TabTipAdapter **)(a1 + 584);
        if ( *((_QWORD *)a3 + 3) >= 8uLL )
        {
          a3 = *(char **)a3;
        }
        v24 = (const WCHAR *)a3;
        Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v24)[1].Reserved.Reserved1;
        v20 = (const WCHAR *)v28;
        if ( v28[3] >= 8uLL )
        {
          v20 = (const WCHAR *)v28[0];
        }
        v24 = v20;
        v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v24);
        v22 = KeyboardHosting::TabTipAdapter::SetShellPreference(v18, (HSTRING)v21[1].Reserved.Reserved1, Reserved1);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4694LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v22);
        }
        std::wstring::_Tidy_deallocate((__int64)v28);
        return std::wstring::_Tidy_deallocate((__int64)v25);
      }
      v15 = v25;
      if ( v27 >= 8 )
      {
        v15 = (PVOID *)v25[0];
      }
      v16 = v12;
LABEL_25:
      std::wstring::assign((void **)a3, v15, v16);
      goto LABEL_26;
    }
  }
  return std::wstring::_Tidy_deallocate((__int64)v25);
}
