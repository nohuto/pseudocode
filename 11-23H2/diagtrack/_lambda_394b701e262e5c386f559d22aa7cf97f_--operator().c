/*
 * XREFs of _lambda_394b701e262e5c386f559d22aa7cf97f_::operator() @ 0x180052608
 * Callers:
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005257C (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

__int64 __fastcall lambda_394b701e262e5c386f559d22aa7cf97f_::operator()(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  __int64 v4; // rsi
  _QWORD *i; // r11
  _QWORD *v6; // rcx
  _QWORD *v7; // r11

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(v1 + 256);
  v4 = *(_QWORD *)(v1 + 264);
  while ( v3 != v4 )
  {
    for ( i = *(_QWORD **)(v3 + 8); i != *(_QWORD **)(v3 + 16); i = v7 + 14 )
    {
      v6 = i + 1;
      if ( i[4] >= 8uLL )
        v6 = (_QWORD *)*v6;
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(
             (__int64)v6,
             i[3],
             *(unsigned __int16 **)a1,
             _mm_srli_si128(*(__m128i *)a1, 8).m128i_i64[0]) )
      {
        return *v7;
      }
    }
    v3 += 32LL;
  }
  return 0LL;
}
