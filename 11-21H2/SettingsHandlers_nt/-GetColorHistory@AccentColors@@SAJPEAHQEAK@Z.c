/*
 * XREFs of ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x180220BD0
 * Callers:
 *     ?GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180112990 (-GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspec.c)
 *     ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180113320 (-get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x1802210FC (-UpdateHistory@AccentColors@@SAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AccentColors::GetColorHistory(int *a1, unsigned int *const a2)
{
  int v4; // r14d
  int v5; // esi
  LSTATUS ValueW; // eax
  bool v7; // sf
  LSTATUS v8; // eax
  bool v9; // sf
  HKEY v10; // rdi
  DWORD LastError; // ebx
  LSTATUS v12; // eax
  unsigned int v13; // ebx
  __int64 i; // rbx
  LSTATUS v16; // eax
  bool v17; // sf
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  BYTE Data[4]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v4 = 5;
  if ( *a1 < 5 )
    v4 = *a1;
  v5 = 0;
  cbData = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
             L"SpecialColor",
             0x10u,
             0LL,
             Data,
             &cbData);
  v7 = ValueW < 0;
  if ( ValueW > 0 )
    v7 = 1;
  if ( !v7 )
  {
    SHDeleteValueW(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
      L"SpecialColor");
    AccentColors::UpdateHistory(*(unsigned int *)Data, 0);
  }
  hKey = 0LL;
  v8 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
         0,
         0x20019u,
         &hKey);
  v9 = v8 < 0;
  if ( v8 > 0 )
    v9 = 1;
  if ( !v9 )
    goto LABEL_18;
  AccentColors::UpdateHistory(0xBADF00Du, 0);
  v10 = hKey;
  if ( hKey )
  {
    LastError = GetLastError();
    RegCloseKey(v10);
    SetLastError(LastError);
  }
  hKey = 0LL;
  v12 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
          0,
          0x20019u,
          &hKey);
  v13 = v12;
  if ( v12 > 0 )
    v13 = (unsigned __int16)v12 | 0x80070000;
  if ( (v13 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20C,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)v13);
    if ( hKey )
      RegCloseKey(hKey);
    return v13;
  }
  else
  {
LABEL_18:
    if ( v4 > 0 )
    {
      for ( i = 0LL; i < v4; ++i )
      {
        LODWORD(phkResult) = v5;
        if ( (int)StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", phkResult) < 0 )
          break;
        cbData = 4;
        v16 = RegQueryValueExW(hKey, ValueName, 0LL, 0LL, Data, &cbData);
        v17 = v16 < 0;
        if ( v16 > 0 )
          v17 = 1;
        if ( v17 )
          break;
        a2[i] = *(_DWORD *)Data;
        ++v5;
      }
    }
    *a1 = v5;
    if ( hKey )
      RegCloseKey(hKey);
    return 0LL;
  }
}
