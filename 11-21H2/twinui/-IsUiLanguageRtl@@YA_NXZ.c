/*
 * XREFs of ?IsUiLanguageRtl@@YA_NXZ @ 0x180272C64
 * Callers:
 *     ?IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z @ 0x180272BB4 (-IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x1800AA6EC (--_U@YAPEAX_K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180278000 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool IsUiLanguageRtl(void)
{
  const char *v0; // r9
  WCHAR *v1; // rbx
  const char *v2; // r9
  const char *v3; // r9
  bool v4; // di
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ULONG pcchLanguagesBuffer; // [rsp+30h] [rbp+8h] BYREF
  WCHAR *LCData; // [rsp+38h] [rbp+10h] BYREF
  ULONG pulNumLanguages; // [rsp+40h] [rbp+18h] BYREF

  pcchLanguagesBuffer = 0;
  if ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x19,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v0);
  v1 = (WCHAR *)operator new[](saturated_mul(pcchLanguagesBuffer, 2uLL));
  LCData = v1;
  if ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, v1, &pcchLanguagesBuffer) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x28,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v2);
  LODWORD(LCData) = 0;
  if ( !GetLocaleInfoEx(v1, 0x20000070u, (LPWSTR)&LCData, 2) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x35,
      (__int64)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v3);
  v4 = (_DWORD)LCData == 1;
  operator delete[](v1);
  return v4;
}
