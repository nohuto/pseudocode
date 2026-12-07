/*
 * XREFs of ??1?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ
 *     _CDesktopWallpaper::_RefreshCDMSpotlightHotspot_::_1_::dtor$3
 *     _LaunchSpotlightHotspotHandler::Execute_::_1_::dtor$0
 *     _LaunchSpotlightHotspotHandler::Execute_::_1_::dtor$1
 *     _LaunchSpotlightHotspotHandler::Execute_::_1_::dtor$2
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        __int64 a1)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
