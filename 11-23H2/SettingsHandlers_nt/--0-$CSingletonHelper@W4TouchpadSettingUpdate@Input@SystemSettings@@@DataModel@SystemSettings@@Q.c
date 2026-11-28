/*
 * XREFs of ??0?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A7580
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180008710 (SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>()
{
  __int64 *result; // rax

  dword_180389BD8 = 0;
  qword_180389BE0 = 0LL;
  word_180389BF8 = 0;
  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_180389BFA = 0;
  InitializeCriticalSectionEx(&stru_180389C00, 0, 0);
  dword_180389C28 = 0;
  InitializeCriticalSectionEx(&stru_180389C30, 0, 0);
  qword_180389C58 = 0LL;
  qword_180389C68 = 0LL;
  qword_180389BF0 = (__int64)&qword_180389BE8;
  qword_180389BE8 = (__int64)&qword_180389BE8;
  result = &SystemSettings::Input::g_InputTouchPadSingleton;
  byte_180389C60 = 0;
  dword_180389C70 = -2147418113;
  return result;
}
