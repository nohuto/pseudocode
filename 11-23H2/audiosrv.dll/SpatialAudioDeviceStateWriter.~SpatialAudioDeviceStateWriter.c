/*
 * XREFs of ??1SpatialAudioDeviceStateWriter@@UEAA@XZ
 * Callers:
 *     ??_ESpatialAudioDeviceStateWriter@@UEAAPEAXI@Z
 * Callees:
 *     ??1SpatialAudioIO@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SpatialAudioDeviceStateWriter::~SpatialAudioDeviceStateWriter(SpatialAudioDeviceStateWriter *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 616));
  *((_DWORD *)this + 153) = -1073741823;
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 75);
  *(_QWORD *)this = &SpatialAudioStateIO::`vftable';
  SpatialAudioIO::~SpatialAudioIO(this);
}
