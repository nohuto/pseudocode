/*
 * XREFs of ?find_interface@?$implements@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Unon_agile@3@Uno_weak_ref@3@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@winrt@@UEBAPEAXAEBUguid@2@@Z @ 0x180265C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::non_agile,winrt::no_weak_ref,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx

  v2 = *a2
     - winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>>::value;
  if ( *a2 == winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>>::value )
    v2 = a2[1] - 0x7ECBD169E772B0B2LL;
  v3 = 0LL;
  if ( !v2 )
    return (a1 + 16) & -(__int64)(a1 != 0);
  return v3;
}
