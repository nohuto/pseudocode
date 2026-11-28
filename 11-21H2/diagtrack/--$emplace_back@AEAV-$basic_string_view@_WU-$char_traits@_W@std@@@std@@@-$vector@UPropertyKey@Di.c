/*
 * XREFs of ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180137C40
 * Callers:
 *     ??R_lambda_952af8f3b097bde14eed39cc4b1a7f94_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802434B0 (--R_lambda_952af8f3b097bde14eed39cc4b1a7f94_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??$construct@UPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002CFC8 (--$construct@UPropertyKey@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring_view &>(
        __int64 *a1,
        __m128i *a2)
{
  _QWORD *v4; // rdx
  _QWORD *result; // rax

  v4 = (_QWORD *)a1[1];
  if ( v4 == (_QWORD *)a1[2] )
    return std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring_view &>(
             a1,
             (__int64)v4,
             a2);
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PropertyKey>>::construct<Microsoft::Diagnostics::PropertyKey,std::wstring_view &>(
    (__int64)a1,
    v4);
  result = (_QWORD *)a1[1];
  a1[1] = (__int64)(result + 5);
  return result;
}
