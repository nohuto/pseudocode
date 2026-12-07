/*
 * XREFs of ?OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@Z
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ
 */

__int64 __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::OnNotify(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this,
        struct AUDIO_VOLUME_NOTIFICATION_DATA *a2,
        __int64 a3,
        const char *a4)
{
  const char *v6; // r9
  int MainChannelAudioVolume; // eax
  char *v8; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v12; // [rsp+48h] [rbp+20h] BYREF

  try
  {
    SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized(
      this,
      (__int64)a2,
      a3,
      a4);
    if ( !*((_QWORD *)this + 35) )
    {
      goto LABEL_9;
    }
    MainChannelAudioVolume = SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(this);
    v8 = (char *)this + 16;
    if ( *((_DWORD *)this + 62) == MainChannelAudioVolume )
    {
      v12 = (unsigned int *)&v11;
      if ( !a2->bMuted )
      {
        v11 = 2;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::_Notify<_lambda_e8156cd993b8555cdff37d6792f6ffb1_>(
          (__int64)v8,
          &v12);
        goto LABEL_9;
      }
      v11 = 1;
    }
    else
    {
      *((_DWORD *)this + 62) = MainChannelAudioVolume;
      v11 = 0;
      v12 = (unsigned int *)&v11;
    }
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::_Notify<_lambda_e8156cd993b8555cdff37d6792f6ffb1_>(
      (__int64)v8,
      &v12);
LABEL_9:
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x86,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
                           v6);
  }
  return result;
}
