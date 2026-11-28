/*
 * XREFs of FindNLSString @ 0x1800B06F0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     SortFindString @ 0x180033910 (SortFindString.c)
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
      return SortFindString(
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
  SetLastError_0(0x57u);
  return -1;
}
