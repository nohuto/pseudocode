/*
 * XREFs of ??$find_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@V_lambda_24bd8fc070818ccaf49523ad64560b1b_@@@std@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@0@V10@V10@V_lambda_24bd8fc070818ccaf49523ad64560b1b_@@@Z @ 0x180609D6C
 * Callers:
 *     ?IndexOf@?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEBA_NAEBUhstring@2@AEAI@Z @ 0x18060D27C (-IndexOf@-$vector_view_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocato.c)
 * Callees:
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x180054410 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x1801A0D9C (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 */

__int64 **__fastcall std::find_if<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>,_lambda_24bd8fc070818ccaf49523ad64560b1b_>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 **a4)
{
  __int64 *v4; // rbx
  __int64 *v6; // rsi
  __int64 *v7; // r11
  __int64 v8; // r8
  __int64 **result; // rax
  __m128i v10; // [rsp+20h] [rbp-58h]
  __m128i v11; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF

  v4 = a2;
  if ( a2 != a3 )
  {
    v6 = *a4;
    do
    {
      v10 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(v4, &v12);
      v11 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(v6, &v13);
      v8 = _mm_srli_si128(v11, 8).m128i_u64[0];
      if ( v8 == _mm_srli_si128(v10, 8).m128i_u64[0]
        && !(unsigned int)std::_WChar_traits<unsigned short>::compare(
                            (char *)v11.m128i_i64[0],
                            (char *)v10.m128i_i64[0],
                            v8) )
      {
        break;
      }
      ++v4;
    }
    while ( v4 != v7 );
  }
  result = a1;
  *a1 = v4;
  return result;
}
