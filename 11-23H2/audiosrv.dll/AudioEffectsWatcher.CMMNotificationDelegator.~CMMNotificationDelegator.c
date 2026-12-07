/*
 * XREFs of ??1CMMNotificationDelegator@AudioEffectsWatcher@@UEAA@XZ
 * Callers:
 *     ??_ECMMNotificationDelegator@AudioEffectsWatcher@@UEAAPEAXI@Z
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall AudioEffectsWatcher::CMMNotificationDelegator::~CMMNotificationDelegator(
        AudioEffectsWatcher::CMMNotificationDelegator *this,
        void *a2)
{
  wil::details *v3; // rcx
  void *v4; // rcx

  v3 = (wil::details *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    wil::details::CloseHandle(v3, a2);
  }
  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    CoTaskMemFree(v4);
  }
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
