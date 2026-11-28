/*
 * XREFs of ??1?$unique_ptr@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18007715C
 * Callers:
 *     ?_RetrieveHighQualityVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007ECD8 (-_RetrieveHighQualityVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007F290 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveHighQualityVoiceList_::_1_::dtor$12 @ 0x18026407C (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveHighQualityVoiceList_--_1_--dtor$12.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$2 @ 0x1802640DF (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$11 @ 0x18026414B (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$11.c)
 * Callees:
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18007811C (--_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>(
        SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **a1,
        unsigned int a2)
{
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v2, a2);
  return result;
}
