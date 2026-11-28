/*
 * XREFs of WINRT_IMPL_CoTaskMemAlloc @ 0x18010AEAD
 * Callers:
 *     ?NonDelegatingGetIids@?$root_implements@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Unon_agile@3@Uno_weak_ref@3@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@IEAAHPEAIPEAPEAUguid@3@@Z @ 0x18056CA20 (-NonDelegatingGetIids@-$root_implements@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@wi.c)
 *     ?NonDelegatingGetIids@?$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@impl@winrt@@IEAAHPEAIPEAPEAUguid@3@@Z @ 0x18056CAC0 (-NonDelegatingGetIids@-$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall WINRT_IMPL_CoTaskMemAlloc(SIZE_T cb)
{
  return CoTaskMemAlloc(cb);
}
