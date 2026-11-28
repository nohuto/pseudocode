/*
 * XREFs of ??_GSSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800C646C
 * Callers:
 *     ??1?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800C590C (--1-$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U-$default_delet.c)
 *     ??1CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C5EE0 (--1CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D11A4 (--1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C60CC (--1SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *__fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *this)
{
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice::~SSpeechVoice(this);
  operator delete(this);
  return this;
}
