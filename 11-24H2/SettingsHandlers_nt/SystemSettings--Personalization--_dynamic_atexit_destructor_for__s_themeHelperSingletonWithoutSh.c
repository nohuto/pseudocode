/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__s_themeHelperSingletonWithoutShutdownDestructor__ @ 0x1802DAC60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@QEAA@XZ @ 0x18005AB64 (--1-$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@QE.c)
 */

void SystemSettings::Personalization::_dynamic_atexit_destructor_for__s_themeHelperSingletonWithoutShutdownDestructor__()
{
  if ( byte_18040A938 )
    wil::object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>::~object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>((void (__fastcall ***)(_QWORD, _QWORD))&qword_18040A510);
}
