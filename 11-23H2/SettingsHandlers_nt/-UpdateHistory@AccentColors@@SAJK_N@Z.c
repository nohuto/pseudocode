/*
 * XREFs of ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x18024CEBC
 * Callers:
 *     ??1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ @ 0x18012153C (--1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x18024C630 (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003515C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18006F00C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?IsAutoColorizationEnabled@@YA_NXZ @ 0x18024CD78 (-IsAutoColorizationEnabled@@YA_NXZ.c)
 *     ?_IsKnownColor@AccentColors@@CA_NK_N@Z @ 0x18024D3E4 (-_IsKnownColor@AccentColors@@CA_NK_N@Z.c)
 */

__int64 __fastcall AccentColors::UpdateHistory(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  bool v4; // di
  unsigned int v5; // r15d
  char v6; // r12
  char v7; // si
  LSTATUS v8; // eax
  signed int v9; // ebx
  __int64 v10; // rdx
  LSTATUS v11; // eax
  bool v12; // sf
  LSTATUS v13; // eax
  int v14; // edi
  int v15; // r14d
  LSTATUS Value; // eax
  bool v17; // sf
  int v18; // ebx
  _DWORD *v19; // rsi
  LSTATUS v20; // eax
  int v21; // edi
  int v22; // r15d
  _DWORD *v23; // rsi
  __int64 v24; // rbx
  int v25; // eax
  __int64 i; // rdx
  int v27; // ebx
  __int64 v28; // r14
  __int64 v29; // rsi
  int v30; // ecx
  __int64 v31; // rdx
  DWORD v32; // r8d
  LSTATUS v33; // eax
  PHKEY v35; // [rsp+28h] [rbp-E0h]
  BYTE Data[8]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A8h] BYREF
  DWORD cbData[2]; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  BYTE v40[8]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v41[6]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR ValueName[264]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  hKey = 0LL;
  v4 = a2;
  phkResult = 0LL;
  v5 = a1;
  v6 = IsAutoColorizationEnabled(a1, a2, a3, a4);
  v7 = 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v8 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History",
         0,
         0LL,
         0,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v9 < 0 )
  {
    v10 = 380LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_61;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  v11 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
          0,
          0x2001Fu,
          &phkResult);
  v12 = v11 < 0;
  if ( v11 > 0 )
    v12 = 1;
  if ( v12 )
  {
    if ( !v4 && AccentColors::_IsKnownColor(v5, 0) )
      v7 = 1;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    v13 = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &phkResult,
            0LL);
    v9 = v13;
    if ( v13 > 0 )
      v9 = (unsigned __int16)v13 | 0x80070000;
    if ( v9 < 0 )
    {
      v10 = 386LL;
      goto LABEL_15;
    }
  }
  if ( !AccentColors::_IsKnownColor(v5, v4) || v7 )
  {
    v14 = 0;
    v15 = 0;
    *(_DWORD *)Data = 0;
    if ( !v7 && v5 != 195948557 )
    {
      v41[0] = v5;
      v15 = 1;
    }
    cbData[0] = 4;
    Value = RegQueryValueExW(hKey, L"AutoColor", 0LL, 0LL, Data, cbData);
    v17 = Value < 0;
    if ( Value > 0 )
      v17 = 1;
    if ( v17 )
    {
      *(_DWORD *)Data = v6 != 0;
      RegSetValueExW(hKey, L"AutoColor", 0, 4u, Data, 4u);
    }
    v18 = 0;
    v19 = &v41[v15];
    while ( v18 < 5 )
    {
      if ( *(_DWORD *)Data == 1 && !v18 )
        goto LABEL_35;
      LODWORD(v35) = v18;
      v14 = StringCchPrintfW((unsigned __int16 *)ValueName, 0x104uLL, (size_t *)L"%s%u", L"ColorHistory", v35);
      if ( v14 < 0 )
        goto LABEL_35;
      cbData[0] = 4;
      v20 = RegQueryValueExW(phkResult, ValueName, 0LL, 0LL, (LPBYTE)&cbData[1], cbData);
      v14 = v20;
      if ( v20 > 0 )
        v14 = (unsigned __int16)v20 | 0x80070000;
      if ( v14 >= 0 && ((v5 ^ cbData[1]) & 0xFFFFFF) != 0 )
      {
        *v19 = cbData[1];
        ++v15;
        ++v19;
        ++v18;
      }
      else
      {
LABEL_35:
        ++v18;
        if ( v14 < 0 )
          break;
      }
    }
    v21 = 0;
    v22 = 0;
    v23 = v41;
    v24 = 0LL;
    do
    {
      if ( v24 >= v15 )
        break;
      LODWORD(v35) = v21;
      v25 = StringCchPrintfW((unsigned __int16 *)ValueName, 0x104uLL, (size_t *)L"%s%u", L"ColorHistory", v35);
      if ( v25 >= 0 )
      {
        for ( i = 0LL; i < v24; ++i )
        {
          if ( ((*v23 ^ v41[i]) & 0xFFFFFF) == 0 )
            goto LABEL_46;
        }
        v25 = RegSetValueExW(phkResult, ValueName, 0, 4u, (const BYTE *)&v41[v22], 4u);
        if ( v25 > 0 )
          v25 = (unsigned __int16)v25 | 0x80070000;
        ++v21;
      }
LABEL_46:
      ++v22;
      ++v24;
      ++v23;
    }
    while ( v25 >= 0 );
    v27 = 0;
    v28 = v21;
    v29 = 0LL;
    do
    {
      if ( v21 >= 5 || v27 >= 5 )
        break;
      LODWORD(v35) = v21;
      v30 = StringCchPrintfW((unsigned __int16 *)ValueName, 0x104uLL, (size_t *)L"%s%u", L"ColorHistory", v35);
      if ( v30 >= 0 )
      {
LABEL_51:
        if ( (unsigned int)v27 < 4 )
        {
          v31 = 0LL;
          v32 = dword_180322850[v29];
          cbData[1] = v32;
          while ( v31 < v28 )
          {
            if ( ((v41[v31] ^ v32) & 0xFFFFFF) == 0 )
            {
              ++v27;
              ++v29;
              goto LABEL_51;
            }
            ++v31;
          }
          v33 = RegSetValueExW(phkResult, ValueName, 0, 4u, (const BYTE *)&cbData[1], 4u);
          v30 = v33;
          if ( v33 > 0 )
            v30 = (unsigned __int16)v33 | 0x80070000;
        }
      }
      ++v21;
      ++v27;
      ++v29;
    }
    while ( v30 >= 0 );
  }
  *(_DWORD *)v40 = v6 != 0;
  RegSetValueExW(hKey, L"AutoColor", 0, 4u, v40, 4u);
  v9 = 0;
LABEL_61:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return (unsigned int)v9;
}
