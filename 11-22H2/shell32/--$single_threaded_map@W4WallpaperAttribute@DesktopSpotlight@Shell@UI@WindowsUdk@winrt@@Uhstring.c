/*
 * XREFs of ??$single_threaded_map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@winrt@@YA?AU?$IMap@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@0@XZ @ 0x1805FC9E0
 * Callers:
 *     ?GetWallpaperAttributes@@YA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@XZ @ 0x1805FFEF4 (-GetWallpaperAttributes@@YA-AU-$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsU.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180085DAC (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@PEAX@1@@Z @ 0x1805FBBFC (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shel.c)
 *     ??0?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@QEAA@$$QEAV?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@@Z @ 0x1805FCCF4 (--0-$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V-$map.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 *__fastcall winrt::single_threaded_map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::less<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>>(
        unsigned __int64 *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v7; // [rsp+38h] [rbp-10h]

  v6 = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *(_QWORD *)&v6 = v2;
  v3 = operator new(0x40uLL);
  v4 = v3;
  v7 = v3;
  if ( v3 )
  {
    winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>(
      v3,
      &v6);
    *v4 = &winrt::impl::heap_implements<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::`vftable';
  }
  else
  {
    v4 = 0LL;
  }
  *a1 = (unsigned __int64)(v4 + 2) & -(__int64)(v4 != 0LL);
  std::_Tree_val<std::_Tree_simple_types<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute const,winrt::hstring>,void *>>>(
    (__int64)&v6,
    (__int64)&v6,
    *(char **)(v6 + 8));
  std::_Deallocate<16,0>((void *)v6, 0x30uLL);
  return a1;
}
