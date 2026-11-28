/*
 * XREFs of ??1?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180509004
 * Callers:
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x180509350 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 *     _LaunchSpotlightHotspotHandler::Execute_::_1_::dtor$0 @ 0x18050973C (_LaunchSpotlightHotspotHandler--Execute_--_1_--dtor$0.c)
 *     _LaunchSpotlightHotspotHandler::Execute_::_1_::dtor$1 @ 0x180509748 (_LaunchSpotlightHotspotHandler--Execute_--_1_--dtor$1.c)
 *     _LaunchSpotlightHotspotHandler::Execute_::_1_::dtor$2 @ 0x180509754 (_LaunchSpotlightHotspotHandler--Execute_--_1_--dtor$2.c)
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x1806128AC (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 *     _CDesktopWallpaper::_RefreshCDMSpotlightHotspot_::_1_::dtor$3 @ 0x180612BA7 (_CDesktopWallpaper--_RefreshCDMSpotlightHotspot_--_1_--dtor$3.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        __int64 a1)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
