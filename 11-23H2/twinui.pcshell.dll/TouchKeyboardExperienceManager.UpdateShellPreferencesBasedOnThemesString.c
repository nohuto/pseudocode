/*
 * XREFs of ?UpdateShellPreferencesBasedOnThemesString@TouchKeyboardExperienceManager@@AEAAXPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z
 * Callers:
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall TouchKeyboardExperienceManager::UpdateShellPreferencesBasedOnThemesString(
        __int64 a1,
        WCHAR *a2,
        __int64 a3,
        __int64 a4)
{
  char *v8; // rax
  unsigned __int64 v9; // rdx
  char *v10; // rax
  __int64 v11; // r8
  char *v12; // rax
  unsigned __int64 v13; // rdx
  char *v14; // rax
  unsigned __int64 v16; // rdx
  PVOID *v17; // rax
  PVOID *pvData; // rax
  PVOID *v19; // rax
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rbx
  PVOID *v22; // rax
  PVOID *v23; // rax
  int v24; // eax
  int v25; // eax
  KeyboardHosting::TabTipAdapter *v26; // rdi
  PVOID *v27; // rax
  HSTRING Reserved1; // rbx
  const WCHAR *v29; // rax
  HSTRING_HEADER *v30; // rax
  int v31; // eax
  KeyboardHosting::TabTipAdapter *v32; // rdi
  PVOID *v33; // rax
  HSTRING v34; // rbx
  const WCHAR *v35; // rax
  HSTRING_HEADER *v36; // rax
  int v37; // eax
  PVOID *v38; // rdx
  PVOID *v39; // rdx
  unsigned __int64 v40; // r8
  void **v41; // rcx
  KeyboardHosting::TabTipAdapter *v42; // rdi
  HSTRING v43; // rbx
  const WCHAR *v44; // rax
  HSTRING_HEADER *v45; // rax
  int v46; // eax
  KeyboardHosting::TabTipAdapter *v47; // rdi
  HSTRING v48; // rbx
  const WCHAR *v49; // rax
  HSTRING_HEADER *v50; // rax
  int v51; // eax
  KeyboardHosting::TabTipAdapter *v52; // rdi
  HSTRING v53; // rbx
  const WCHAR *v54; // rax
  HSTRING_HEADER *v55; // rax
  int v56; // eax
  KeyboardHosting::TabTipAdapter *v57; // rdi
  HSTRING v58; // rbx
  const WCHAR *v59; // rax
  HSTRING_HEADER *v60; // rax
  int v61; // eax
  DWORD v62; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v63; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v65[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v66; // [rsp+68h] [rbp-98h]
  unsigned __int64 v67; // [rsp+70h] [rbp-90h]
  PVOID Src[2]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v69; // [rsp+88h] [rbp-78h]
  unsigned __int64 v70; // [rsp+90h] [rbp-70h]
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-68h] BYREF
  HSTRING v72; // [rsp+B0h] [rbp-50h]
  __int128 v73; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v74; // [rsp+C8h] [rbp-38h]
  __int128 v75; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v76; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v77; // [rsp+F8h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  pcbData = 0;
  v62 = 0;
  v8 = (char *)std::wstring::wstring(&hstringHeader, a2, a3);
  v10 = std::wstring::insert(v8, v9, (char *)L"KeyboardTheme_Dark_", 0x13uLL);
  *(_QWORD *)&v75 = 0LL;
  v76 = 0LL;
  v75 = *(_OWORD *)v10;
  v76 = *((_OWORD *)v10 + 1);
  *((_QWORD *)v10 + 2) = 0LL;
  *((_QWORD *)v10 + 3) = 7LL;
  *(_WORD *)v10 = 0;
  std::wstring::_Tidy_deallocate((__int64)&hstringHeader);
  v12 = (char *)std::wstring::wstring(Src, a2, v11);
  v14 = std::wstring::insert(v12, v13, (char *)L"KeyboardTheme_Light_", 0x14uLL);
  *(_QWORD *)&v73 = 0LL;
  v74 = 0LL;
  v73 = *(_OWORD *)v14;
  v74 = *((_OWORD *)v14 + 1);
  *((_QWORD *)v14 + 2) = 0LL;
  *((_QWORD *)v14 + 3) = 7LL;
  *(_WORD *)v14 = 0;
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          a2,
          2u,
          0LL,
          0LL,
          &pcbData)
    && pcbData
    && !RegGetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          a2,
          2u,
          0LL,
          0LL,
          &v62)
    && v62 )
  {
    Src[0] = 0LL;
    v69 = 0LL;
    v70 = 7LL;
    v65[0] = 0LL;
    v66 = 0LL;
    v67 = 7LL;
    if ( (unsigned __int64)pcbData >> 1 )
    {
      std::wstring::append((__int64)Src, (unsigned __int64)pcbData >> 1, 0);
    }
    else
    {
      v69 = 0LL;
      LOWORD(Src[0]) = 0;
    }
    v16 = (unsigned __int64)v62 >> 1;
    if ( v16 > v66 )
    {
      std::wstring::append((__int64)v65, v16 - v66, 0);
    }
    else
    {
      v17 = v65;
      if ( v67 >= 8 )
      {
        v17 = (PVOID *)v65[0];
      }
      v66 = (unsigned __int64)v62 >> 1;
      *((_WORD *)v17 + v16) = 0;
    }
    pvData = Src;
    if ( v70 >= 8 )
    {
      pvData = (PVOID *)Src[0];
    }
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
           a2,
           2u,
           0LL,
           pvData,
           &pcbData) )
    {
      goto LABEL_63;
    }
    v19 = v65;
    if ( v67 >= 8 )
    {
      v19 = (PVOID *)v65[0];
    }
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
           a2,
           2u,
           0LL,
           v19,
           &v62) )
    {
LABEL_63:
      if ( !*(_QWORD *)(a3 + 16) && !*(_QWORD *)(a4 + 16) )
      {
        goto LABEL_74;
      }
      v42 = *(KeyboardHosting::TabTipAdapter **)(a1 + 584);
      v72 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &Buffer, 1u, 0);
      v43 = v72;
      v44 = (const WCHAR *)&v75;
      if ( *((_QWORD *)&v76 + 1) >= 8uLL )
      {
        v44 = (const WCHAR *)v75;
      }
      v63 = v44;
      v45 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v77, &v63);
      v46 = KeyboardHosting::TabTipAdapter::SetShellPreference(v42, (HSTRING)v45[1].Reserved.Reserved1, v43);
      if ( v46 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4645LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v46);
      }
      v47 = *(KeyboardHosting::TabTipAdapter **)(a1 + 584);
      v72 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &Buffer, 1u, 0);
      v48 = v72;
      v49 = (const WCHAR *)&v73;
      if ( *((_QWORD *)&v74 + 1) >= 8uLL )
      {
        v49 = (const WCHAR *)v73;
      }
      v63 = v49;
      v50 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v77, &v63);
      v51 = KeyboardHosting::TabTipAdapter::SetShellPreference(v47, (HSTRING)v50[1].Reserved.Reserved1, v48);
      if ( v51 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4646LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v51);
      }
      std::wstring::assign((void **)a3, (void *)&Buffer, 0LL);
      v40 = 0LL;
      v39 = (PVOID *)&Buffer;
      v41 = (void **)a4;
    }
    else
    {
      if ( (pcbData & 0xFFFFFFFE) != 0 )
      {
        v20 = ((unsigned __int64)pcbData >> 1) - 1;
      }
      else
      {
        v20 = 0LL;
      }
      if ( (v62 & 0xFFFFFFFE) != 0 )
      {
        v21 = ((unsigned __int64)v62 >> 1) - 1;
      }
      else
      {
        v21 = 0LL;
      }
      if ( v20 > v69 )
      {
        std::wstring::append((__int64)Src, v20 - v69, 0);
      }
      else
      {
        v22 = Src;
        if ( v70 >= 8 )
        {
          v22 = (PVOID *)Src[0];
        }
        v69 = v20;
        *((_WORD *)v22 + v20) = 0;
      }
      if ( v21 > v66 )
      {
        std::wstring::append((__int64)v65, v21 - v66, 0);
      }
      else
      {
        v23 = v65;
        if ( v67 >= 8 )
        {
          v23 = (PVOID *)v65[0];
        }
        v66 = v21;
        *((_WORD *)v23 + v21) = 0;
      }
      if ( !v66 || (LOBYTE(v24) = std::wstring::compare((char *)v65, (char *)a3), !v24) )
      {
        if ( !v69 )
        {
          goto LABEL_74;
        }
        LOBYTE(v25) = std::wstring::compare((char *)Src, (char *)a4);
        if ( !v25 )
        {
          goto LABEL_74;
        }
      }
      v26 = *(KeyboardHosting::TabTipAdapter **)(a1 + 584);
      v27 = Src;
      if ( v70 >= 8 )
      {
        v27 = (PVOID *)Src[0];
      }
      v63 = (const WCHAR *)v27;
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v63)[1].Reserved.Reserved1;
      v29 = (const WCHAR *)&v73;
      if ( *((_QWORD *)&v74 + 1) >= 8uLL )
      {
        v29 = (const WCHAR *)v73;
      }
      v63 = v29;
      v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v77, &v63);
      v31 = KeyboardHosting::TabTipAdapter::SetShellPreference(v26, (HSTRING)v30[1].Reserved.Reserved1, Reserved1);
      if ( v31 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4637LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v31);
      }
      v32 = *(KeyboardHosting::TabTipAdapter **)(a1 + 584);
      v33 = v65;
      if ( v67 >= 8 )
      {
        v33 = (PVOID *)v65[0];
      }
      v63 = (const WCHAR *)v33;
      v34 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v77, &v63)[1].Reserved.Reserved1;
      v35 = (const WCHAR *)&v75;
      if ( *((_QWORD *)&v76 + 1) >= 8uLL )
      {
        v35 = (const WCHAR *)v75;
      }
      v63 = v35;
      v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v63);
      v37 = KeyboardHosting::TabTipAdapter::SetShellPreference(v32, (HSTRING)v36[1].Reserved.Reserved1, v34);
      if ( v37 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4638LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v37);
      }
      if ( (PVOID *)a4 != Src )
      {
        v38 = Src;
        if ( v70 >= 8 )
        {
          v38 = (PVOID *)Src[0];
        }
        std::wstring::assign((void **)a4, v38, v69);
      }
      if ( (PVOID *)a3 == v65 )
      {
        goto LABEL_74;
      }
      v39 = v65;
      if ( v67 >= 8 )
      {
        v39 = (PVOID *)v65[0];
      }
      v40 = v66;
      v41 = (void **)a3;
    }
    std::wstring::assign(v41, v39, v40);
LABEL_74:
    std::wstring::_Tidy_deallocate((__int64)v65);
    std::wstring::_Tidy_deallocate((__int64)Src);
    goto LABEL_4;
  }
  if ( *(_QWORD *)(a3 + 16) || *(_QWORD *)(a4 + 16) )
  {
    v52 = *(KeyboardHosting::TabTipAdapter **)(a1 + 584);
    v72 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &Buffer, 1u, 0);
    v53 = v72;
    v54 = (const WCHAR *)&v75;
    if ( *((_QWORD *)&v76 + 1) >= 8uLL )
    {
      v54 = (const WCHAR *)v75;
    }
    v63 = v54;
    v55 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v77, &v63);
    v56 = KeyboardHosting::TabTipAdapter::SetShellPreference(v52, (HSTRING)v55[1].Reserved.Reserved1, v53);
    if ( v56 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4654LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v56);
    }
    v57 = *(KeyboardHosting::TabTipAdapter **)(a1 + 584);
    v72 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &Buffer, 1u, 0);
    v58 = v72;
    v59 = (const WCHAR *)&v73;
    if ( *((_QWORD *)&v74 + 1) >= 8uLL )
    {
      v59 = (const WCHAR *)v73;
    }
    v63 = v59;
    v60 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v77, &v63);
    v61 = KeyboardHosting::TabTipAdapter::SetShellPreference(v57, (HSTRING)v60[1].Reserved.Reserved1, v58);
    if ( v61 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4655LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v61);
    }
    std::wstring::assign((void **)a3, (void *)&Buffer, 0LL);
    std::wstring::assign((void **)a4, (void *)&Buffer, 0LL);
  }
LABEL_4:
  std::wstring::_Tidy_deallocate((__int64)&v73);
  return std::wstring::_Tidy_deallocate((__int64)&v75);
}
