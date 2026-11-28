/*
 * XREFs of _CDesktopWallpaper::_DisableSpotlightCollectionHelper_::_1_::dtor$1 @ 0x180611938
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDesktopWallpaper::_DisableSpotlightCollectionHelper_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 80));
}
