/*
 * XREFs of ??1?$unique_ptr@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800767F8
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$2 @ 0x18023CB40 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$11 @ 0x18023CBAC (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$11.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1SSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076F28 (--1SSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>(
        SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **a1)
{
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::~SSpeechVoice(*a1);
    operator delete(v1);
  }
}
