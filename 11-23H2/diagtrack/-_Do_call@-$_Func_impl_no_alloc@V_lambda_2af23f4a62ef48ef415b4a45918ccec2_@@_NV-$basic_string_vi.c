/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_2af23f4a62ef48ef415b4a45918ccec2_@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@EEAA_N$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@@Z @ 0x1802E7C00
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_2af23f4a62ef48ef415b4a45918ccec2_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E66B4 (--R_lambda_2af23f4a62ef48ef415b4a45918ccec2_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

char __fastcall std::_Func_impl_no_alloc<_lambda_2af23f4a62ef48ef415b4a45918ccec2_,bool,std::wstring_view>::_Do_call(
        __int64 a1,
        __m128i *a2)
{
  __m128i v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  return _lambda_2af23f4a62ef48ef415b4a45918ccec2_::operator()(a1 + 8, &v3);
}
