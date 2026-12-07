/*
 * XREFs of ??_M@YAXPEAX_K1P6AX0@Z@Z
 * Callers:
 *     ??1AtmosCheck@@UEAA@XZ
 *     ??1AudioEffectsWatcher@@UEAA@XZ
 *     ??1CDeviceGraphObjectsStore@@UEAA@XZ
 *     ??1CEndpointCharacteristics@@UEAA@XZ
 *     ??1DynamicAudioEndpointManager@@UEAA@XZ
 *     ??1EffectPack@@QEAA@XZ
 *     ??1EffectPackConfiguration@@QEAA@XZ
 *     ??1PhoneCallAudio@@MEAA@XZ
 *     ?RebuildAndPublishFullEffectsListFromApos@AudioEffectsWatcher@@AEAAJXZ
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 *     __dynamic_initializer_for__AECLoopbackSelectionModeStringValues___::_1_::dtor$4
 *     _AtmosCheck::AtmosCheck_::_1_::dtor$6
 *     _AtmosCheck::RefreshSpatialAudioLicenseModelState_::_1_::dtor$1
 *     _AudioEffectsWatcher::RebuildAndPublishFullEffectsListFromApos_::_1_::dtor$3
 *     _dynamic_atexit_destructor_for__ApoDataTemplate__
 *     _dynamic_atexit_destructor_for__ApoDataTemplate___0
 *     _dynamic_initializer_for__AECLoopbackSelectionModeStringValues__
 *     _DynamicAudioEndpointManager::DynamicAudioEndpointManager_::_1_::dtor$2
 *     _EffectPack::EffectPack_::_1_::dtor$14
 *     _EffectPack::EffectPack_::_1_::dtor$15
 *     _EffectPack::EffectPack_::_1_::dtor$17
 *     _EffectPack::EffectPack_::_1_::dtor$18
 *     _EffectPack::EffectPack_::_1_::dtor$4
 *     _EffectPack::EffectPack_::_1_::dtor$9
 *     _EffectPackConfiguration::EffectPackConfiguration_::_1_::dtor$0
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (*a4)(void *))
{
  __int64 v4; // rbx
  char *i; // rdi

  v4 = a3;
  for ( i = &a1[a3 * a2]; v4--; _guard_xfg_dispatch_icall_fptr((__int64)i, (__int64)_guard_xfg_dispatch_icall_fptr) )
  {
    i -= a2;
  }
}
