/*
 * XREFs of _RemoveStickersFromCurrentWallpaper_::_1_::dtor$17 @ 0x1802BF3AC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RemoveStickersFromCurrentWallpaper_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a2 + 176));
}
