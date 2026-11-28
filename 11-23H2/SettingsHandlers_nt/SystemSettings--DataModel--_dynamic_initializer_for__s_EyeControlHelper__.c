/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__ @ 0x1800049F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180052F9C (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__()
{
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(&qword_18037E9B0);
  off_18037E9A0 = &SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputDeviceWatcherOwner>'};
  qword_18037E9B0 = (__int64)&SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_18037EA58 = 0LL;
  dword_18037EA60 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__);
}
