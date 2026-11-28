/*
 * XREFs of EnumLanguageGroupLocalesW @ 0x180106DC0
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumLanguageGroupLocales @ 0x180106EB0 (Internal_EnumLanguageGroupLocales.c)
 */

BOOL __stdcall EnumLanguageGroupLocalesW(
        LANGGROUPLOCALE_ENUMPROCW lpLangGroupLocaleEnumProc,
        LGRPID LanguageGroup,
        DWORD dwFlags,
        LONG_PTR lParam)
{
  return Internal_EnumLanguageGroupLocales(lpLangGroupLocaleEnumProc, LanguageGroup, dwFlags, lParam, 1);
}
