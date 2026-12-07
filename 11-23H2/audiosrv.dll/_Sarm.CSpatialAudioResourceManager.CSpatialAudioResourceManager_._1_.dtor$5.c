/*
 * XREFs of _Sarm::CSpatialAudioResourceManager::CSpatialAudioResourceManager_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$InterfaceMap@UIAudioStreamInfo@@VCStreamResource@Sarm@@@util@@QEAA@XZ
 */

void __fastcall Sarm::CSpatialAudioResourceManager::CSpatialAudioResourceManager_::_1_::dtor_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  util::InterfaceMap<IAudioStreamInfo,Sarm::CStreamResource>::~InterfaceMap<IAudioStreamInfo,Sarm::CStreamResource>(
    *(_QWORD *)(a2 + 64) + 232LL,
    a2,
    a3,
    a4);
}
