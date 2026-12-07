/*
 * XREFs of _SystemSettings::DataModel::CNarratorVoicesSingleton::RetrieveDefaultVoice_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::RetrieveDefaultVoice_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::~vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>(a2 + 32);
}
