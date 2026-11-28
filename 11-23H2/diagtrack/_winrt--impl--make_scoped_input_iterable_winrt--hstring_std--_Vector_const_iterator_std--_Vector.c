/*
 * XREFs of _winrt::impl::make_scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________::_1_::dtor$0 @ 0x180360D4C
 * Callers:
 *     <none>
 * Callees:
 *     ??1ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@XZ @ 0x18015C6CC (--1ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::make_scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Internal::Flighting::ClientAttributes::~ClientAttributes(*(winrt::Windows::Internal::Flighting::ClientAttributes **)(a2 + 80));
  }
}
