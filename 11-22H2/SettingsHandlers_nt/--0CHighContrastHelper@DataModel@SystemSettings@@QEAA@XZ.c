/*
 * XREFs of ??0CHighContrastHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180066CBC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x180004B30 (SystemSettings--DataModel--_dynamic_initializer_for__g_HighContrastHelper__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180066B78 (--0-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 */

void *__fastcall SystemSettings::DataModel::CHighContrastHelper::CHighContrastHelper(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>();
  qword_180383FF0 = 0LL;
  xmmword_180384000 = 0LL;
  *(_OWORD *)&xmmword_180384010 = 0LL;
  qword_180383FE8 = (__int64)&qword_180383FE0;
  qword_180383FE0 = (__int64)&qword_180383FE0;
  qword_180383F30 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_180383FD8 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  dword_180383FF8 = 0;
  word_180383FFC = 0;
  xmmword_180384020 = 0LL;
  xmmword_180384030 = 0LL;
  xmmword_180384040 = 0LL;
  xmmword_180384050 = 0LL;
  InitializeSRWLock(&stru_180384060);
  result = &qword_180383F30;
  dword_180383F38 = 2;
  return result;
}
