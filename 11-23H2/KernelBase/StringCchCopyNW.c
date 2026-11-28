/*
 * XREFs of StringCchCopyNW @ 0x18003A6A0
 * Callers:
 *     LCIDToLocaleName @ 0x18003A370 (LCIDToLocaleName.c)
 *     GetGeoInfoW @ 0x18003A410 (GetGeoInfoW.c)
 *     GetShortPathNameW @ 0x18003D590 (GetShortPathNameW.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 *     GetStringScripts @ 0x180072160 (GetStringScripts.c)
 *     CopyLocaleNames @ 0x180081D08 (CopyLocaleNames.c)
 *     GetUserDefaultGeoName @ 0x180089C80 (GetUserDefaultGeoName.c)
 *     VerLanguageNameW @ 0x1800B0DC0 (VerLanguageNameW.c)
 *     GetDirOfFile @ 0x180123994 (GetDirOfFile.c)
 *     BuildCalEraFromReg @ 0x180141AD8 (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyNW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_PCNZWCH pszSrc, size_t cchToCopy)
{
  size_t v4; // r10
  size_t v5; // r9
  signed __int64 v6; // r8
  wchar_t v7; // ax
  STRSAFE_LPWSTR v8; // rax
  HRESULT result; // eax

  v4 = cchDest;
  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    result = -2147024809;
    if ( !cchDest )
      return result;
LABEL_13:
    *pszDest = 0;
    return result;
  }
  if ( cchToCopy > 0x7FFFFFFE )
  {
    result = -2147024809;
    goto LABEL_13;
  }
  v5 = cchToCopy - cchDest;
  v6 = (char *)pszSrc - (char *)pszDest;
  do
  {
    if ( !(v5 + v4) )
      break;
    v7 = *(STRSAFE_LPWSTR)((char *)pszDest + v6);
    if ( !v7 )
      break;
    *pszDest++ = v7;
    --v4;
  }
  while ( v4 );
  v8 = pszDest - 1;
  if ( v4 )
    v8 = pszDest;
  *v8 = 0;
  return v4 == 0 ? 0x8007007A : 0;
}
