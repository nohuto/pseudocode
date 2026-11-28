/*
 * XREFs of ??$make_scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@YA?AU?$pair@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@PEAUinput_scope@impl@5@@std@@PEBQEBG0@Z @ 0x180050488
 * Callers:
 *     ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x18004FF30 (-CreateCrossFadeEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@win.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::impl::make_scoped_input_iterable<winrt::hstring,unsigned short const * const *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _BYTE *v6; // rax
  _BYTE *v7; // rbx

  *a1 = 0LL;
  a1[1] = 0LL;
  v6 = operator new(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[24] = 0;
    *((_QWORD *)v6 + 2) = &winrt::impl::produce<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::`vftable';
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>::`vftable';
    *((_QWORD *)v6 + 4) = a2;
    *((_QWORD *)v6 + 5) = a3;
  }
  else
  {
    v7 = 0LL;
  }
  if ( *a1 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(a1);
  *a1 = (unsigned __int64)(v7 + 16) & -(__int64)(v7 != 0LL);
  a1[1] = (unsigned __int64)(v7 + 24) & -(__int64)(v7 != 0LL);
  return a1;
}
