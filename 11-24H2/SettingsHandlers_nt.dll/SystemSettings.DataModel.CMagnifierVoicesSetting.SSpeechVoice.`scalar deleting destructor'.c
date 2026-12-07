/*
 * XREFs of ??_GSSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??1CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ
 * Callees:
 *     ??1SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *__fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *this)
{
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice::~SSpeechVoice(this);
  operator delete(this);
  return this;
}
