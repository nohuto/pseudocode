/*
 * XREFs of ??1SpatialAudioIO@@UEAA@XZ
 * Callers:
 *     ??1SpatialAudioDeviceStateWriter@@UEAA@XZ
 *     ??_GSpatialAudioIO@@UEAAPEAXI@Z
 *     ??_GSpatialAudioStateIO@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPolicyConfig@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SpatialAudioIO::~SpatialAudioIO(SpatialAudioIO *this)
{
  *(_QWORD *)this = &SpatialAudioIO::`vftable';
  Microsoft::WRL::ComPtr<IPolicyConfig>::InternalRelease((__int64 *)this + 67);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 66);
}
