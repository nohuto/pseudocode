/*
 * XREFs of ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x1802A38E0
 * Callers:
 *     ??1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ @ 0x180176C68 (--1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x1802A32C4 (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18005B9B4 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005CBEC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?IsAutoColorizationEnabled@@YA_NXZ @ 0x1802A3818 (-IsAutoColorizationEnabled@@YA_NXZ.c)
 *     ?_IsKnownColor@AccentColors@@CA_NK_N@Z @ 0x1802A3DE8 (-_IsKnownColor@AccentColors@@CA_NK_N@Z.c)
 */

__int64 __fastcall AccentColors::UpdateHistory(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  bool v4; // di
  unsigned int v5; // r15d
  int v6; // r12d
  char v7; // si
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  signed int v10; // ebx
  __int64 v11; // rdx
  HKEY *v12; // rax
  LSTATUS v13; // eax
  bool v14; // sf
  HKEY *v15; // rax
  LSTATUS v16; // eax
  int v17; // edi
  int v18; // r14d
  LSTATUS Value; // eax
  bool v20; // sf
  int v21; // ebx
  _DWORD *v22; // rsi
  LSTATUS v23; // eax
  int v24; // edi
  int v25; // r15d
  _DWORD *v26; // rsi
  __int64 v27; // rbx
  int v28; // eax
  __int64 i; // rdx
  int v30; // ebx
  __int64 v31; // r14
  __int64 v32; // rsi
  int v33; // ecx
  __int64 v34; // rdx
  int v35; // r8d
  LSTATUS v36; // eax
  PHKEY v38; // [rsp+28h] [rbp-E0h]
  BYTE Data[4]; // [rsp+58h] [rbp-B0h] BYREF
  BYTE v40[4]; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD cbData[2]; // [rsp+60h] [rbp-A8h] BYREF
  HKEY v42; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  BYTE v44[8]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v45[6]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR ValueName[264]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  hKey = 0LL;
  v4 = a2;
  v42 = 0LL;
  v5 = a1;
  v6 = (unsigned __int8)IsAutoColorizationEnabled(a1, a2, a3, a4);
  v7 = 0;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History",
          0,
          0LL,
          0,
          0x2001Fu,
          0LL,
          phkResult,
          0LL);
  v10 = Key;
  if ( Key > 0 )
    v10 = (unsigned __int16)Key | 0x80070000;
  if ( v10 < 0 )
  {
    v11 = 379LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_61;
  }
  v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v42);
  v13 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
          0,
          0x2001Fu,
          v12);
  v14 = v13 < 0;
  if ( v13 > 0 )
    v14 = 1;
  if ( v14 )
  {
    if ( !v4 && AccentColors::_IsKnownColor(v5, 0) )
      v7 = 1;
    v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v42);
    v16 = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            v15,
            0LL);
    v10 = v16;
    if ( v16 > 0 )
      v10 = (unsigned __int16)v16 | 0x80070000;
    if ( v10 < 0 )
    {
      v11 = 385LL;
      goto LABEL_15;
    }
  }
  if ( !AccentColors::_IsKnownColor(v5, v4) || v7 )
  {
    v17 = 0;
    v18 = 0;
    *(_DWORD *)Data = 0;
    if ( !v7 && v5 != 195948557 )
    {
      v45[0] = v5;
      v18 = 1;
    }
    cbData[0] = 4;
    Value = RegQueryValueExW(hKey, L"AutoColor", 0LL, 0LL, Data, cbData);
    v20 = Value < 0;
    if ( Value > 0 )
      v20 = 1;
    if ( v20 )
    {
      *(_DWORD *)Data = v6;
      RegSetValueExW(hKey, L"AutoColor", 0, 4u, Data, 4u);
    }
    v21 = 0;
    v22 = &v45[v18];
    while ( v21 < 5 )
    {
      if ( *(_DWORD *)Data == 1 && !v21 )
        goto LABEL_35;
      LODWORD(v38) = v21;
      v17 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", v38);
      if ( v17 < 0 )
        goto LABEL_35;
      *(_DWORD *)v40 = 0;
      cbData[0] = 4;
      v23 = RegQueryValueExW(v42, ValueName, 0LL, 0LL, v40, cbData);
      v17 = v23;
      if ( v23 > 0 )
        v17 = (unsigned __int16)v23 | 0x80070000;
      if ( v17 >= 0 && ((v5 ^ *(_DWORD *)v40) & 0xFFFFFF) != 0 )
      {
        *v22 = *(_DWORD *)v40;
        ++v18;
        ++v22;
        ++v21;
      }
      else
      {
LABEL_35:
        ++v21;
        if ( v17 < 0 )
          break;
      }
    }
    v24 = 0;
    v25 = 0;
    v26 = v45;
    v27 = 0LL;
    do
    {
      if ( v27 >= v18 )
        break;
      LODWORD(v38) = v24;
      v28 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", v38);
      if ( v28 >= 0 )
      {
        for ( i = 0LL; i < v27; ++i )
        {
          if ( ((*v26 ^ v45[i]) & 0xFFFFFF) == 0 )
            goto LABEL_46;
        }
        v28 = RegSetValueExW(v42, ValueName, 0, 4u, (const BYTE *)&v45[v25], 4u);
        if ( v28 > 0 )
          v28 = (unsigned __int16)v28 | 0x80070000;
        ++v24;
      }
LABEL_46:
      ++v25;
      ++v27;
      ++v26;
    }
    while ( v28 >= 0 );
    v30 = 0;
    v31 = v24;
    v32 = 0LL;
    do
    {
      if ( v24 >= 5 || v30 >= 5 )
        break;
      LODWORD(v38) = v24;
      v33 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", v38);
      if ( v33 >= 0 )
      {
LABEL_51:
        if ( (unsigned int)v30 < 4 )
        {
          v34 = 0LL;
          v35 = dword_1803956B0[v32];
          *(_DWORD *)v40 = v35;
          while ( v34 < v31 )
          {
            if ( ((v45[v34] ^ v35) & 0xFFFFFF) == 0 )
            {
              ++v30;
              ++v32;
              goto LABEL_51;
            }
            ++v34;
          }
          v36 = RegSetValueExW(v42, ValueName, 0, 4u, v40, 4u);
          v33 = v36;
          if ( v36 > 0 )
            v33 = (unsigned __int16)v36 | 0x80070000;
        }
      }
      ++v24;
      ++v30;
      ++v32;
    }
    while ( v33 >= 0 );
  }
  *(_DWORD *)v44 = v6;
  RegSetValueExW(hKey, L"AutoColor", 0, 4u, v44, 4u);
  v10 = 0;
LABEL_61:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v42);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return (unsigned int)v10;
}
