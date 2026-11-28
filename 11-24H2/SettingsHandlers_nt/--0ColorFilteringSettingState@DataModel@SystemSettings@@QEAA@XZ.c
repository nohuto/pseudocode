/*
 * XREFs of ??0ColorFilteringSettingState@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A3780
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__ @ 0x1800112D0 (SystemSettings--DataModel--_dynamic_initializer_for__g_colorFilteringSettingState__.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004661C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180053254 (--0-$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::ColorFilteringSettingState *__fastcall SystemSettings::DataModel::ColorFilteringSettingState::ColorFilteringSettingState(
        SystemSettings::DataModel::ColorFilteringSettingState *this)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>((__int64)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 29);
  *(_QWORD *)this = &SystemSettings::DataModel::ColorFilteringSettingState::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ColorFilteringSettingStateNotifyType>'};
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::ColorFilteringSettingState::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::CCallback'};
  *((_WORD *)this + 132) = 0;
  *((_DWORD *)this + 67) = 0;
  *((_DWORD *)this + 68) = 100;
  *((_DWORD *)this + 69) = 70;
  return this;
}
