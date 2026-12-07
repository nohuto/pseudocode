/*
 * XREFs of ??$?RU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@path_scheme_hash_t@@QEBA_KAEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@Z
 * Callers:
 *     ??$_Try_emplace@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@$$V@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@_N@1@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@1@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@std@@@std@@@1@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@1@@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall path_scheme_hash_t::operator()<std::pair<std::wstring const,std::wstring const>>(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rax
  _QWORD *v4; // rdx
  void **v5; // rax
  __int64 v6; // rcx
  const unsigned __int8 *v7; // rdx
  __int64 appended; // rbx
  unsigned __int8 *v10[2]; // [rsp+28h] [rbp-70h]
  __m128i v11; // [rsp+38h] [rbp-60h]
  char v12[32]; // [rsp+48h] [rbp-50h] BYREF
  __int128 v13; // [rsp+68h] [rbp-30h] BYREF
  __m128i v14; // [rsp+78h] [rbp-20h]

  v3 = std::operator+<unsigned short>(v12, a2, L"#");
  v4 = a2 + 4;
  if ( a2[7] >= 8uLL )
  {
    v4 = (_QWORD *)*v4;
  }
  v5 = std::wstring::append((void **)v3, v4, a2[6]);
  *(_OWORD *)v10 = *(_OWORD *)v5;
  v13 = *(_OWORD *)v5;
  v14 = *((__m128i *)v5 + 1);
  v11 = v14;
  v5[2] = 0LL;
  v5[3] = (void *)7;
  *(_WORD *)v5 = 0;
  std::wstring::_Tidy_deallocate((__int64)v12);
  v7 = (const unsigned __int8 *)&v13;
  if ( _mm_srli_si128(v11, 8).m128i_u64[0] >= 8 )
  {
    v7 = v10[0];
  }
  appended = std::_Fnv1a_append_bytes(v6, v7, 2 * v11.m128i_i64[0]);
  std::wstring::_Tidy_deallocate((__int64)&v13);
  return appended;
}
