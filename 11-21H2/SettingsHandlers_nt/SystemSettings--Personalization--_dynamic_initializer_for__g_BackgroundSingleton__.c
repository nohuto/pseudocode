/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x180006D50
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x180146234 (--0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__()
{
  InitializeCriticalSectionEx(&stru_180335050, 0, 0);
  dword_180335078 = 0;
  InitializeCriticalSectionEx(&stru_180335080, 0, 0);
  qword_1803350A8 = 0LL;
  qword_1803350B8 = 0LL;
  qword_180335040 = (__int64)&qword_180335038;
  qword_180335038 = (__int64)&qword_180335038;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  qword_1803350C8 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_1803350B0 = 0;
  dword_1803350C0 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::CSlideshowFolderHelper((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_1803350D0);
  qword_1803353D8 = 0LL;
  qword_1803353F0 = 0LL;
  xmmword_1803353E0 = 0LL;
  byte_1803353D0 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_BackgroundSingleton__);
}
