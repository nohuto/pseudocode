/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1d2bfa6a85262a436b7a56b7a58ca12d_@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V23@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@EEAA_N$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@0$$QEAK$$QEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180195200
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_1d2bfa6a85262a436b7a56b7a58ca12d_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180192C88 (--R_lambda_1d2bfa6a85262a436b7a56b7a58ca12d_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

char __fastcall std::_Func_impl_no_alloc<_lambda_1d2bfa6a85262a436b7a56b7a58ca12d_,bool,std::wstring_view,std::wstring_view,unsigned long,gsl::span<enum gsl::byte const,-1>>::_Do_call(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        int *a4,
        __int128 *a5)
{
  int v5; // r9d
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __m128i v8; // [rsp+40h] [rbp-18h] BYREF

  v5 = *a4;
  v8 = *a3;
  v7 = *a5;
  return _lambda_1d2bfa6a85262a436b7a56b7a58ca12d_::operator()((__int64 **)(a1 + 8), a2, &v8, v5, &v7);
}
