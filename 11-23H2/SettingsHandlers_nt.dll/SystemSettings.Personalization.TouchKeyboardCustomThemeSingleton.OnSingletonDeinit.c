/*
 * XREFs of ?OnSingletonDeinit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::OnSingletonDeinit(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  if ( *((_BYTE *)this + 641) )
  {
    SystemSettings::Personalization::InputProfileAvailabilityManager::Uninitialize((SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *)((char *)this + 336));
    *((_BYTE *)this + 641) = 0;
  }
}
