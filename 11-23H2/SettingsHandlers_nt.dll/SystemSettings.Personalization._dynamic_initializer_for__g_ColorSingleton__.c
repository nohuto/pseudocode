/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAA@XZ
 *     atexit
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>();
  qword_180387F78 = 0LL;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::Personalization::ColorSingleton::`vftable';
  std::shared_ptr<SystemSettings::Personalization::SaveCustomThemeHelper>::shared_ptr<SystemSettings::Personalization::SaveCustomThemeHelper>(&qword_180387F88);
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__);
}
