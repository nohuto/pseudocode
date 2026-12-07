/*
 * XREFs of ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ??$hstring_convert@H@impl@winrt@@YA?AUhstring@1@H@Z
 *     ??$hstring_convert@M@impl@winrt@@YA?AUhstring@1@M@Z
 *     ?get@?$runtime_class_name@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ
 *     ?get@?$runtime_class_name@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ
 *     ?get@?$runtime_class_name@UIServiceProvider@@X@impl@winrt@@SA?AUhstring@3@XZ
 *     ?GetSpotlightIconDynamicText@@YA?AUhstring@winrt@@AEAU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@2@@Z
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 */

struct winrt::impl::hstring_header **__fastcall winrt::hstring::hstring(
        struct winrt::impl::hstring_header **a1,
        __int64 a2)
{
  *a1 = winrt::impl::create_hstring_on_heap(*(winrt::impl **)a2, (winrt::impl *)*(unsigned int *)(a2 + 8));
  return a1;
}
