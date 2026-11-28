/*
 * XREFs of ?GetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x18006C9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::GetValue(
        SystemSettings::DataModel::AccessibleAudioControlSettingState **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(this[30], a2, a3, a4);
}
