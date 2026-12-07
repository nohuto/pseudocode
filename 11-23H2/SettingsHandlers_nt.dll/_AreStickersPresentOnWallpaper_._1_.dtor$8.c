/*
 * XREFs of _AreStickersPresentOnWallpaper_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ
 */

void __fastcall AreStickersPresentOnWallpaper_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  std::vector<winrt::hstring>::~vector<winrt::hstring>(a2 + 64);
}
