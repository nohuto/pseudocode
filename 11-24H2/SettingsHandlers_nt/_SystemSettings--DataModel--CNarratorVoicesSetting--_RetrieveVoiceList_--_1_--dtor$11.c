/*
 * XREFs of _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$11 @ 0x1802BAEE5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor_11(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>(
           (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)(a2 + 112),
           a2);
}
