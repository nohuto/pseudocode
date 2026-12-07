/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ
 *     atexit
 */

int __fastcall SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__(
        SystemSettings::Personalization::CBackgroundSingleton *a1)
{
  SystemSettings::Personalization::CBackgroundSingleton::CBackgroundSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_BackgroundSingleton__);
}
