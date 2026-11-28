/*
 * XREFs of ??_E?$heap_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@@impl@winrt@@UEAAPEAXI@Z @ 0x18005F490
 * Callers:
 *     <none>
 * Callees:
 *     ?subtract_reference@?$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@impl@winrt@@IEAAIXZ @ 0x18005F544 (-subtract_reference@-$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWal.c)
 *     ?unconditional_release_ref@?$com_ptr@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@@winrt@@AEAAXXZ @ 0x18005F5C8 (-unconditional_release_ref@-$com_ptr@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt.c)
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x1800BEDE4 (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall winrt::impl::heap_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  if ( a1[3] )
    winrt::com_ptr<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>>::unconditional_release_ref();
  winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::subtract_reference(a1);
  winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x30uLL);
  return a1;
}
