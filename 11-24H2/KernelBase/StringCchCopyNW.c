/*
 * XREFs of StringCchCopyNW @ 0x180091370
 * Callers:
 *     GetUserDefaultGeoName @ 0x1800575F0 (GetUserDefaultGeoName.c)
 *     GetShortPathNameW @ 0x18005B890 (GetShortPathNameW.c)
 *     GetGeoInfoW @ 0x18005D680 (GetGeoInfoW.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     GetStringScripts @ 0x18008F4E0 (GetStringScripts.c)
 *     VerLanguageNameW @ 0x1800913F0 (VerLanguageNameW.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800E7ECC (MakeConstructedLocaleFromHashNode.c)
 *     BuildCalEraFromReg @ 0x1801090FC (BuildCalEraFromReg.c)
 *     GetDirOfFile @ 0x18012BBB8 (GetDirOfFile.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyNW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_PCNZWCH pszSrc, size_t cchToCopy)
{
  size_t v4; // r9
  signed __int64 v5; // r8
  wchar_t v6; // ax
  STRSAFE_LPWSTR v7; // rax
  HRESULT result; // eax

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    if ( !cchDest )
      return -2147024809;
LABEL_13:
    *pszDest = 0;
    return -2147024809;
  }
  if ( cchToCopy > 0x7FFFFFFE )
    goto LABEL_13;
  v4 = cchToCopy - cchDest;
  v5 = (char *)pszSrc - (char *)pszDest;
  do
  {
    if ( !(v4 + cchDest) )
      break;
    v6 = *(STRSAFE_LPWSTR)((char *)pszDest + v5);
    if ( !v6 )
      break;
    *pszDest++ = v6;
    --cchDest;
  }
  while ( cchDest );
  v7 = pszDest - 1;
  if ( cchDest )
    v7 = pszDest;
  *v7 = 0;
  result = -2147024774;
  if ( cchDest )
    return 0;
  return result;
}
