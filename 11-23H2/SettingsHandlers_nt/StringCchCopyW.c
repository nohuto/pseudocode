/*
 * XREFs of StringCchCopyW @ 0x180222B44
 * Callers:
 *     CaseInsensitiveCompareEnumProc @ 0x180221E70 (CaseInsensitiveCompareEnumProc.c)
 *     GetCurrentTimeZoneId @ 0x1802221EC (GetCurrentTimeZoneId.c)
 *     StripDSTOFFSuffix @ 0x180222BB8 (StripDSTOFFSuffix.c)
 *     GetTimeZoneDisplayName @ 0x180222EE0 (GetTimeZoneDisplayName.c)
 *     GetTzObservanceInfo @ 0x1802230B4 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x180223318 (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x180223760 (UtcToTzTime.c)
 *     FindResourceId @ 0x180224124 (FindResourceId.c)
 *     GetLocalizedName @ 0x180224420 (GetLocalizedName.c)
 *     GetStringFromReg @ 0x180224C60 (GetStringFromReg.c)
 *     LoadStringResource @ 0x180224EB4 (LoadStringResource.c)
 *     MatchStandardNameEnumProc @ 0x180225010 (MatchStandardNameEnumProc.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v3; // r9
  signed __int64 v4; // r10
  wchar_t v5; // ax
  STRSAFE_LPWSTR v6; // rax
  HRESULT result; // eax

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    result = -2147024809;
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v3 = 2147483646 - cchDest;
    v4 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( !(v3 + cchDest) )
        break;
      v5 = *(STRSAFE_LPWSTR)((char *)pszDest + v4);
      if ( !v5 )
        break;
      *pszDest++ = v5;
      --cchDest;
    }
    while ( cchDest );
    v6 = pszDest - 1;
    if ( cchDest )
      v6 = pszDest;
    *v6 = 0;
    return cchDest == 0 ? 0x8007007A : 0;
  }
  return result;
}
