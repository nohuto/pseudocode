/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x180003F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__()
{
  InitializeCriticalSectionEx(&stru_180333680, 0, 0);
  dword_1803336A8 = 0;
  InitializeCriticalSectionEx(&stru_1803336B0, 0, 0);
  qword_1803336D8 = 0LL;
  qword_1803336E8 = 0LL;
  dword_180333718 = 0;
  word_18033371C = 0;
  qword_180333670 = (__int64)&qword_180333668;
  qword_180333668 = (__int64)&qword_180333668;
  qword_180333710 = 0LL;
  qword_180333708 = (__int64)&qword_180333700;
  qword_180333700 = (__int64)&qword_180333700;
  off_180333650 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_1803336F8 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_1803336E0 = 0;
  LODWORD(dword_1803336F0) = -2147418113;
  xmmword_180333720 = 0LL;
  *(_OWORD *)&xmmword_180333730 = 0LL;
  xmmword_180333740 = 0LL;
  xmmword_180333750 = 0LL;
  xmmword_180333760 = 0LL;
  xmmword_180333770 = 0LL;
  InitializeSRWLock(&stru_180333780);
  dword_180333658 = 2;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_HighContrastHelper__);
}
