/*
 * XREFs of ??$make_scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@YA?A_PPEBQEBG0@Z @ 0x180054104
 * Callers:
 *     ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x180053994 (-CreateCrossFadeEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@win.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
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
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1);
  *a1 = (unsigned __int64)(v7 + 16) & -(__int64)(v7 != 0LL);
  a1[1] = (unsigned __int64)(v7 + 24) & -(__int64)(v7 != 0LL);
  return a1;
}
