/*
 * XREFs of _CDesktopWallpaper::_SetSpotlightHotspot_::_1_::dtor$7 @ 0x1801324E4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::_SetSpotlightHotspot_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 184);
}
