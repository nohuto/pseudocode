/*
 * XREFs of LCIDToLocaleName @ 0x18003A370
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     StringCchCopyNW @ 0x18003A6A0 (StringCchCopyNW.c)
 */

int __stdcall LCIDToLocaleName(LCID Locale, LPWSTR lpName, int cchName, DWORD dwFlags)
{
  size_t v4; // rbx
  LCID *v6; // rax
  int v7; // eax
  const wchar_t *v8; // r10
  int v9; // r11d
  DWORD v11; // ecx
  LCID v12; // [rsp+48h] [rbp+20h] BYREF

  v4 = cchName;
  if ( (dwFlags & 0xF7FFFFFF) == 0
    && cchName >= 0
    && (lpName || !cchName)
    && (v12 = Locale, (v6 = NlsValidateLocale(&v12, dwFlags & 0x8000000)) != 0LL)
    && *((_QWORD *)v6 + 4) )
  {
    v7 = NlsStrLenW(*((_WORD **)v6 + 4));
    v9 = v7 + 1;
    if ( !(_DWORD)v4 || StringCchCopyNW(lpName, v4, v8, v7) >= 0 )
      return v9;
    v11 = 122;
  }
  else
  {
    v11 = 87;
  }
  SetLastError_0(v11);
  return 0;
}
