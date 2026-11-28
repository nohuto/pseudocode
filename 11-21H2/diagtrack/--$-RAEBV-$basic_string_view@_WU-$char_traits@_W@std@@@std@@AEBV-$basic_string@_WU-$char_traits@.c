/*
 * XREFs of ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800EAF60
 * Callers:
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18013A0B8 (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 *     std::_Func_impl_no_alloc__lambda_051e67cf93e43eedd6069d21ee9acb46__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x1801C13C0 (std--_Func_impl_no_alloc__lambda_051e67cf93e43eedd6069d21ee9acb46__bool_std--basic__ea_1801C13C0.c)
 *     ??$_Eqrange@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18024B8B0 (--$_Eqrange@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$basi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(
        __int64 a1,
        __m128i *a2,
        _QWORD *a3)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // xmm0_8
  unsigned __int64 v5; // rax
  __int64 v7; // r9
  unsigned __int16 v8; // cx

  v3 = a3[2];
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v4 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v5 = v4;
  if ( v3 < v4 )
    v5 = v3;
  if ( v5 )
  {
    v7 = a2->m128i_i64[0] - (_QWORD)a3;
    while ( 1 )
    {
      v8 = *(_WORD *)((char *)a3 + v7);
      if ( v8 < *(_WORD *)a3 )
        break;
      if ( v8 > *(_WORD *)a3 )
        return 0LL;
      if ( v5 == 1 )
        goto LABEL_6;
      --v5;
      a3 = (_QWORD *)((char *)a3 + 2);
    }
  }
  else
  {
LABEL_6:
    if ( v4 >= v3 )
      return 0LL;
  }
  return 1LL;
}
