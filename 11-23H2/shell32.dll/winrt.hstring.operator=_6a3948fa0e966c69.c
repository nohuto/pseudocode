/*
 * XREFs of ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 * Callers:
 *     ??$_Copy_unchecked@PEBUhstring@winrt@@PEAU12@@std@@YAPEAUhstring@winrt@@PEBU12@0PEAU12@@Z
 *     ?GetMany@?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEBAIIU?$array_view@Uhstring@winrt@@@2@@Z
 *     ?GetMany@iterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEAAIU?$array_view@Uhstring@winrt@@@3@@Z
 *     ?Insert@?$map_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@Uhstring@3@@winrt@@QEAA_NAEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@2@AEBUhstring@2@@Z
 *     ?SetAt@?$vector_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@@winrt@@QEAAXIAEBUhstring@2@@Z
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

volatile signed __int32 **__fastcall winrt::hstring::operator=(volatile signed __int32 **a1, winrt::impl **a2)
{
  struct winrt::impl::hstring_header *v3; // rbx

  v3 = winrt::impl::duplicate_hstring(*a2, (struct winrt::impl::hstring_header *)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  *a1 = (volatile signed __int32 *)v3;
  return a1;
}
