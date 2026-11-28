/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_TouchKeyboardSingleton__ @ 0x18024E020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_TouchKeyboardSingleton__()
{
  SystemSettings::Personalization::g_TouchKeyboardSingleton = &SystemSettings::Personalization::TouchKeyboardSingleton::`vftable';
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)&SystemSettings::Personalization::g_TouchKeyboardSingleton);
}
