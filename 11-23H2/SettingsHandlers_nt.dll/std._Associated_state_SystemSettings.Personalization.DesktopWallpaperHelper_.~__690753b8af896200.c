/*
 * XREFs of ??1?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAA@XZ
 * Callers:
 *     ??_G?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::~_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>(
        __int64 a1)
{
  bool v1; // zf

  v1 = *(_BYTE *)(a1 + 201) == 0;
  *(_QWORD *)a1 = &std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::`vftable';
  if ( !v1 && !*(_DWORD *)(a1 + 196) )
  {
    _Cnd_unregister_at_thread_exit((_Mtx_t)(a1 + 40));
  }
  _Cnd_destroy_in_situ((_Cnd_t)(a1 + 120));
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 40));
  __ExceptionPtrDestroy(a1 + 24);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
}
