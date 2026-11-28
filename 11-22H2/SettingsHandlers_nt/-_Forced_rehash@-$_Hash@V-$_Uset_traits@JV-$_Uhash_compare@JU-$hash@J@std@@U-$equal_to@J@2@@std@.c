/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18004E520
 * Callers:
 *     ??$emplace@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJ@Z @ 0x180030A74 (--$emplace@J@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-.c)
 * Callees:
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x180035DE0 (--1_Clear_guard@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18004D2BC (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x18004DF9C (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  const unsigned __int8 *v8; // rbx
  const unsigned __int8 *v9; // r11
  __int64 appended; // rax
  unsigned int *v11; // rdx
  __int64 v12; // r11
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 *v15; // rax
  __int64 v16; // r10
  const unsigned __int8 **v17; // rdx
  _QWORD *v18; // rax
  __int64 *v19; // r10
  __int64 v20; // r8
  const unsigned __int8 **v21; // rdx
  _QWORD *v22; // rax
  const unsigned __int8 **v23; // rdx
  _QWORD *v24; // rax
  __int64 v26; // [rsp+30h] [rbp+8h] BYREF

  v26 = a1;
  _BitScanReverse64(&v2, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v2 )
    std::_Xlength_error("invalid hash bucket count");
  v3 = qword_180383548;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)&qword_180383558,
    2 * v5,
    qword_180383548);
  v7 = v5 - 1;
  qword_180383578 = v5;
  qword_180383570 = v5 - 1;
  v8 = *(const unsigned __int8 **)qword_180383548;
  while ( 1 )
  {
    v9 = v8;
    if ( v8 == (const unsigned __int8 *)v3 )
      break;
    v8 = *(const unsigned __int8 **)v8;
    appended = std::_Fnv1a_append_bytes(v6, v9 + 16, 4uLL);
    v13 = qword_180383558;
    v14 = 2 * (v7 & appended);
    if ( *(_QWORD *)(qword_180383558 + 16 * (v7 & appended)) == v3 )
    {
      *(_QWORD *)(qword_180383558 + 16 * (v7 & appended)) = v12;
LABEL_7:
      *(_QWORD *)(v13 + 8 * v14 + 8) = v12;
      goto LABEL_15;
    }
    v15 = *(__int64 **)(qword_180383558 + 16 * (v7 & appended) + 8);
    v6 = *v11;
    if ( (_DWORD)v6 == *((_DWORD *)v15 + 4) )
    {
      v16 = *v15;
      if ( *v15 != v12 )
      {
        v17 = *(const unsigned __int8 ***)(v12 + 8);
        *v17 = v8;
        v6 = *((_QWORD *)v8 + 1);
        *(_QWORD *)v6 = v16;
        v18 = *(_QWORD **)(v16 + 8);
        *v18 = v12;
        *(_QWORD *)(v16 + 8) = v6;
        *((_QWORD *)v8 + 1) = v17;
        *(_QWORD *)(v12 + 8) = v18;
      }
      goto LABEL_7;
    }
    while ( 1 )
    {
      v19 = v15 + 1;
      if ( *(__int64 **)(qword_180383558 + 8 * v14) == v15 )
        break;
      v15 = (__int64 *)*v19;
      if ( (_DWORD)v6 == *(_DWORD *)(*v19 + 16) )
      {
        v20 = *v15;
        v21 = *(const unsigned __int8 ***)(v12 + 8);
        *v21 = v8;
        v6 = *((_QWORD *)v8 + 1);
        *(_QWORD *)v6 = v20;
        v22 = *(_QWORD **)(v20 + 8);
        *v22 = v12;
        *(_QWORD *)(v20 + 8) = v6;
        *((_QWORD *)v8 + 1) = v21;
        *(_QWORD *)(v12 + 8) = v22;
        goto LABEL_15;
      }
    }
    v23 = *(const unsigned __int8 ***)(v12 + 8);
    *v23 = v8;
    v6 = *((_QWORD *)v8 + 1);
    *(_QWORD *)v6 = v15;
    v24 = (_QWORD *)*v19;
    *v24 = v12;
    *v19 = v6;
    *((_QWORD *)v8 + 1) = v23;
    *(_QWORD *)(v12 + 8) = v24;
    *(_QWORD *)(v13 + 8 * v14) = v12;
LABEL_15:
    v7 = qword_180383570;
  }
  v26 = 0LL;
  return std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Clear_guard::~_Clear_guard(&v26);
}
