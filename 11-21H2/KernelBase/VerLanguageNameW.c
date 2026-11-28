/*
 * XREFs of VerLanguageNameW @ 0x18008EB30
 * Callers:
 *     VerLanguageNameA @ 0x180092310 (VerLanguageNameA.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     StringCchCopyNW @ 0x180054158 (StringCchCopyNW.c)
 *     GetStringTableEntry @ 0x18008EC30 (GetStringTableEntry.c)
 *     GetFallbackDisplayName @ 0x1800AF780 (GetFallbackDisplayName.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     GetConstructedLocaleName @ 0x180103E78 (GetConstructedLocaleName.c)
 */

DWORD __stdcall VerLanguageNameW(DWORD wLang, LPWSTR szLang, DWORD cchLang)
{
  size_t v3; // rdi
  wchar_t *v5; // rbx
  unsigned int StringTableEntry; // eax
  unsigned int v7; // r11d
  DWORD v8; // r11d
  LCID *v10; // rax
  unsigned __int16 *FallbackDisplayName; // rax
  DWORD LastError; // eax
  LCID v13[4]; // [rsp+20h] [rbp-D8h] BYREF
  wchar_t pszSrc[80]; // [rsp+30h] [rbp-C8h] BYREF

  v3 = cchLang;
  v13[0] = wLang;
  v5 = pszSrc;
  if ( !cchLang || !szLang )
    return 0;
  pszSrc[0] = 0;
  if ( wLang == 4096 || (StringTableEntry = GetStringTableEntry(wLang, pszSrc, 80LL, 0LL)) == 0 )
  {
    v10 = NlsValidateLocale(v13, 0);
    if ( !v10
      || ((v10[19] & 0x10000) != 0
        ? (StringTableEntry = GetConstructedLocaleName(pszSrc))
        : (FallbackDisplayName = (unsigned __int16 *)GetFallbackDisplayName(v10),
           v5 = FallbackDisplayName + 1,
           StringTableEntry = *FallbackDisplayName),
          !StringTableEntry) )
    {
      LastError = GetLastError();
      if ( LastError == 1814 || LastError == 15105 )
        SetLastError_0(0);
      v5 = pszSrc;
      StringTableEntry = GetStringTableEntry(0LL, pszSrc, 80LL, 0LL);
    }
  }
  v7 = v3 - 1;
  if ( StringTableEntry < (unsigned int)v3 )
    v7 = StringTableEntry;
  if ( v7 && StringCchCopyNW(szLang, v3, v5, v7) >= 0 )
    return v8;
  else
    return 0;
}
