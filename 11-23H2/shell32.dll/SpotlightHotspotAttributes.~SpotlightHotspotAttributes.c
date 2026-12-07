/*
 * XREFs of ??1SpotlightHotspotAttributes@@QEAA@XZ
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 *     _CDesktopWallpaper::_RefreshCDMSpotlightHotspot_::_1_::dtor$2
 *     _GetSpotlightHotspotAttributes_::_1_::dtor$10
 * Callees:
 *     ??1?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall SpotlightHotspotAttributes::~SpotlightHotspotAttributes(volatile signed __int32 **this)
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
