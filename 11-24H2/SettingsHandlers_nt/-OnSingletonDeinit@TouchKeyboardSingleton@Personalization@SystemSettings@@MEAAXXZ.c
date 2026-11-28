/*
 * XREFs of ?OnSingletonDeinit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x1801EBB00
 * Callers:
 *     <none>
 * Callees:
 *     ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801EF318 (-Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::OnSingletonDeinit(
        SystemSettings::Personalization::TouchKeyboardSingleton *this)
{
  if ( *((_BYTE *)this + 297) )
  {
    SystemSettings::Personalization::InputProfileAvailabilityManager::Uninitialize((SystemSettings::Personalization::TouchKeyboardSingleton *)((char *)this + 248));
    *((_BYTE *)this + 297) = 0;
  }
}
