/*
 * XREFs of ?ModifyUnpackagedApp@@YAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z
 * Callers:
 *     ?ModifyUnpackagedAppInContainer@ApplicationContainerActivation@@UEAAJU_GUID@@PEAUHSTRING__@@W4UnpackageAppModifyAction@ContainerActivation@Activation@ApplicationModel@Internal@Windows@@E@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetPropertyValueFromRegistryKey@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@PEBG_N@Z
 *     ?IsMsi@@YA_NPEAUHKEY__@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?ModifyUnpackagedMsiApp@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z
 *     ?ModifyUnpackagedNonMsiApp@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N11@Z
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModifyUnpackagedApp(_QWORD *a1, char a2, char a3)
{
  unsigned __int64 v6; // r11
  char *v7; // r10
  char *i; // rax
  __int64 v9; // rcx
  char *v10; // rdx
  char *v11; // rax
  __int64 v12; // r9
  const wchar_t *v13; // rdx
  bool v14; // cc
  wchar_t v15; // cx
  char v16; // r15
  unsigned __int32 v17; // eax
  char *v18; // r8
  char *j; // rax
  __int64 v20; // rcx
  char *v21; // rdx
  char *v22; // rax
  __int64 v23; // r10
  const wchar_t *v24; // rdx
  __int64 v25; // r9
  bool v26; // cc
  unsigned __int16 v27; // cx
  unsigned __int32 v28; // eax
  unsigned __int64 v29; // r10
  char *v30; // r11
  char *v31; // rax
  __int64 v32; // rcx
  char *v33; // rdx
  char *v34; // rax
  __int64 v35; // r9
  const wchar_t *v36; // rdx
  bool v37; // cc
  wchar_t v38; // cx
  const WCHAR *v39; // rdx
  unsigned __int32 v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r9
  unsigned __int64 v43; // r8
  char *v44; // r8
  char *v45; // rbx
  char *k; // rax
  __int64 v47; // rcx
  char *v48; // rdx
  char *v49; // rax
  __int64 v50; // r10
  const wchar_t *v51; // rdx
  bool v52; // cc
  wchar_t v53; // cx
  const WCHAR *v54; // rdx
  unsigned __int32 v55; // eax
  __int64 v56; // r8
  const WCHAR *v57; // r8
  int phkResult; // [rsp+20h] [rbp-60h]
  unsigned int phkResulta; // [rsp+20h] [rbp-60h]
  unsigned int phkResultb; // [rsp+20h] [rbp-60h]
  unsigned int phkResultc; // [rsp+20h] [rbp-60h]
  HKEY v63; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  const wchar_t *v65; // [rsp+40h] [rbp-40h]
  _QWORD *v66; // [rsp+48h] [rbp-38h]
  WCHAR pszCmdTemplate[16]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v66 = a1;
  hKey = 0LL;
  v63 = 0LL;
  v6 = a1[2];
  v7 = (char *)a1;
  if ( a1[3] >= 8uLL )
  {
    v7 = (char *)*a1;
  }
  if ( v6 >= 0x13 )
  {
    for ( i = v7; ; i = v11 + 2 )
    {
      v9 = (&v7[2 * v6 - 36] - i) >> 1;
      v10 = 0LL;
      if ( v9 )
      {
        while ( *(_WORD *)i != 72 )
        {
          if ( v9 == 1 )
          {
            goto LABEL_11;
          }
          --v9;
          i += 2;
        }
        v10 = i;
      }
LABEL_11:
      v11 = v10;
      if ( !v10 )
      {
        break;
      }
      v12 = 19LL;
      v13 = L"HKEY_LOCAL_MACHINE\\";
      if ( *(_WORD *)v11 >= 0x48u )
      {
        v14 = *(_WORD *)v11 <= 0x48u;
        while ( v14 )
        {
          if ( v12 == 1 )
          {
            if ( (v11 - v7) >> 1 )
            {
              goto LABEL_21;
            }
            v16 = 0;
            std::wstring::replace((WCHAR **)a1, (__int64)v13, 0x13uLL, 1LL, 0LL);
            hKey = 0LL;
            v17 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, &Buffer, 0, 0x20019u, &hKey);
            if ( v17 )
            {
              wil::details::in1diag3::Throw_Win32(
                retaddr,
                145LL,
                (__int64)"pcshell\\twinui\\vailactivation\\lib\\modifyhelper.cpp",
                (const char *)v17,
                phkResulta);
            }
            goto LABEL_41;
          }
          --v12;
          v15 = *(const wchar_t *)((char *)++v13 + v11 - (char *)L"HKEY_LOCAL_MACHINE\\");
          v14 = v15 <= *v13;
          if ( v15 < *v13 )
          {
            break;
          }
        }
      }
    }
  }
LABEL_21:
  v18 = (char *)a1;
  if ( a1[3] >= 8uLL )
  {
    v18 = (char *)*a1;
  }
  if ( v6 < 0x12 )
  {
    goto LABEL_99;
  }
  for ( j = v18; ; j = v22 + 2 )
  {
    v20 = (&v18[2 * v6 - 34] - j) >> 1;
    v21 = 0LL;
    if ( v20 )
    {
      while ( *(_WORD *)j != 72 )
      {
        if ( v20 == 1 )
        {
          goto LABEL_31;
        }
        --v20;
        j += 2;
      }
      v21 = j;
    }
LABEL_31:
    v22 = v21;
    if ( !v21 )
    {
      goto LABEL_99;
    }
    v23 = 18LL;
    v24 = L"HKEY_CURRENT_USER\\";
    v25 = 72LL;
    if ( *(_WORD *)v22 >= 0x48u )
    {
      break;
    }
LABEL_37:
    ;
  }
  v26 = *(_WORD *)v22 <= 0x48u;
  while ( 1 )
  {
    if ( !v26 )
    {
      goto LABEL_37;
    }
    if ( v23 == 1 )
    {
      break;
    }
    --v23;
    v27 = *(const wchar_t *)((char *)++v24 + v22 - (char *)L"HKEY_CURRENT_USER\\");
    v25 = *v24;
    v26 = v27 <= (unsigned __int16)v25;
    if ( v27 < (unsigned __int16)v25 )
    {
      goto LABEL_37;
    }
  }
  if ( (v22 - v18) >> 1 )
  {
LABEL_99:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      155LL,
      (__int64)"pcshell\\twinui\\vailactivation\\lib\\modifyhelper.cpp",
      (const char *)0x80070057LL,
      phkResult);
  }
  v16 = 1;
  std::wstring::replace((WCHAR **)a1, (__int64)v24, 0x12uLL, v25, 0LL);
  hKey = 0LL;
  v28 = RegOpenKeyExW(HKEY_CURRENT_USER, &Buffer, 0, 0x20019u, &hKey);
  if ( v28 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      151LL,
      (__int64)"pcshell\\twinui\\vailactivation\\lib\\modifyhelper.cpp",
      (const char *)v28,
      phkResulta);
  }
LABEL_41:
  v29 = a1[2];
  v30 = (char *)a1;
  if ( a1[3] >= 8uLL )
  {
    v30 = (char *)*a1;
  }
  if ( v29 >= 0x34 )
  {
    v31 = v30;
    v65 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\";
    while ( 1 )
    {
      v32 = (&v30[2 * v29 - 102] - v31) >> 1;
      v33 = 0LL;
      if ( v32 )
      {
        while ( *(_WORD *)v31 != 83 )
        {
          if ( v32 == 1 )
          {
            goto LABEL_51;
          }
          --v32;
          v31 += 2;
        }
        v33 = v31;
      }
LABEL_51:
      v34 = v33;
      if ( !v33 )
      {
        break;
      }
      v35 = 52LL;
      v36 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\";
      if ( *(_WORD *)v34 >= 0x53u )
      {
        v37 = *(_WORD *)v34 <= 0x53u;
        while ( v37 )
        {
          if ( v35 == 1 )
          {
            if ( (v34 - v30) >> 1 )
            {
              goto LABEL_64;
            }
            v63 = 0LL;
            v39 = (const WCHAR *)a1;
            if ( a1[3] >= 8uLL )
            {
              v39 = (const WCHAR *)*a1;
            }
            v40 = RegOpenKeyExW(hKey, v39, 0, 0x20019u, &v63);
            if ( v40 )
            {
              wil::details::in1diag3::Throw_Win32(
                retaddr,
                160LL,
                (__int64)"pcshell\\twinui\\vailactivation\\lib\\modifyhelper.cpp",
                (const char *)v40,
                phkResultb);
            }
            v43 = 52LL;
            goto LABEL_87;
          }
          --v35;
          v38 = *(const wchar_t *)((char *)++v36 + v34 - (char *)v65);
          v37 = v38 <= *v36;
          if ( v38 < *v36 )
          {
            break;
          }
        }
      }
      v31 = v34 + 2;
    }
  }
LABEL_64:
  v44 = (char *)a1;
  if ( a1[3] >= 8uLL )
  {
    v44 = (char *)*a1;
  }
  if ( v29 < 0x40 )
  {
    goto LABEL_98;
  }
  v45 = &v44[2 * v29 - 126];
  for ( k = v44; ; k = v49 + 2 )
  {
    v47 = (v45 - k) >> 1;
    v48 = 0LL;
    if ( v47 )
    {
      while ( *(_WORD *)k != 83 )
      {
        if ( v47 == 1 )
        {
          goto LABEL_74;
        }
        --v47;
        k += 2;
      }
      v48 = k;
    }
LABEL_74:
    v49 = v48;
    if ( !v48 )
    {
      goto LABEL_98;
    }
    v50 = 64LL;
    v51 = L"Software\\Wow6432Node\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\";
    if ( *(_WORD *)v49 >= 0x53u )
    {
      break;
    }
LABEL_80:
    ;
  }
  v52 = *(_WORD *)v49 <= 0x53u;
  while ( 1 )
  {
    if ( !v52 )
    {
      goto LABEL_80;
    }
    if ( v50 == 1 )
    {
      break;
    }
    --v50;
    v53 = *(const wchar_t *)((char *)++v51
                           + v49
                           - (char *)L"Software\\Wow6432Node\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\");
    v52 = v53 <= *v51;
    if ( v53 < *v51 )
    {
      goto LABEL_80;
    }
  }
  if ( (v49 - v44) >> 1 )
  {
LABEL_98:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      170LL,
      (__int64)"pcshell\\twinui\\vailactivation\\lib\\modifyhelper.cpp",
      (const char *)0x80070057LL,
      phkResulta);
  }
  v63 = 0LL;
  v54 = (const WCHAR *)a1;
  if ( a1[3] >= 8uLL )
  {
    v54 = (const WCHAR *)*a1;
  }
  v55 = RegOpenKeyExW(hKey, v54, 0, 0x20019u, &v63);
  if ( v55 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      165LL,
      (__int64)"pcshell\\twinui\\vailactivation\\lib\\modifyhelper.cpp",
      (const char *)v55,
      phkResultc);
  }
  v43 = 64LL;
LABEL_87:
  std::wstring::replace((WCHAR **)a1, v41, v43, v42, 0LL);
  if ( v16 || !IsMsi(v63, (const WCHAR *)a1) )
  {
    v57 = L"UninstallString";
    if ( !a2 )
    {
      v57 = L"ModifyPath";
    }
    GetPropertyValueFromRegistryKey(pszCmdTemplate, v63, v57);
    ModifyUnpackagedNonMsiApp(pszCmdTemplate, a2, v16, a3);
    std::wstring::_Tidy_deallocate((__int64)pszCmdTemplate);
  }
  else
  {
    LOBYTE(v56) = a3;
    ModifyUnpackagedMsiApp(a1, a2, v56);
  }
  if ( v63 )
  {
    RegCloseKey(v63);
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return std::wstring::_Tidy_deallocate((__int64)a1);
}
