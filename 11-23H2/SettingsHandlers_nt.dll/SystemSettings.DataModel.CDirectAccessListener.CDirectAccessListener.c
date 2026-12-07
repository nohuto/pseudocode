/*
 * XREFs of ??0CDirectAccessListener@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ
 */

_QWORD *__fastcall SystemSettings::DataModel::CDirectAccessListener::CDirectAccessListener(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  _QWORD *result; // rax

  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener[0] = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  byte_180385CC8 = 0;
  result = SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener;
  xmmword_180385CD0 = 0LL;
  qword_180385CE0 = 0LL;
  dword_180385CE8 = 0;
  byte_180385CEC = 0;
  dword_180385CF0 = 0;
  word_180385CF4 = 0;
  qword_180385CF8 = 0LL;
  xmmword_180385D00 = 0LL;
  xmmword_180385D10 = 0LL;
  dword_180385D20 = 0;
  qword_180385D28 = 0LL;
  xmmword_180385D30 = 0LL;
  xmmword_180385D40 = 0LL;
  qword_180385D50 = 0LL;
  return result;
}
