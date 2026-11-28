/*
 * XREFs of ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x180251CA0
 * Callers:
 *     SaveFlyoutPosition @ 0x18011C340 (SaveFlyoutPosition.c)
 *     SaveFlyoutPosition_0 @ 0x18012C0F4 (SaveFlyoutPosition_0.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18012F9A0 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18013140C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     LogCurrentTheme @ 0x1801599F8 (LogCurrentTheme.c)
 *     ?LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z @ 0x18016830C (-LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z.c)
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z @ 0x18024FB14 (-MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z.c)
 *     ?GetDescription@error_info_fallback@impl@winrt@@UEAAHPEAPEAG@Z @ 0x180273480 (-GetDescription@error_info_fallback@impl@winrt@@UEAAHPEAPEAG@Z.c)
 *     ?GetErrorDetails@error_info_fallback@impl@winrt@@UEAAHPEAPEAGPEAH00@Z @ 0x1802734C0 (-GetErrorDetails@error_info_fallback@impl@winrt@@UEAAHPEAPEAGPEAH00@Z.c)
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1805FE898 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x1805FFD48 (-IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1806001E0 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x1806005F0 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180611EAC (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall winrt::hstring::c_str(winrt::hstring *this)
{
  if ( *(_QWORD *)this )
    return *(const unsigned __int16 **)(*(_QWORD *)this + 16LL);
  else
    return &pszStart;
}
