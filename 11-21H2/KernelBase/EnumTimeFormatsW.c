/*
 * XREFs of EnumTimeFormatsW @ 0x180106E50
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     Internal_EnumTimeFormats @ 0x1800703C0 (Internal_EnumTimeFormats.c)
 */

BOOL __stdcall EnumTimeFormatsW(TIMEFMT_ENUMPROCW lpTimeFmtEnumProc, LCID Locale, DWORD dwFlags)
{
  LCID *v5; // rax
  LCID v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale(&v7, 0);
  return Internal_EnumTimeFormats((__int64)lpTimeFmtEnumProc, (__int64)v5, dwFlags, 1, 0, 0LL);
}
