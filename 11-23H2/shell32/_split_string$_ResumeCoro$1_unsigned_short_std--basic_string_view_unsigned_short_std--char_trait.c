/*
 * XREFs of _split_string$_ResumeCoro$1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)__::_1_::catch$18 @ 0x1801209B4
 * Callers:
 *     <none>
 * Callees:
 *     ?unhandled_exception@promise_type@?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@QEAAXXZ @ 0x1804957B0 (-unhandled_exception@promise_type@-$generator@V-$basic_string_view@GU-$char_traits@G@std@@@std@@.c)
 */

__int64 __fastcall split_string__ResumeCoro_1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_______cdecl___std::basic_string_view_unsigned_short_std::char_traits_unsigned_short______::_1_::catch_18(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a2 + 40);
  *(_WORD *)(v2 + 8) = -1;
  std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::unhandled_exception(v2 - 32);
  return 0LL;
}
