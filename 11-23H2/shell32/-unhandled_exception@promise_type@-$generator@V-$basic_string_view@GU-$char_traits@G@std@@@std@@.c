/*
 * XREFs of ?unhandled_exception@promise_type@?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@QEAAXXZ @ 0x1804957B0
 * Callers:
 *     _split_string$_ResumeCoro$1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)__::_1_::catch$18 @ 0x1801209B4 (_split_string$_ResumeCoro$1_unsigned_short_std--basic_string_view_unsigned_short_std--char_trait.c)
 * Callees:
 *     <none>
 */

void __fastcall std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::unhandled_exception(
        __int64 a1)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  __ExceptionPtrCreate(v2);
  __ExceptionPtrCurrentException(v2);
  __ExceptionPtrAssign((void *)(a1 + 8), v2);
  __ExceptionPtrDestroy(v2);
}
