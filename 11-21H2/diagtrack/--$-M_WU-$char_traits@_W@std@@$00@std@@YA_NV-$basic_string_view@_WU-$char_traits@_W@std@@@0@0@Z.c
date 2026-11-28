/*
 * XREFs of ??$?M_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800E8C60
 * Callers:
 *     ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVsz_wstring_view@@@?$less@X@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBVsz_wstring_view@@@Z @ 0x1801C7524 (--$-RAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBVsz_wstring_view@@@-.c)
 *     ??$?RAEBVsz_wstring_view@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$less@X@std@@QEBA_NAEBVsz_wstring_view@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801C75A8 (--$-RAEBVsz_wstring_view@@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-.c)
 *     ??$_Find_lower_bound@Vsz_wstring_view@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@AEBVsz_wstring_view@@@Z @ 0x1801C8F2C (--$_Find_lower_bound@Vsz_wstring_view@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits.c)
 *     ??$_Lower_bound_duplicate@Vsz_wstring_view@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBVsz_wstring_view@@@Z @ 0x1801C93C8 (--$_Lower_bound_duplicate@Vsz_wstring_view@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_t.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::operator<<wchar_t,std::char_traits<wchar_t>,1>(_QWORD *a1, __m128i *a2)
{
  unsigned __int64 v2; // r10
  unsigned __int64 v4; // rax
  unsigned __int16 *v5; // rcx
  unsigned __int64 v6; // xmm0_8
  __int64 v8; // r9
  unsigned __int16 v9; // dx

  v2 = a1[1];
  v4 = v2;
  v5 = (unsigned __int16 *)a2->m128i_i64[0];
  v6 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v6 < v2 )
    v4 = v6;
  if ( v4 )
  {
    v8 = *a1 - (_QWORD)v5;
    while ( 1 )
    {
      v9 = *(unsigned __int16 *)((char *)v5 + v8);
      if ( v9 < *v5 )
        break;
      if ( v9 > *v5 )
        return 0LL;
      if ( v4 == 1 )
        goto LABEL_4;
      --v4;
      ++v5;
    }
  }
  else
  {
LABEL_4:
    if ( v2 >= v6 )
      return 0LL;
  }
  return 1LL;
}
