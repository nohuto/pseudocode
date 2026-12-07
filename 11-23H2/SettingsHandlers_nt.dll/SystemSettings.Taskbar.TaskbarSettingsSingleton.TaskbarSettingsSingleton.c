/*
 * XREFs of ??0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ
 * Callers:
 *     SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__
 * Callees:
 *     ??0?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void *__fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::TaskbarSettingsSingleton(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>();
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)qword_18038A300);
  dword_18038A324 = 1;
  qword_18038A2F8 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `IMyPeopleSettingsListener'};
  qword_18038A300[0] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = &SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable';
  qword_18038A2F8 = (__int64)&SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `IMyPeopleSettingsListener'};
  qword_18038A300[0] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  qword_18038A330 = 0LL;
  dwProcessId = 0;
  qword_18038A340 = 0LL;
  qword_18038A3B8 = 0LL;
  dword_18038A3C0 = 0;
  return &SystemSettings::Taskbar::g_TaskbarSettingsSingleton;
}
