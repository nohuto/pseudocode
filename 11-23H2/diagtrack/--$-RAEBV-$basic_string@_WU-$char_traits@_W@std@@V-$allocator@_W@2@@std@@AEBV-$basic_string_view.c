/*
 * XREFs of ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008E910
 * Callers:
 *     ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18014ABCC (--$_Find_lower_bound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V_ea_18014ABCC.c)
 *     std::_Func_impl_no_alloc__lambda_051e67cf93e43eedd6069d21ee9acb46__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x1801C7B10 (std--_Func_impl_no_alloc__lambda_051e67cf93e43eedd6069d21ee9acb46__bool_std--basic__ea_1801C7B10.c)
 *     ??$_Eqrange@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18025EC68 (--$_Eqrange@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$basi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::less<void>::operator()<std::wstring const &,std::wstring_view const &>(
        __int64 a1,
        char *a2,
        __m128i *a3)
{
  char *v3; // r9
  unsigned __int64 v4; // r10
  char *v5; // rcx
  unsigned __int64 v6; // xmm0_8
  unsigned __int64 v7; // rax
  signed __int64 v9; // r9
  unsigned __int16 v10; // dx

  v3 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v3 = *(char **)a2;
  v4 = *((_QWORD *)a2 + 2);
  v5 = (char *)a3->m128i_i64[0];
  v6 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  v7 = v6;
  if ( v6 >= v4 )
    v7 = *((_QWORD *)a2 + 2);
  if ( v7 )
  {
    v9 = v3 - v5;
    while ( 1 )
    {
      v10 = *(_WORD *)&v5[v9];
      if ( v10 > *(_WORD *)v5 )
        break;
      if ( v10 < *(_WORD *)v5 )
        return 1LL;
      if ( v7 == 1 )
        return v4 < v6;
      --v7;
      v5 += 2;
    }
    return 0LL;
  }
  else
  {
    return v4 < v6;
  }
}
