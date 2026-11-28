/*
 * XREFs of ??0AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAA@XZ @ 0x1800245AC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_accessibleAudioControlState__ @ 0x180004570 (SystemSettings--DataModel--_dynamic_initializer_for__g_accessibleAudioControlState__.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioEndpointVolumeCallback@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180024484 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioEndpointVolumeCa.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::AccessibleAudioControlSettingState(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioEndpointVolumeCallback>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioEndpointVolumeCallback>();
  SystemSettings::DataModel::g_accessibleAudioControlState = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  qword_180383330 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_180383338 = 0;
  qword_180383340 = 0LL;
  word_180383358 = 0;
  byte_18038335A = 0;
  InitializeCriticalSectionEx(&stru_180383360, 0, 0);
  dword_180383388 = 0;
  InitializeCriticalSectionEx(&stru_180383390, 0, 0);
  qword_1803833B8 = 0LL;
  byte_1803833C0 = 0;
  qword_1803833C8 = 0LL;
  dword_1803833D0 = -2147418113;
  qword_180383350 = (__int64)&qword_180383348;
  qword_180383348 = (__int64)&qword_180383348;
  SystemSettings::DataModel::g_accessibleAudioControlState = (__int64)&SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>'};
  qword_180383330 = (__int64)&SystemSettings::DataModel::AccessibleAudioControlSettingState::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>'};
  dword_1803833D8 = 0;
  InitializeSRWLock(&stru_1803833E0);
  qword_1803833E8 = 0LL;
  xmmword_1803833F0 = 0LL;
  return &SystemSettings::DataModel::g_accessibleAudioControlState;
}
