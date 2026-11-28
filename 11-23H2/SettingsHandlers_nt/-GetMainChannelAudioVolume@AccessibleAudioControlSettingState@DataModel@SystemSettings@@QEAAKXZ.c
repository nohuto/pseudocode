/*
 * XREFs of ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ @ 0x1800261D4
 * Callers:
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x180025C18 (-EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEA.c)
 *     ?GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180025E18 (-GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA-BV-$basic_stri.c)
 *     ?GetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x1800269E0 (-GetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAKXZ.c)
 *     ?OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x180026E90 (-OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOT.c)
 * Callees:
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x180025C18 (-EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEA.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  float v6; // xmm0_4
  int v7; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  float v11; // [rsp+30h] [rbp+8h] BYREF

  SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized(this, a2, a3, a4);
  v5 = *((_QWORD *)this + 27);
  v6 = 0.0;
  v11 = 0.0;
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v5 + 72LL))(v5, &v11);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4B,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
        (const char *)(unsigned int)v7,
        v9);
    v6 = v11;
  }
  return (unsigned int)(int)(float)((float)(v6 * 100.0) + 0.5);
}
