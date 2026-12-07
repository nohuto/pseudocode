/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ??$emplace@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@@Z
 * Callees:
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA@XZ
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 *v6; // rcx
  __int64 v7; // rdi
  _QWORD *v8; // r11
  _QWORD *v9; // rbx
  const unsigned __int8 **v10; // r15
  const unsigned __int8 *v11; // rdx
  __int64 appended; // rax
  __int64 *v13; // r11
  __int64 v14; // rbp
  __int64 v15; // r14
  __int64 **v16; // rdi
  __int64 *v17; // r8
  _QWORD *v18; // rdx
  __int64 **v19; // rax
  __int64 *v20; // r13
  __int64 *v21; // r8
  _QWORD *v22; // rdx
  __int64 **v23; // rax
  _QWORD *v24; // rdx
  __int64 *v25; // rax
  _QWORD *v27; // [rsp+50h] [rbp+8h] BYREF

  v27 = a1;
  _BitScanReverse64(&v2, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v2 )
  {
    std::_Xlength_error((__int64)"invalid hash bucket count");
  }
  v3 = qword_180396538;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>>>::_Assign_grow(
    (__int64)&qword_180396548,
    2 * v5,
    qword_180396538);
  v7 = v5 - 1;
  qword_180396568 = v5;
  qword_180396560 = v5 - 1;
  v8 = *(_QWORD **)qword_180396538;
  v9 = *(_QWORD **)qword_180396538;
  while ( v8 != (_QWORD *)v3 )
  {
    v9 = (_QWORD *)*v9;
    v10 = (const unsigned __int8 **)(v8 + 2);
    v11 = (const unsigned __int8 *)(v8 + 2);
    if ( v8[5] >= 8uLL )
    {
      v11 = *v10;
    }
    appended = std::_Fnv1a_append_bytes((__int64)v6, v11, 2LL * v8[4]);
    v14 = qword_180396548;
    v15 = 2 * (v7 & appended);
    if ( *(_QWORD *)(qword_180396548 + 16 * (v7 & appended)) == v3 )
    {
      *(_QWORD *)(qword_180396548 + 16 * (v7 & appended)) = v13;
LABEL_9:
      *(_QWORD *)(v14 + 8 * v15 + 8) = v13;
      goto LABEL_18;
    }
    v16 = *(__int64 ***)(qword_180396548 + 16 * (v7 & appended) + 8);
    if ( !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
            (__int64)v6,
            v10,
            v16 + 2) )
    {
      v17 = *v16;
      if ( *v16 != v13 )
      {
        v18 = (_QWORD *)v13[1];
        *v18 = v9;
        v6 = (__int64 *)v9[1];
        *v6 = (__int64)v17;
        v19 = (__int64 **)v17[1];
        *v19 = v13;
        v17[1] = (__int64)v6;
        v9[1] = v18;
        v13[1] = (__int64)v19;
      }
      goto LABEL_9;
    }
    v20 = (__int64 *)v16;
    while ( *(__int64 **)(v14 + 8 * v15) != v20 )
    {
      v16 = (__int64 **)v16[1];
      v20 = (__int64 *)v16;
      if ( !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
              (__int64)v6,
              v10,
              v16 + 2) )
      {
        v21 = *v16;
        v22 = (_QWORD *)v13[1];
        *v22 = v9;
        v6 = (__int64 *)v9[1];
        *v6 = (__int64)v21;
        v23 = (__int64 **)v21[1];
        *v23 = v13;
        v21[1] = (__int64)v6;
        v9[1] = v22;
        v13[1] = (__int64)v23;
        goto LABEL_18;
      }
    }
    v24 = (_QWORD *)v13[1];
    *v24 = v9;
    v6 = (__int64 *)v9[1];
    *v6 = (__int64)v16;
    v25 = v16[1];
    *v25 = (__int64)v13;
    v16[1] = v6;
    v9[1] = v24;
    v13[1] = (__int64)v25;
    *(_QWORD *)(v14 + 8 * v15) = v13;
LABEL_18:
    v7 = qword_180396560;
    v8 = v9;
  }
  v27 = 0LL;
  return std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Clear_guard::~_Clear_guard(&v27);
}
