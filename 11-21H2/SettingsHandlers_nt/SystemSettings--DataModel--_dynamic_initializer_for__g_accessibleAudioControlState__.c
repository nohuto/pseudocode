/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__ @ 0x180003610
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__()
{
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  qword_180333270 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_180333278 = 0;
  qword_180333280 = 0LL;
  word_180333298 = 0;
  byte_18033329A = 0;
  InitializeCriticalSectionEx(&stru_1803332A0, 0, 0);
  dword_1803332C8 = 0;
  InitializeCriticalSectionEx(&stru_1803332D0, 0, 0);
  qword_1803332F8 = 0LL;
  byte_180333300 = 0;
  qword_180333308 = 0LL;
  dword_180333310 = -2147418113;
  qword_180333290 = (__int64)&qword_180333288;
  qword_180333288 = (__int64)&qword_180333288;
  SystemSettings::DataModel::g_accessibleAudioControlState = &SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>'};
  qword_180333270 = (__int64)&SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>'};
  dword_180333318 = 0;
  InitializeSRWLock(&SRWLock);
  qword_180333328 = 0LL;
  xmmword_180333330 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_accessibleAudioControlState__);
}
