/*
 * XREFs of LCIDToLocaleName @ 0x18003A370
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     sub_18003A6A0 @ 0x18003A6A0 (sub_18003A6A0.c)
 */

int __stdcall LCIDToLocaleName(LCID Locale, LPWSTR lpName, int cchName, DWORD dwFlags)
{
  __int64 v4; // rbx
  LCID *v6; // rax
  int v7; // eax
  __int64 v8; // r10
  int v9; // r11d
  ULONG v11; // ecx
  LCID v12; // [rsp+48h] [rbp+20h] BYREF

  v4 = cchName;
  if ( (dwFlags & 0xF7FFFFFF) == 0
    && cchName >= 0
    && (lpName || !cchName)
    && (v12 = Locale, (v6 = NlsValidateLocale(&v12, dwFlags & 0x8000000)) != 0LL)
    && *((_QWORD *)v6 + 4) )
  {
    v7 = sub_1800367DC(*((_WORD **)v6 + 4));
    v9 = v7 + 1;
    if ( !(_DWORD)v4 || (int)sub_18003A6A0(lpName, v4, v8, v7) >= 0 )
      return v9;
    v11 = 122;
  }
  else
  {
    v11 = 87;
  }
  RtlSetLastWin32Error(v11);
  return 0;
}
