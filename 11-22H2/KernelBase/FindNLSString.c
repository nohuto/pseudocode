/*
 * XREFs of FindNLSString @ 0x1800B0800
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     FindNLSStringEx @ 0x180033910 (FindNLSStringEx.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 */

int __stdcall FindNLSString(
        LCID Locale,
        DWORD dwFindNLSStringFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        LPINT pcchFound)
{
  LCID *v10; // rax
  const WCHAR *v11; // rcx
  LCID v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = Locale;
  v10 = NlsValidateLocale(&v13, 0);
  if ( v10 )
  {
    v11 = (const WCHAR *)*((_QWORD *)v10 + 4);
    if ( v11 )
      return FindNLSStringEx(
               v11,
               dwFindNLSStringFlags,
               lpStringSource,
               cchSource,
               lpStringValue,
               cchValue,
               pcchFound,
               0LL,
               0LL,
               0LL);
  }
  RtlSetLastWin32Error(0x57u);
  return -1;
}
