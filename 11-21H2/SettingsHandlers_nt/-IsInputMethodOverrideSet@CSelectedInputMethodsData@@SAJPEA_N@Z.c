/*
 * XREFs of ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x180200598
 * Callers:
 *     ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z @ 0x1800B9770 (-SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x180201194 (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180200AD8 (-_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSelectedInputMethodsData::IsInputMethodOverrideSet(bool *a1, unsigned int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  HKEY v6; // rbp
  DWORD v7; // esi
  LSTATUS v8; // ebx
  int v9; // eax
  bool v10; // cl
  DWORD cchValueName; // [rsp+40h] [rbp-238h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-230h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  *a1 = 0;
  hKey = 0LL;
  v3 = CSelectedInputMethodsData::_OpenRegistryKey((const unsigned __int16 *)a1, a2, &hKey);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v3);
    if ( hKey )
      RegCloseKey(hKey);
    return v4;
  }
  v6 = hKey;
  v7 = 0;
  cchValueName = 261;
  *a1 = 0;
  while ( 1 )
  {
    v8 = RegEnumValueW(v6, v7, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
    if ( v8 )
      break;
    v9 = CompareStringOrdinal(L"InputMethodOverride", -1, ValueName, -1, 0);
    v10 = v9 == 2;
    *a1 = v9 == 2;
    cchValueName = 261;
    ++v7;
    if ( v9 == 2 )
      goto LABEL_10;
  }
  v10 = *a1;
LABEL_10:
  if ( !v10 && v8 != 259 )
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x110,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)0x80004005LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)0x80004005LL);
    if ( hKey )
      RegCloseKey(hKey);
    return v4;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
