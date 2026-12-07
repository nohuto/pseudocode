/*
 * XREFs of ?AreEquivalentPinSources@@YA_NV?$shared_ptr@VPinRequestContext@@@std@@0@Z
 * Callers:
 *     ?AreEquivalentPinOperations@@YA_NV?$shared_ptr@VPinOperationContext@@@std@@0@Z
 *     ?IsPinOperationBlocked@PinHistory@@QEBA_NV?$shared_ptr@VPinOperationContext@@@std@@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?RequestorImagePath@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?RequestorPackageAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?RequestorProcessAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?RequestorWindowAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 */

char __fastcall AreEquivalentPinSources(__int64 *a1, __int64 *a2)
{
  __m128i v4; // xmm6
  char **v5; // rax
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v7; // rcx
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v10; // rcx
  __m128i v11; // xmm6
  char **v12; // rax
  bool v13; // al
  std::_Ref_count_base *v14; // rcx
  bool v15; // si
  std::_Ref_count_base *v16; // rcx
  __int128 v17; // [rsp+20h] [rbp-30h] BYREF
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF

  v4 = *(__m128i *)PinRequestContext::RequestorImagePath(*a2, &v18);
  v5 = (char **)PinRequestContext::RequestorImagePath(*a1, &v17);
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(
         *v5,
         _mm_srli_si128(*(__m128i *)v5, 8).m128i_i64[0],
         (char *)v4.m128i_i64[0],
         _mm_srli_si128(v4, 8).m128i_i64[0]) )
  {
    v6 = (std::_Ref_count_base *)a1[1];
    if ( v6 )
    {
      std::_Ref_count_base::_Decref(v6);
    }
    v7 = (std::_Ref_count_base *)a2[1];
    if ( v7 )
    {
      std::_Ref_count_base::_Decref(v7);
    }
    return 1;
  }
  if ( *((_QWORD *)PinRequestContext::RequestorPackageAppId((_QWORD *)*a1, &v17) + 1)
    || *((_QWORD *)PinRequestContext::RequestorPackageAppId((_QWORD *)*a2, &v17) + 1) )
  {
    v11 = *(__m128i *)PinRequestContext::RequestorPackageAppId((_QWORD *)*a2, &v17);
    v12 = (char **)PinRequestContext::RequestorPackageAppId((_QWORD *)*a1, &v18);
  }
  else if ( *((_QWORD *)PinRequestContext::RequestorWindowAppId(*a1, &v17) + 1)
         || *((_QWORD *)PinRequestContext::RequestorWindowAppId(*a2, &v17) + 1) )
  {
    v11 = *(__m128i *)PinRequestContext::RequestorWindowAppId(*a2, &v17);
    v12 = (char **)PinRequestContext::RequestorWindowAppId(*a1, &v18);
  }
  else
  {
    if ( !*((_QWORD *)PinRequestContext::RequestorProcessAppId(*a1, &v17) + 1)
      && !*((_QWORD *)PinRequestContext::RequestorProcessAppId(*a2, &v17) + 1) )
    {
      v9 = (std::_Ref_count_base *)a1[1];
      if ( v9 )
      {
        std::_Ref_count_base::_Decref(v9);
      }
      v10 = (std::_Ref_count_base *)a2[1];
      if ( v10 )
      {
        std::_Ref_count_base::_Decref(v10);
      }
      return 0;
    }
    v11 = *(__m128i *)PinRequestContext::RequestorProcessAppId(*a2, &v17);
    v12 = (char **)PinRequestContext::RequestorProcessAppId(*a1, &v18);
  }
  v13 = std::_Traits_equal<std::char_traits<unsigned short>>(
          *v12,
          _mm_srli_si128(*(__m128i *)v12, 8).m128i_i64[0],
          (char *)v11.m128i_i64[0],
          _mm_srli_si128(v11, 8).m128i_i64[0]);
  v14 = (std::_Ref_count_base *)a1[1];
  v15 = v13;
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
  v16 = (std::_Ref_count_base *)a2[1];
  if ( v16 )
  {
    std::_Ref_count_base::_Decref(v16);
  }
  return v15;
}
