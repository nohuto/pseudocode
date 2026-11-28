/*
 * XREFs of IsValidLanguageGroup @ 0x180133890
 * Callers:
 *     Internal_EnumLanguageGroupLocales @ 0x1801343A0 (Internal_EnumLanguageGroupLocales.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsValidLanguageGroup(LGRPID LanguageGroup, DWORD dwFlags)
{
  return ((unsigned __int8)dwFlags & (unsigned __int8)(dwFlags - 1) & 3) == 0
      && (dwFlags & 0xFFFFFFFC) == 0
      && LanguageGroup - 1 <= 0x10;
}
