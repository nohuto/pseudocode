/*
 * XREFs of ?SetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BE9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001EDA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAdvancedKeyboardOption::SetValue(
        SystemSettings::DataModel::CAdvancedKeyboardOption *this,
        unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx
  const WCHAR *v3; // rdi
  const char *v4; // r9
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  v3 = *(const WCHAR **)(*((_QWORD *)this + 11) + 32LL);
  if ( CompareStringOrdinal(v3, -1, L"EnableInputLanguageSwitching", -1, 1) == 2 )
  {
    if ( !SystemParametersInfoW(0x104Fu, 0, (PVOID)(unsigned int)v2, 3u) )
    {
      v5 = 53LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v5,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
               v4);
    }
    return 0LL;
  }
  if ( CompareStringOrdinal(v3, -1, L"EnableLanguageBarSelection", -1, 1) == 2 )
  {
    if ( !SystemParametersInfoW(0x1051u, 0, (PVOID)v2, 1u) )
    {
      v5 = 57LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v5,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
               v4);
    }
    return 0LL;
  }
  return 2147500033LL;
}
