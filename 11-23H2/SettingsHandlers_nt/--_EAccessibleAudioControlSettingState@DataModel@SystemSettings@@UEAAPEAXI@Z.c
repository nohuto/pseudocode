/*
 * XREFs of ??_EAccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800252D0
 * Callers:
 *     ??_EAccessibleAudioControlSettingState@DataModel@SystemSettings@@WBA@EAAPEAXI@Z @ 0x180025100 (--_EAccessibleAudioControlSettingState@DataModel@SystemSettings@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAA@XZ @ 0x180024C84 (--1AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::AccessibleAudioControlSettingState *__fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::`vector deleting destructor'(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this,
        char a2)
{
  SystemSettings::DataModel::AccessibleAudioControlSettingState::~AccessibleAudioControlSettingState(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
