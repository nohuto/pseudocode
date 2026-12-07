/*
 * XREFs of ??1LaunchSpotlightHotspotHandler@@EEAA@XZ
 * Callers:
 *     ??_ELaunchSpotlightHotspotHandler@@EEAAPEAXI@Z
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall LaunchSpotlightHotspotHandler::~LaunchSpotlightHotspotHandler(LaunchSpotlightHotspotHandler *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 224);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 200);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
  *((_DWORD *)this + 37) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((LaunchSpotlightHotspotHandler *)((char *)this + 8));
}
