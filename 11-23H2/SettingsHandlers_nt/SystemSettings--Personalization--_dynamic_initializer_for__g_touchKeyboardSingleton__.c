/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_touchKeyboardSingleton__ @ 0x1800083E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801907A4 (--0-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@Sys.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_touchKeyboardSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>();
  byte_180389720 = 1;
  byte_18038971C = 0;
  xmmword_180389728 = 0LL;
  *((_QWORD *)&xmmword_180389728 + 1) = 0LL;
  *(_WORD *)&word_180389750 = 0;
  word_180389758 = 0;
  xmmword_180389738 = 0LL;
  SystemSettings::Personalization::g_touchKeyboardSingleton = &SystemSettings::Personalization::TouchKeyboardSingleton::`vftable';
  *(__int128 *)((char *)&xmmword_180389738 + 8) = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardSingleton__);
}
