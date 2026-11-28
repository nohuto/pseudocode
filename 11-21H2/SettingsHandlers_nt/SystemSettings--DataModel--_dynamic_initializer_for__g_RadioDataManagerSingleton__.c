/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__ @ 0x1800094F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__()
{
  InitializeCriticalSectionEx(&stru_180337210, 0, 0);
  dword_180337238 = 0;
  InitializeCriticalSectionEx(&stru_180337240, 0, 0);
  qword_180337268 = 0LL;
  byte_180337270 = 0;
  qword_180337278 = 0LL;
  dword_180337280 = -2147418113;
  qword_180337200 = (__int64)&qword_1803371F8;
  qword_1803371F8 = (__int64)&qword_1803371F8;
  dword_180337294 = 1;
  qword_180337288 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>'};
  qword_180337288 = (__int64)&SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>'};
  qword_180337298 = 0LL;
  qword_1803372A0 = 0LL;
  dword_1803372A8 = 0;
  InitializeCriticalSectionEx(&stru_1803372B0, 0, 0);
  dword_1803372D8 = 0;
  dword_1803372DC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RadioDataManagerSingleton__);
}
