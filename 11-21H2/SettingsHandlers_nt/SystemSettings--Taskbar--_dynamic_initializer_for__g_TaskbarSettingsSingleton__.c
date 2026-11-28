/*
 * XREFs of SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__ @ 0x180009AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800201C0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803377C0, 0, 0);
  dword_1803377E8 = 0;
  InitializeCriticalSectionEx(&stru_1803377F0, 0, 0);
  qword_180337818 = 0LL;
  byte_180337820 = 0;
  qword_180337828 = 0LL;
  dword_180337830 = -2147418113;
  qword_1803377B0 = (__int64)&qword_1803377A8;
  qword_1803377A8 = (__int64)&qword_1803377A8;
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)qword_180337840);
  dword_180337864 = 1;
  qword_180337838 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `IMyPeopleSettingsListener'};
  qword_180337840[0] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = &SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable';
  qword_180337838 = (__int64)&SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `IMyPeopleSettingsListener'};
  qword_180337840[0] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  qword_180337870 = 0LL;
  dwProcessId = 0;
  qword_180337880 = 0LL;
  qword_1803378F8 = 0LL;
  dword_180337900 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__);
}
