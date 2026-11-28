/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UISpeechRecognizerStatics@SpeechRecognition@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechRecognizerStatics@SpeechRecognition@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18011C784
 * Callers:
 *     ?GetNumberOfSpeechRecognizerLanguages@Speech@SystemSettings@@YAJPEAI@Z @ 0x18011E5E4 (-GetNumberOfSpeechRecognizerLanguages@Speech@SystemSettings@@YAJPEAI@Z.c)
 *     ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ @ 0x18011F780 (-_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechRecognition::ISpeechRecognizerStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_87a35eac_a7dc_4b0b_bcc9_24f47c0b7ebf, a2);
}
