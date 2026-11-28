/*
 * XREFs of IsValidLocale @ 0x18007C6F0
 * Callers:
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 * Callees:
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 */

BOOL __stdcall IsValidLocale(LCID Locale, DWORD dwFlags)
{
  LCID v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = Locale;
  if ( ((unsigned __int8)dwFlags & (unsigned __int8)(dwFlags - 1) & 3) == 0 && (dwFlags & 0xFFFFFFFC) == 0 )
    return (Locale & 0xFFF00000) == 0
        && ((Locale & 0xFC00) != 0 || (Locale & 0x3FF) == 0x7F)
        && ((Locale & 0xFFFFF3FF) != 0 || Locale == 3072)
        && NlsValidateLocale(&v3, 0);
  if ( dwFlags != 57 )
    return 0;
  if ( Locale == 1025 )
    return 1;
  return Locale == 1037;
}
