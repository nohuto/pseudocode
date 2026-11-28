/*
 * XREFs of ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800AE470
 * Callers:
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18014AA6C (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 *     std::_Func_impl_no_alloc__lambda_051e67cf93e43eedd6069d21ee9acb46__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x1801C7B10 (std--_Func_impl_no_alloc__lambda_051e67cf93e43eedd6069d21ee9acb46__bool_std--basic__ea_1801C7B10.c)
 *     ??$_Eqrange@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18025EC68 (--$_Eqrange@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$basi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  unsigned __int16 *v3; // rax
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // xmm0_8
  __int64 v8; // r9
  unsigned __int16 v9; // dx

  v3 = (unsigned __int16 *)a3;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v3 = *(unsigned __int16 **)a3;
  v4 = *(_QWORD *)(a3 + 16);
  v5 = v4;
  v6 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v4 >= v6 )
    v5 = v6;
  if ( v5 )
  {
    v8 = a2->m128i_i64[0] - (_QWORD)v3;
    while ( 1 )
    {
      v9 = *(unsigned __int16 *)((char *)v3 + v8);
      if ( v9 > *v3 )
        break;
      if ( v9 < *v3 )
        return 1LL;
      if ( v5 == 1 )
        return v6 < v4;
      --v5;
      ++v3;
    }
    return 0LL;
  }
  else
  {
    return v6 < v4;
  }
}
