/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x180007180
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18014E5A4 (--0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__(
        SystemSettings::Personalization::ThemeHelper *a1)
{
  SystemSettings::Personalization::ThemeHelper::ThemeHelper(a1);
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_themeHelperSingleton__);
}
