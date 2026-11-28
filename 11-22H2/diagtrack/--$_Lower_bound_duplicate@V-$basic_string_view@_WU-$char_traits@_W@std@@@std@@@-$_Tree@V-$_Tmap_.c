/*
 * XREFs of ??$_Lower_bound_duplicate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800E70A0
 * Callers:
 *     ?GetProviderId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x1800E6F00 (-GetProviderId@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ??$_Find_hint@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180173248 (--$_Find_hint@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$ba.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Tree<std::_Tmap_traits<std::wstring_view,_GUID,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,_GUID>>,0>>::_Lower_bound_duplicate<std::wstring_view>(
        __int64 a1,
        __m128i *a2,
        __m128i *a3)
{
  char result; // al
  _WORD *v4; // rcx
  unsigned __int64 v5; // xmm0_8
  unsigned __int64 v6; // xmm1_8
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // ecx

  if ( a2[1].m128i_i8[9] )
    return 0;
  result = 1;
  v4 = (_WORD *)a2[2].m128i_i64[0];
  v5 = _mm_srli_si128(a2[2], 8).m128i_u64[0];
  v6 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  v7 = v5;
  if ( v5 >= v6 )
    v7 = v6;
  if ( !v7 )
  {
LABEL_5:
    if ( v6 >= v5 )
      return result;
    return 0;
  }
  v8 = a3->m128i_i64[0] - (_QWORD)v4;
  while ( 1 )
  {
    if ( *(_WORD *)((char *)v4 + v8) > *v4 )
    {
      v9 = 1;
      goto LABEL_13;
    }
    if ( *(_WORD *)((char *)v4 + v8) < *v4 )
      break;
    if ( v7 == 1 )
      goto LABEL_5;
    --v7;
    ++v4;
  }
  v9 = -1;
LABEL_13:
  if ( v9 < 0 )
    return 0;
  return result;
}
