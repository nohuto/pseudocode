/*
 * XREFs of ?CreateStringArray@?$consume_Windows_Foundation_IPropertyValueStatics@UIPropertyValueStatics@Foundation@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBUhstring@winrt@@@3@@Z @ 0x1801307E0
 * Callers:
 *     ??R_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z @ 0x18012F3D4 (--R_lambda_ee1a3feb73dd4935dd100918ed2c0202_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Foundation_IPropertyValueStatics<winrt::Windows::Foundation::IPropertyValueStatics>::CreateStringArray(
        __int64 *a1,
        _QWORD *a2,
        __m128i *a3)
{
  __m128i v4; // xmm0
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  _QWORD *result; // rax
  _QWORD *v10; // [rsp+38h] [rbp-20h] BYREF

  v10 = a2;
  v4 = *a3;
  v10 = 0LL;
  v6 = *a1;
  v7 = 8LL;
  if ( _mm_cvtsi128_si32(_mm_srli_si128(v4, 8)) )
    v7 = v4.m128i_i64[0];
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD **))(*(_QWORD *)v6 + 296LL))(
         v6,
         a3->m128i_u32[2],
         v7,
         &v10);
  if ( v8 < 0 )
    winrt::throw_hresult((unsigned int)v8);
  result = a2;
  *a2 = v10;
  return result;
}
