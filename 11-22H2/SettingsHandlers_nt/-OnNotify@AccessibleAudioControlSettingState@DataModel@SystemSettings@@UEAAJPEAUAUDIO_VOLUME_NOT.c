/*
 * XREFs of ?OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x180026E90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@Z @ 0x1800240A8 (--$_Notify@V_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@-$CSingletonHelper@W4AccessibleAudioCont.c)
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x180025C18 (-EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEA.c)
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ @ 0x1800261D4 (-GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::OnNotify(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this,
        struct AUDIO_VOLUME_NOTIFICATION_DATA *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  int MainChannelAudioVolume; // eax
  char *v10; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v14; // [rsp+48h] [rbp+20h] BYREF

  try
  {
    SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized(
      this,
      (__int64)a2,
      a3,
      a4);
    if ( !*((_QWORD *)this + 27) )
      goto LABEL_9;
    MainChannelAudioVolume = SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(
                               this,
                               v6,
                               v7,
                               v8);
    v10 = (char *)this + 16;
    if ( *((_DWORD *)this + 46) == MainChannelAudioVolume )
    {
      v14 = (unsigned int *)&v13;
      if ( !a2->bMuted )
      {
        v13 = 2;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::_Notify<_lambda_e8156cd993b8555cdff37d6792f6ffb1_>(
          (__int64)v10,
          &v14);
        goto LABEL_9;
      }
      v13 = 1;
    }
    else
    {
      *((_DWORD *)this + 46) = MainChannelAudioVolume;
      v13 = 0;
      v14 = (unsigned int *)&v13;
    }
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::_Notify<_lambda_e8156cd993b8555cdff37d6792f6ffb1_>(
      (__int64)v10,
      &v14);
LABEL_9:
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x86,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
                           v8);
  }
  return result;
}
