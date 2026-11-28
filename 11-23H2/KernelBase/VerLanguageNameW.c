/*
 * XREFs of VerLanguageNameW @ 0x1800B0DC0
 * Callers:
 *     VerLanguageNameA @ 0x180139950 (VerLanguageNameA.c)
 * Callees:
 *     GetStringTableEntry @ 0x180011F70 (GetStringTableEntry.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     StringCchCopyNW @ 0x18003A6A0 (StringCchCopyNW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     GetConstructedLocaleName @ 0x1801368F8 (GetConstructedLocaleName.c)
 *     GetFallbackDisplayName @ 0x180136EA0 (GetFallbackDisplayName.c)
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
  if ( wLang == 4096 || (StringTableEntry = GetStringTableEntry(wLang, pszSrc, 80, 0)) == 0 )
  {
    v10 = NlsValidateLocale(v13, 0);
    if ( !v10
      || ((v10[19] & 0x10000) == 0
        ? (FallbackDisplayName = (unsigned __int16 *)GetFallbackDisplayName(v10),
           v5 = FallbackDisplayName + 1,
           StringTableEntry = *FallbackDisplayName)
        : (StringTableEntry = GetConstructedLocaleName(pszSrc)),
          !StringTableEntry) )
    {
      LastError = GetLastError();
      if ( LastError == 1814 || LastError == 15105 )
        SetLastError_0(0);
      v5 = pszSrc;
      StringTableEntry = GetStringTableEntry(0, pszSrc, 80, 0);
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
