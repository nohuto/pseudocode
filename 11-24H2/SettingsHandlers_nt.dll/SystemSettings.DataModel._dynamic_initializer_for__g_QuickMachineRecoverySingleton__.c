/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton__()
{
  _DWORD *v0; // rdi

  v0 = operator new(264LL);
  *(_OWORD *)v0 = 0LL;
  v0[2] = 1;
  v0[3] = 1;
  *(_QWORD *)v0 = &std::_Ref_count_obj2<SystemSettings::DataModel::CQuickMachineRecoverySingleton>::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>((__int64)(v0 + 4));
  *((_QWORD *)v0 + 2) = &SystemSettings::DataModel::CQuickMachineRecoverySingleton::`vftable';
  SystemSettings::DataModel::g_QuickMachineRecoverySingleton = (__int64)(v0 + 4);
  qword_180409F28 = (std::_Ref_count_base *)v0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_QuickMachineRecoverySingleton__);
}
