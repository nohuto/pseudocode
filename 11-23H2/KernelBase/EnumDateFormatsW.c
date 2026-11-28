/*
 * XREFs of EnumDateFormatsW @ 0x180139B80
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     Internal_EnumDateFormats @ 0x18006D290 (Internal_EnumDateFormats.c)
 */

BOOL __stdcall EnumDateFormatsW(DATEFMT_ENUMPROCW lpDateFmtEnumProc, LCID Locale, DWORD dwFlags)
{
  LCID *v5; // rax
  LCID v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale(&v7, 0);
  return Internal_EnumDateFormats((__int64)lpDateFmtEnumProc, (__int64)v5, dwFlags, 1, 0, 0, 0LL);
}
