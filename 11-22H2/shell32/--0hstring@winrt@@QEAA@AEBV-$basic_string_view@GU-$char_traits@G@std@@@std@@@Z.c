/*
 * XREFs of ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180367E0C
 * Callers:
 *     ??$hstring_convert@H@impl@winrt@@YA?AUhstring@1@H@Z @ 0x1801179DC (--$hstring_convert@H@impl@winrt@@YA-AUhstring@1@H@Z.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18012EBA0 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::GetRuntimeClassName @ 0x180130070 (winrt--implements__anonymous_namespace_--ShellExecuteSite_IServiceProvider_ICreatingProcess_--Ge.c)
 *     ?get@?$runtime_class_name@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ @ 0x180133200 (-get@-$runtime_class_name@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@SA-AUhst.c)
 *     ?get@?$runtime_class_name@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ @ 0x180133238 (-get@-$runtime_class_name@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@SA-AUhstring@3@X.c)
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ @ 0x18014BA54 (-IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ.c)
 *     ?GetSpotlightIconDynamicText@@YA?AUhstring@winrt@@AEAU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@2@@Z @ 0x18014FD88 (-GetSpotlightIconDynamicText@@YA-AUhstring@winrt@@AEAU-$IMapView@W4WallpaperAttribute@DesktopSpo.c)
 *     ??$hstring_convert@M@impl@winrt@@YA?AUhstring@1@M@Z @ 0x1801678A4 (--$hstring_convert@M@impl@winrt@@YA-AUhstring@1@M@Z.c)
 * Callees:
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z @ 0x1800622B8 (-create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z.c)
 */

struct winrt::impl::hstring_header **__fastcall winrt::hstring::hstring(
        struct winrt::impl::hstring_header **a1,
        __int64 a2)
{
  *a1 = winrt::impl::create_hstring_on_heap(*(winrt::impl **)a2, (winrt::impl *)*(unsigned int *)(a2 + 8));
  return a1;
}
