/*
 * XREFs of VerLanguageNameW @ 0x1800B0ED0
 * Callers:
 *     VerLanguageNameA @ 0x180141060 (VerLanguageNameA.c)
 * Callees:
 *     GetStringTableEntry @ 0x180011F70 (GetStringTableEntry.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     sub_18003A6A0 @ 0x18003A6A0 (sub_18003A6A0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18013E008 @ 0x18013E008 (sub_18013E008.c)
 *     GetFallbackDisplayName @ 0x18013E5B0 (GetFallbackDisplayName.c)
 */

DWORD __stdcall VerLanguageNameW(DWORD wLang, LPWSTR szLang, DWORD cchLang)
{
  __int64 v3; // rdi
  _WORD *v5; // rbx
  unsigned int StringTableEntry; // eax
  unsigned int v7; // r11d
  DWORD v8; // r11d
  LCID *v10; // rax
  unsigned __int16 *FallbackDisplayName; // rax
  DWORD LastError; // eax
  LCID v13[4]; // [rsp+20h] [rbp-D8h] BYREF
  _WORD v14[80]; // [rsp+30h] [rbp-C8h] BYREF

  v3 = cchLang;
  v13[0] = wLang;
  v5 = v14;
  if ( !cchLang || !szLang )
    return 0;
  v14[0] = 0;
  if ( wLang == 4096 || (StringTableEntry = GetStringTableEntry(wLang, v14, 80, 0)) == 0 )
  {
    v10 = NlsValidateLocale(v13, 0);
    if ( !v10
      || ((v10[19] & 0x10000) == 0
        ? (FallbackDisplayName = (unsigned __int16 *)GetFallbackDisplayName(v10),
           v5 = FallbackDisplayName + 1,
           StringTableEntry = *FallbackDisplayName)
        : (StringTableEntry = sub_18013E008(v14, 80LL, v10, 1LL)),
          !StringTableEntry) )
    {
      LastError = GetLastError();
      if ( LastError == 1814 || LastError == 15105 )
        RtlSetLastWin32Error(0);
      v5 = v14;
      StringTableEntry = GetStringTableEntry(0, v14, 80, 0);
    }
  }
  v7 = v3 - 1;
  if ( StringTableEntry < (unsigned int)v3 )
    v7 = StringTableEntry;
  if ( v7 && (int)sub_18003A6A0(szLang, v3, (__int64)v5, v7) >= 0 )
    return v8;
  else
    return 0;
}
