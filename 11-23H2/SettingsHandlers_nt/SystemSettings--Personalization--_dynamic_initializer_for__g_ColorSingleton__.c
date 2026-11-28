/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180006F60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x180180AA0 (--0-$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     ??0?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180188D9C (--0-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSetti.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>();
  qword_180387F78 = 0LL;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::Personalization::ColorSingleton::`vftable';
  std::shared_ptr<SystemSettings::Personalization::SaveCustomThemeHelper>::shared_ptr<SystemSettings::Personalization::SaveCustomThemeHelper>(&qword_180387F88);
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__);
}
