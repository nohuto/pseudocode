/*
 * XREFs of ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x180200314
 * Callers:
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800BD920 (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x180201194 (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180200AD8 (-_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSelectedInputMethodsData::GetInputMethodOverride(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v3; // esi
  int v4; // eax
  unsigned int v5; // ebx
  HKEY v6; // rcx
  LSTATUS ValueW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  v3 = (int)a1;
  hKey = 0LL;
  v4 = CSelectedInputMethodsData::_OpenRegistryKey(a1, (unsigned int)a2, &hKey);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v4);
    v6 = hKey;
    if ( !hKey )
      return v5;
LABEL_3:
    RegCloseKey(v6);
    return v5;
  }
  pcbData = 2 * v3;
  ValueW = RegGetValueW(hKey, 0LL, L"InputMethodOverride", 2u, 0LL, a2, &pcbData);
  v5 = ValueW;
  if ( ValueW > 0 )
    v5 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v5 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)v5);
    v6 = hKey;
    if ( !hKey )
      return v5;
    goto LABEL_3;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
