/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x180006FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x180146234 (--0CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803355A0, 0, 0);
  dword_1803355C8 = 0;
  InitializeCriticalSectionEx(&stru_1803355D0, 0, 0);
  qword_1803355F8 = 0LL;
  qword_180335608 = 0LL;
  qword_180335590 = (__int64)&qword_180335588;
  qword_180335588 = (__int64)&qword_180335588;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  qword_180335618 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_180335600 = 0;
  dword_180335610 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::CSlideshowFolderHelper((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_180335620);
  qword_180335938 = 0LL;
  qword_180335960 = 0LL;
  xmmword_180335928 = (__int128)GUID_NULL;
  dword_180335920 = 1;
  byte_180335924 = 0;
  xmmword_180335950 = 0LL;
  xmmword_180335940 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__);
}
