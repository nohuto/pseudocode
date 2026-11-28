/*
 * XREFs of ?SetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x18006D830
 * Callers:
 *     <none>
 * Callees:
 *     ?SetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x18006D3D0 (-SetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::SetValue(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  SystemSettings::DataModel::AccessibleAudioControlSettingState *v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (SystemSettings::DataModel::AccessibleAudioControlSettingState *)*((_QWORD *)this + 30);
  try
  {
    SystemSettings::DataModel::AccessibleAudioControlSettingState::SetMainChannelAudioVolume(v4, a2, a3, a4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x93,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
                           v5);
  }
  return result;
}
