/*
 * XREFs of ??0CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_RadioDataManagerSingleton__
 * Callees:
 *     ??0?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void *__fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::CRadioDataManagerSingleton(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::CSingletonHelper<SystemSettings::DataModel::RadioNotification>();
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)&qword_180389D48);
  qword_180389D48 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>'};
  qword_180389D48 = (__int64)&SystemSettings::DataModel::CRadioDataManagerSingleton::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIRadioManagerNotifySink>'};
  qword_180389D58 = 0LL;
  qword_180389D60 = 0LL;
  dword_180389D68 = 0;
  InitializeCriticalSectionEx(&stru_180389D70, 0, 0);
  dword_180389D98 = 0;
  dword_180389D9C = 0;
  return &SystemSettings::DataModel::g_RadioDataManagerSingleton;
}
