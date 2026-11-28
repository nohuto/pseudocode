/*
 * XREFs of StringCchCatW @ 0x1800914F0
 * Callers:
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     GetFinalPathNameByHandleW @ 0x180020EA0 (GetFinalPathNameByHandleW.c)
 *     CheckGroupPolicyEnabled @ 0x180056D50 (CheckGroupPolicyEnabled.c)
 *     IsValidCodePage @ 0x18005CF20 (IsValidCodePage.c)
 *     GetGeoInfoW @ 0x18005D680 (GetGeoInfoW.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDB0 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     CreateTransientSpecificChain @ 0x18008F2E8 (CreateTransientSpecificChain.c)
 *     OpenCustomLocaleKey @ 0x180090DF4 (OpenCustomLocaleKey.c)
 *     OpenExtendedLocaleKey @ 0x180090F5C (OpenExtendedLocaleKey.c)
 *     GetConstructedLanguageName @ 0x1800911E4 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800915A8 (GetConstructedLocaleName.c)
 *     GetNTFileName @ 0x1800E94EC (GetNTFileName.c)
 *     OpenJapaneseCalendarKey @ 0x180109824 (OpenJapaneseCalendarKey.c)
 *     OpenJapaneseErasKey @ 0x18010995C (OpenJapaneseErasKey.c)
 *     GetConstructedRegionName @ 0x1801134D0 (GetConstructedRegionName.c)
 *     SetUserOverrideSparse @ 0x180116A7C (SetUserOverrideSparse.c)
 *     GetCodePageDLLPathName @ 0x180123D4C (GetCodePageDLLPathName.c)
 *     StrCatBuffW @ 0x18012CE30 (StrCatBuffW.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCatW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v5; // r8
  STRSAFE_LPWSTR v6; // rax
  HRESULT result; // eax
  size_t v8; // rcx
  wchar_t *v9; // rax
  __int64 v10; // rcx
  char *v11; // r9
  wchar_t v12; // dx
  wchar_t *v13; // rcx

  if ( cchDest - 1 > 0x7FFFFFFE )
    return -2147024809;
  v5 = cchDest;
  v6 = pszDest;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  result = -2147024809;
  if ( v5 )
    result = 0;
  v8 = cchDest - v5;
  if ( v5 )
  {
    v9 = &pszDest[v8];
    if ( cchDest != v8 )
    {
      v10 = 2147483646LL;
      v11 = (char *)((char *)pszSrc - (char *)v9);
      do
      {
        if ( !v10 )
          break;
        v12 = *(wchar_t *)((char *)v9 + (_QWORD)v11);
        if ( !v12 )
          break;
        *v9 = v12;
        --v10;
        ++v9;
        --v5;
      }
      while ( v5 );
    }
    v13 = v9 - 1;
    if ( v5 )
      v13 = v9;
    result = -2147024774;
    if ( v5 )
      result = 0;
    *v13 = 0;
  }
  return result;
}
