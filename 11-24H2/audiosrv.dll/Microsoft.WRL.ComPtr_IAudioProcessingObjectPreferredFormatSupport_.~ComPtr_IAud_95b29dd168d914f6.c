/*
 * XREFs of ??1?$ComPtr@UIAudioProcessingObjectPreferredFormatSupport@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CCompositeSystemEffect::GetPreferredFormat_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAudioProcessingObjectPreferredFormatSupport@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IAudioProcessingObjectPreferredFormatSupport>::~ComPtr<IAudioProcessingObjectPreferredFormatSupport>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IAudioProcessingObjectPreferredFormatSupport>::InternalRelease(a1);
}
