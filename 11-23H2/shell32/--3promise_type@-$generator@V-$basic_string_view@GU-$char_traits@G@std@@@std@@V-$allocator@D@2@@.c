/*
 * XREFs of ??3promise_type@?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@SAXPEAX_K@Z @ 0x180493BFC
 * Callers:
 *     _split_string$_InitCoro$2_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)__::_1_::dtor$0 @ 0x1801206A2 (_split_string$_InitCoro$2_unsigned_short_std--basic_string_view_unsigned_short_std--char_traits_.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::operator delete(
        void *a1,
        unsigned __int64 a2)
{
  std::_Deallocate<16,0>(a1, a2);
}
