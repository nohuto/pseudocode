/*
 * XREFs of ??1SpatialAudioDevicePropertyWriter@@UEAA@XZ
 * Callers:
 *     ??_GSpatialAudioDevicePropertyWriter@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPolicyConfig@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SpatialAudioDevicePropertyWriter::~SpatialAudioDevicePropertyWriter(
        SpatialAudioDevicePropertyWriter *this)
{
  Microsoft::WRL::ComPtr<IPolicyConfig>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 11);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 4);
}
