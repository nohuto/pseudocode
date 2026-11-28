/*
 * XREFs of ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18007811C
 * Callers:
 *     ??1?$unique_ptr@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18007715C (--1-$unique_ptr@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@U-$default_delete.c)
 *     ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007796C (--1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1SSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180077B88 (--1SSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *this)
{
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::~SSpeechVoice(this);
  operator delete(this);
  return this;
}
