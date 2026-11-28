/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__ @ 0x180003C20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__()
{
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  qword_1803334D0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_1803334D8 = 0;
  qword_1803334E0 = 0LL;
  word_1803334F8 = 0;
  byte_1803334FA = 0;
  InitializeCriticalSectionEx(&stru_180333500, 0, 0);
  dword_180333528 = 0;
  InitializeCriticalSectionEx(&stru_180333530, 0, 0);
  qword_180333558 = 0LL;
  byte_180333560 = 0;
  qword_180333568 = 0LL;
  dword_180333570 = -2147418113;
  qword_1803334F0 = (__int64)&qword_1803334E8;
  qword_1803334E8 = (__int64)&qword_1803334E8;
  off_1803334C0 = &SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputDeviceWatcherOwner>'};
  qword_1803334D0 = (__int64)&SystemSettings::DataModel::CEyeControlSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180333578 = 0LL;
  dword_180333580 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__);
}
