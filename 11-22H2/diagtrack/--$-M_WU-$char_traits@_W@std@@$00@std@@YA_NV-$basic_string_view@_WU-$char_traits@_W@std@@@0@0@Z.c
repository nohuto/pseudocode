/*
 * XREFs of ??$?M_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800A7DC0
 * Callers:
 *     ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_zstring_view@_W@wil@@@?$less@X@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x1801D2B18 (--$-RAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBV-$basic_zstring_vie.c)
 *     ??$?RAEBV?$basic_zstring_view@_W@wil@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$less@X@std@@QEBA_NAEBV?$basic_zstring_view@_W@wil@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801D2B9C (--$-RAEBV-$basic_zstring_view@_W@wil@@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ??$_Find_lower_bound@V?$basic_zstring_view@_W@wil@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x1801D45F0 (--$_Find_lower_bound@V-$basic_zstring_view@_W@wil@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-.c)
 *     ??$_Lower_bound_duplicate@V?$basic_zstring_view@_W@wil@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x1801D499C (--$_Lower_bound_duplicate@V-$basic_zstring_view@_W@wil@@@-$_Tree@V-$_Tmap_traits@V-$basic_string.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::operator<<wchar_t,std::char_traits<wchar_t>,1>(_QWORD *a1, __m128i *a2)
{
  unsigned __int64 v2; // r11
  unsigned __int16 *v4; // rcx
  unsigned __int64 v5; // xmm0_8
  unsigned __int64 v6; // rax
  __int64 v8; // r9
  unsigned __int16 v9; // dx

  v2 = a1[1];
  v4 = (unsigned __int16 *)a2->m128i_i64[0];
  v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v6 = v5;
  if ( v5 >= v2 )
    v6 = v2;
  if ( v6 )
  {
    v8 = *a1 - (_QWORD)v4;
    while ( 1 )
    {
      v9 = *(unsigned __int16 *)((char *)v4 + v8);
      if ( v9 > *v4 )
        break;
      if ( v9 < *v4 )
        return 1LL;
      if ( v6 == 1 )
        return v2 < v5;
      --v6;
      ++v4;
    }
    return 0LL;
  }
  else
  {
    return v2 < v5;
  }
}
