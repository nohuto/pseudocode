/*
 * XREFs of EnumDateFormatsExW @ 0x180139B20
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     Internal_EnumDateFormats @ 0x18006D290 (Internal_EnumDateFormats.c)
 */

BOOL __stdcall EnumDateFormatsExW(DATEFMT_ENUMPROCEXW lpDateFmtEnumProcEx, LCID Locale, DWORD dwFlags)
{
  LCID *v5; // rax
  LCID v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale(&v7, 0);
  return Internal_EnumDateFormats((__int64)lpDateFmtEnumProcEx, (__int64)v5, dwFlags, 1, 1, 0, 0LL);
}
