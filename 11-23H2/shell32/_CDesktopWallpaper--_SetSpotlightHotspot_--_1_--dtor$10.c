/*
 * XREFs of _CDesktopWallpaper::_SetSpotlightHotspot_::_1_::dtor$10 @ 0x18015D161
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::_SetSpotlightHotspot_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 240);
}
