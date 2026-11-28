/*
 * XREFs of ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800CB500
 * Callers:
 *     ??$_Find_lower_bound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18013A218 (--$_Find_lower_bound@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V_ea_18013A218.c)
 *     std::_Func_impl_no_alloc__lambda_051e67cf93e43eedd6069d21ee9acb46__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x1801C13C0 (std--_Func_impl_no_alloc__lambda_051e67cf93e43eedd6069d21ee9acb46__bool_std--basic__ea_1801C13C0.c)
 *     ??$_Eqrange@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18024B8B0 (--$_Eqrange@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$basi.c)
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
  unsigned __int64 v5; // rax
  char *v6; // rcx
  unsigned __int64 v7; // xmm0_8
  signed __int64 v9; // r9
  unsigned __int16 v10; // dx

  v3 = a2;
  v4 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v3 = *(char **)a2;
  v5 = *((_QWORD *)a2 + 2);
  v6 = (char *)a3->m128i_i64[0];
  v7 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  if ( v7 < v4 )
    v5 = v7;
  if ( v5 )
  {
    v9 = v3 - v6;
    while ( 1 )
    {
      v10 = *(_WORD *)&v6[v9];
      if ( v10 < *(_WORD *)v6 )
        break;
      if ( v10 > *(_WORD *)v6 )
        return 0LL;
      if ( v5 == 1 )
        goto LABEL_6;
      --v5;
      v6 += 2;
    }
  }
  else
  {
LABEL_6:
    if ( v4 >= v7 )
      return 0LL;
  }
  return 1LL;
}
