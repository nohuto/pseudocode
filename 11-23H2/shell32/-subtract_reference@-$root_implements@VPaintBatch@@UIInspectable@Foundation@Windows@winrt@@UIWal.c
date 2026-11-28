/*
 * XREFs of ?subtract_reference@?$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@impl@winrt@@IEAAIXZ @ 0x180060B54
 * Callers:
 *     ??_E?$heap_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@@impl@winrt@@UEAAPEAXI@Z @ 0x180060AA0 (--_E-$heap_implements@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG.c)
 *     ?NonDelegatingRelease@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@IEAAIXZ @ 0x180060AFC (-NonDelegatingRelease@-$root_implements@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstr.c)
 *     ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z @ 0x1800CC3D4 (--_E-$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z.c)
 *     ??1PaintBatch@@UEAA@XZ @ 0x1805FC4E4 (--1PaintBatch@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::subtract_reference(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 8);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), v1 - 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return winrt::impl::weak_ref<1,1>::decrement_strong(2 * v1);
}
