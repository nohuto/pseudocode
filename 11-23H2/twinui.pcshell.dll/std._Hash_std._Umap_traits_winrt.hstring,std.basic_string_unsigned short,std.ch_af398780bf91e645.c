/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@4@$0A@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@4@$0A@@std@@@std@@IEAAXXZ
 * Callees:
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 */

char __fastcall std::_Hash<std::_Umap_traits<winrt::hstring,std::wstring,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::wstring>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbp
  __int64 *v5; // rsi
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 appended; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  const unsigned __int8 *const *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r15
  __int64 v14; // r14
  _QWORD *v15; // rsi
  _QWORD *v16; // r8
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // r13
  __int64 *v20; // r8
  __int64 v21; // r8
  _QWORD *v22; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  __int64 v27[7]; // [rsp+20h] [rbp-38h] BYREF

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
  {
    std::_Xlength_error((__int64)"invalid hash bucket count");
  }
  v4 = a1[1];
  v5 = a1 + 3;
  _BitScanReverse64(&v6, (a2 - 1) | 1);
  v7 = 1LL << ((unsigned __int8)v6 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<winrt::hstring const,std::wstring>>>>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v7,
    v4);
  LOBYTE(appended) = v7 - 1;
  a1[7] = v7;
  a1[6] = v7 - 1;
  v9 = *(_QWORD **)a1[1];
  v10 = v9;
  while ( v9 != (_QWORD *)v4 )
  {
    v10 = (_QWORD *)*v10;
    v11 = (const unsigned __int8 *const *)winrt::hstring::operator std::basic_string_view<unsigned short>(v9 + 2, v27);
    appended = std::_Fnv1a_append_bytes(v12, *v11, 2 * _mm_srli_si128(*(__m128i *)v11, 8).m128i_u64[0]);
    v13 = *v5;
    v14 = 2 * (a1[6] & appended);
    if ( *(_QWORD *)(*v5 + 16 * (a1[6] & appended)) == v4 )
    {
      *(_QWORD *)(v13 + 16 * (a1[6] & appended)) = v9;
      *(_QWORD *)(v13 + 8 * v14 + 8) = v9;
    }
    else
    {
      v15 = *(_QWORD **)(v13 + 16 * (a1[6] & appended) + 8);
      LOBYTE(appended) = winrt::operator==((__int64)(v9 + 2), v15 + 2);
      if ( (_BYTE)appended )
      {
        v16 = (_QWORD *)*v15;
        if ( (_QWORD *)*v15 != v9 )
        {
          v17 = (_QWORD *)v9[1];
          *v17 = v10;
          v18 = (_QWORD *)v10[1];
          *v18 = v16;
          appended = v16[1];
          *(_QWORD *)appended = v9;
          v16[1] = v18;
          v10[1] = v17;
          v9[1] = appended;
        }
        *(_QWORD *)(v13 + 8 * v14 + 8) = v9;
      }
      else
      {
        v19 = v15;
        while ( 1 )
        {
          v20 = v15 + 1;
          if ( *(_QWORD **)(v13 + 8 * v14) == v19 )
          {
            break;
          }
          v15 = (_QWORD *)*v20;
          v19 = (_QWORD *)*v20;
          if ( winrt::operator==((__int64)(v9 + 2), (__int64 *)(*v20 + 16)) )
          {
            v21 = *v15;
            v22 = (_QWORD *)v9[1];
            *v22 = v10;
            v23 = (_QWORD *)v10[1];
            *v23 = v21;
            appended = *(_QWORD *)(v21 + 8);
            *(_QWORD *)appended = v9;
            *(_QWORD *)(v21 + 8) = v23;
            v10[1] = v22;
            v9[1] = appended;
            goto LABEL_16;
          }
        }
        v24 = (_QWORD *)v9[1];
        *v24 = v10;
        appended = v10[1];
        *(_QWORD *)appended = v15;
        v25 = (_QWORD *)*v20;
        *v25 = v9;
        *v20 = appended;
        v10[1] = v24;
        v9[1] = v25;
        *(_QWORD *)(v13 + 8 * v14) = v9;
      }
LABEL_16:
      v5 = a1 + 3;
    }
    v9 = v10;
  }
  return appended;
}
