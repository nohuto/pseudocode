/*
 * XREFs of ??_EAccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_EAccessibleAudioControlSettingState@DataModel@SystemSettings@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::AccessibleAudioControlSettingState *__fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::`vector deleting destructor'(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this,
        char a2)
{
  SystemSettings::DataModel::AccessibleAudioControlSettingState::~AccessibleAudioControlSettingState(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
