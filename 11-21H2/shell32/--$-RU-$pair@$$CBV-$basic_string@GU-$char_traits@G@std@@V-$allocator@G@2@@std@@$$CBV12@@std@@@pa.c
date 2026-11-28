/*
 * XREFs of ??$?RU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@path_scheme_hash_t@@QEBA_KAEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@Z @ 0x180118D08
 * Callers:
 *     ??$_Try_emplace@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@$$V@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@_N@1@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@1@@Z @ 0x180119318 (--$_Try_emplace@AEBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$C.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@std@@@std@@@1@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@1@@Z @ 0x1801197CC (--$find@X@-$_Hash@V-$_Umap_traits@$$CBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18011BA7C (-_Forced_rehash@-$_Hash@V-$_Umap_traits@$$CBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x180117988 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBG_K23@Z @ 0x180119ABC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@U_String_constructor_concat.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180216708 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18021674C (-_Xlen_string@std@@YAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180216898 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall path_scheme_hash_t::operator()<std::pair<std::wstring const,std::wstring const>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  const unsigned __int8 *v5; // rdx
  __int64 appended; // rbx
  int v8; // [rsp+28h] [rbp-90h]
  unsigned __int8 *v9[2]; // [rsp+40h] [rbp-78h]
  __m128i v10; // [rsp+50h] [rbp-68h]
  _BYTE Src[32]; // [rsp+60h] [rbp-58h] BYREF
  __int128 v12; // [rsp+80h] [rbp-38h] BYREF
  __m128i v13; // [rsp+90h] [rbp-28h]

  v2 = *(_QWORD *)(a2 + 16);
  if ( v2 == 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  std::wstring::wstring(Src, v2, v8, 1LL);
  v3 = std::wstring::append(Src);
  *(_OWORD *)v9 = *(_OWORD *)v3;
  v12 = *(_OWORD *)v3;
  v13 = *(__m128i *)(v3 + 16);
  v10 = v13;
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 24) = 7LL;
  *(_WORD *)v3 = 0;
  std::wstring::_Tidy_deallocate(Src);
  v5 = (const unsigned __int8 *)&v12;
  if ( _mm_srli_si128(v10, 8).m128i_u64[0] >= 8 )
    v5 = v9[0];
  appended = std::_Fnv1a_append_bytes(v4, v5, 2 * v10.m128i_i64[0]);
  std::wstring::_Tidy_deallocate(&v12);
  return appended;
}
