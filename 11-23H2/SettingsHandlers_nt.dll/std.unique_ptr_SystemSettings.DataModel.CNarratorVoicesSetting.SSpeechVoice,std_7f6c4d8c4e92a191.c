/*
 * XREFs of ??1?$unique_ptr@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?_RetrieveHighQualityVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveHighQualityVoiceList_::_1_::dtor$12
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$11
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$2
 * Callees:
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z
 */

SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *__fastcall std::unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>(
        SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **a1)
{
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v1; // rcx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v1);
  }
  return result;
}
