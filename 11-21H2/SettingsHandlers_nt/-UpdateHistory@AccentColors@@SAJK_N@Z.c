/*
 * XREFs of ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x1802210FC
 * Callers:
 *     ??1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ @ 0x18011267C (--1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x180220BD0 (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?_IsKnownColor@AccentColors@@CA_NK_N@Z @ 0x18022177C (-_IsKnownColor@AccentColors@@CA_NK_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AccentColors::UpdateHistory(unsigned int a1, bool a2)
{
  int v4; // r13d
  int v5; // r12d
  bool v6; // di
  HKEY v7; // rsi
  DWORD LastError; // ebx
  LSTATUS v9; // eax
  unsigned int v10; // ebx
  HKEY v11; // rcx
  HKEY v13; // rsi
  DWORD v14; // ebx
  LSTATUS v15; // eax
  bool v16; // sf
  HKEY v17; // rsi
  DWORD v18; // ebx
  LSTATUS v19; // eax
  int v20; // ebx
  int v21; // esi
  LSTATUS Value; // eax
  bool v23; // sf
  int v24; // edi
  _DWORD *v25; // r14
  LSTATUS v26; // eax
  int v27; // edi
  int v28; // r14d
  __int64 v29; // rbx
  int v30; // eax
  __int64 v31; // rdx
  int v32; // ebx
  __int64 v33; // r14
  __int64 v34; // rsi
  int v35; // ecx
  int v36; // r8d
  __int64 v37; // rdx
  int v38; // r8d
  LSTATUS v39; // eax
  DWORD dwOptions[2]; // [rsp+28h] [rbp-E0h]
  DWORD cbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A8h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  BYTE v45[4]; // [rsp+78h] [rbp-90h] BYREF
  BYTE v46[4]; // [rsp+7Ch] [rbp-8Ch] BYREF
  _DWORD v47[6]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR ValueName[264]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  hKey = 0LL;
  phkResult = 0LL;
  if ( (int)SHRegGetBOOL(
              HKEY_CURRENT_USER,
              L"Control Panel\\Desktop",
              (const WCHAR *)L"AutoColorization",
              (int *)cbData) >= 0
    && cbData[0] )
  {
    v4 = 1;
    v5 = 1;
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  v6 = 0;
  v7 = hKey;
  if ( hKey )
  {
    LastError = GetLastError();
    RegCloseKey(v7);
    SetLastError(LastError);
  }
  v9 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History",
         0,
         0LL,
         0,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  v10 = v9;
  if ( v9 > 0 )
    v10 = (unsigned __int16)v9 | 0x80070000;
  if ( (v10 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17C,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)v10);
    if ( phkResult )
      RegCloseKey(phkResult);
    v11 = hKey;
    if ( !hKey )
      return v10;
    goto LABEL_13;
  }
  v13 = phkResult;
  if ( phkResult )
  {
    v14 = GetLastError();
    RegCloseKey(v13);
    SetLastError(v14);
  }
  v15 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
          0,
          0x2001Fu,
          &phkResult);
  v16 = v15 < 0;
  if ( v15 > 0 )
    v16 = 1;
  if ( v16 )
  {
    v6 = !a2 && AccentColors::_IsKnownColor(a1, 0);
    v17 = phkResult;
    if ( phkResult )
    {
      v18 = GetLastError();
      RegCloseKey(v17);
      SetLastError(v18);
    }
    phkResult = 0LL;
    v19 = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &phkResult,
            0LL);
    v10 = v19;
    if ( v19 > 0 )
      v10 = (unsigned __int16)v19 | 0x80070000;
    if ( (v10 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x182,
        (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
        (const char *)v10);
      if ( phkResult )
        RegCloseKey(phkResult);
      v11 = hKey;
      if ( !hKey )
        return v10;
LABEL_13:
      RegCloseKey(v11);
      return v10;
    }
  }
  if ( !AccentColors::_IsKnownColor(a1, a2) || v6 )
  {
    v20 = 0;
    v21 = 0;
    *(_DWORD *)Data = 0;
    if ( !v6 && a1 != 195948557 )
    {
      v47[0] = a1;
      v21 = 1;
    }
    cbData[0] = 4;
    Value = RegQueryValueExW(hKey, L"AutoColor", 0LL, 0LL, Data, cbData);
    v23 = Value < 0;
    if ( Value > 0 )
      v23 = 1;
    if ( v23 )
    {
      *(_DWORD *)Data = v5;
      RegSetValueExW(hKey, L"AutoColor", 0, 4u, Data, 4u);
    }
    v24 = 0;
    v25 = &v47[v21];
    do
    {
      if ( v24 >= 5 )
        break;
      if ( *(_DWORD *)Data != 1 || v24 )
      {
        dwOptions[0] = v24;
        v20 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", *(_QWORD *)dwOptions);
        if ( v20 >= 0 )
        {
          cbData[0] = 4;
          v26 = RegQueryValueExW(phkResult, ValueName, 0LL, 0LL, v45, cbData);
          v20 = v26;
          if ( v26 > 0 )
            v20 = (unsigned __int16)v26 | 0x80070000;
          if ( v20 >= 0 && ((a1 ^ *(_DWORD *)v45) & 0xFFFFFF) != 0 )
          {
            *v25 = *(_DWORD *)v45;
            ++v21;
            ++v25;
          }
        }
      }
      ++v24;
    }
    while ( v20 >= 0 );
    v27 = 0;
    v28 = 0;
    v29 = 0LL;
    do
    {
      if ( v29 >= v21 )
        break;
      dwOptions[0] = v27;
      v30 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", *(_QWORD *)dwOptions);
      if ( v30 >= 0 )
      {
        v31 = 0LL;
        if ( v29 <= 0 )
        {
LABEL_59:
          v30 = RegSetValueExW(phkResult, ValueName, 0, 4u, (const BYTE *)&v47[v28], 4u);
          if ( v30 > 0 )
            v30 = (unsigned __int16)v30 | 0x80070000;
          ++v27;
        }
        else
        {
          while ( (v47[v31] & 0xFFFFFF) != (v47[v29] & 0xFFFFFF) )
          {
            if ( ++v31 >= v29 )
              goto LABEL_59;
          }
        }
      }
      ++v28;
      ++v29;
    }
    while ( v30 >= 0 );
    v32 = 0;
    v33 = v27;
    v34 = 0LL;
    do
    {
      if ( v27 >= 5 || v32 >= 5 )
        break;
      dwOptions[0] = v27;
      v35 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", *(_QWORD *)dwOptions);
      if ( v35 >= 0 )
      {
        while ( (unsigned int)v32 < 4 )
        {
          v36 = dword_1802E04E0[v34];
          *(_DWORD *)v45 = v36;
          v37 = 0LL;
          if ( v33 <= 0 )
          {
LABEL_72:
            v39 = RegSetValueExW(phkResult, ValueName, 0, 4u, v45, 4u);
            v35 = v39;
            if ( v39 > 0 )
              v35 = (unsigned __int16)v39 | 0x80070000;
            break;
          }
          v38 = v36 & 0xFFFFFF;
          while ( v38 != (v47[v37] & 0xFFFFFF) )
          {
            if ( ++v37 >= v33 )
              goto LABEL_72;
          }
          ++v32;
          ++v34;
          if ( v32 >= 5 )
            break;
        }
      }
      ++v27;
      ++v32;
      ++v34;
    }
    while ( v35 >= 0 );
  }
  *(_DWORD *)v46 = v4;
  RegSetValueExW(hKey, L"AutoColor", 0, 4u, v46, 4u);
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
