/*
 * XREFs of ??1SpotlightHotspotAttributes@@QEAA@XZ @ 0x1805FC544
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1805FE898 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 *     _GetSpotlightHotspotAttributes_::_1_::dtor$10 @ 0x1805FF1E7 (_GetSpotlightHotspotAttributes_--_1_--dtor$10.c)
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180611EAC (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 *     _CDesktopWallpaper::_RefreshCDMSpotlightHotspot_::_1_::dtor$2 @ 0x180612174 (_CDesktopWallpaper--_RefreshCDMSpotlightHotspot_--_1_--dtor$2.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006B580 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ @ 0x18014F114 (--1-$vector@URelatedContentData@@V-$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall SpotlightHotspotAttributes::~SpotlightHotspotAttributes(void **this)
{
  std::vector<RelatedContentData>::~vector<RelatedContentData>((__int64)(this + 10));
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 8);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 7);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 6);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 4);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 3);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this);
}
