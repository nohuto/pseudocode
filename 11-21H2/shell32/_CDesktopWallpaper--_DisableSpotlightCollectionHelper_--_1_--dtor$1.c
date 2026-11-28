/*
 * XREFs of _CDesktopWallpaper::_DisableSpotlightCollectionHelper_::_1_::dtor$1 @ 0x180130D4D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::_DisableSpotlightCollectionHelper_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 80);
}
