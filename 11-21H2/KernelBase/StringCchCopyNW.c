/*
 * XREFs of StringCchCopyNW @ 0x180054158
 * Callers:
 *     Internal_EnumSystemLocales @ 0x180052E40 (Internal_EnumSystemLocales.c)
 *     LCIDToLocaleName @ 0x180053F40 (LCIDToLocaleName.c)
 *     GetStringScripts @ 0x180070AD0 (GetStringScripts.c)
 *     GetGeoInfoW @ 0x180073ED0 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x180073FCC (GetGeoInfoWorker.c)
 *     CopyLocaleNames @ 0x180080144 (CopyLocaleNames.c)
 *     GetShortPathNameW @ 0x1800893B0 (GetShortPathNameW.c)
 *     VerLanguageNameW @ 0x18008EB30 (VerLanguageNameW.c)
 *     GetDirOfFile @ 0x1800F5F54 (GetDirOfFile.c)
 *     BuildCalEraFromReg @ 0x18010EDC4 (BuildCalEraFromReg.c)
 *     GetUserDefaultGeoName @ 0x180110060 (GetUserDefaultGeoName.c)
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
