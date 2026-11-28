/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180008710
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A7580 (--0-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@Q.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801A7CCC (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

int SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__()
{
  SystemSettings::Input::CInputTouchPadSingleton *v0; // rcx

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>();
  *(_QWORD *)&stru_180389C78.Data1 = 0LL;
  SystemSettings::Input::g_InputTouchPadSingleton = &SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  stru_180389C78.Data4[0] = 0;
  *(_OWORD *)&stru_180389C78.Data4[4] = 0LL;
  unk_180389C8C = -1;
  qword_180389C94 = 0LL;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v0);
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__);
}
