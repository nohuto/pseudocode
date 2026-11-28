/*
 * XREFs of sub_1800363AC @ 0x1800363AC
 * Callers:
 *     sub_1800333D8 @ 0x1800333D8 (sub_1800333D8.c)
 *     GetLocaleInfoEx @ 0x180036880 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 *     sub_18005CA90 @ 0x18005CA90 (sub_18005CA90.c)
 *     ResolveLocaleName @ 0x18006AD30 (ResolveLocaleName.c)
 *     GetSystemDefaultLocaleName @ 0x180087060 (GetSystemDefaultLocaleName.c)
 * Callees:
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 */

__int64 sub_1800363AC()
{
  __int64 result; // rax

  result = qword_1803836D0;
  if ( !qword_1803836D0 )
  {
    sub_18004B244(0LL);
    return qword_1803836D0;
  }
  return result;
}
