/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800BB28C
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1801135A0 (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18006F310 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180072300 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  _QWORD *v9; // rsi
  __int64 v10; // r9
  unsigned __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // r10
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // r10
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // rax
  unsigned __int64 v27; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v28; // [rsp+60h] [rbp+18h] BYREF

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = *(_QWORD *)(a1 + 8);
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (unsigned __int64 **)(a1 + 24),
    2 * v6,
    v4);
  *(_QWORD *)(a1 + 56) = v6;
  *(_QWORD *)(a1 + 48) = v6 - 1;
  v7 = **(_QWORD ***)(a1 + 8);
LABEL_3:
  while ( 1 )
  {
    v8 = v7;
    if ( v7 == (_QWORD *)v4 )
      break;
    v7 = (_QWORD *)*v7;
    v9 = v8 + 2;
    v28 = 0LL;
    v27 = 0LL;
    SpookyHash::Hash128((char *)v8 + 16, 0x10uLL, &v27, &v28);
    v10 = *(_QWORD *)(a1 + 24);
    v11 = 2 * (v27 & *(_QWORD *)(a1 + 48));
    if ( *(_QWORD *)(v10 + 16 * (v27 & *(_QWORD *)(a1 + 48))) == v4 )
    {
      *(_QWORD *)(v10 + 16 * (v27 & *(_QWORD *)(a1 + 48))) = v8;
      goto LABEL_6;
    }
    v12 = *(_QWORD **)(v10 + 16 * (v27 & *(_QWORD *)(a1 + 48)) + 8);
    v13 = *v9 - v12[2];
    if ( *v9 == v12[2] )
      v13 = v8[3] - v12[3];
    if ( v13 )
    {
      do
      {
        v14 = v12 + 1;
        if ( *(_QWORD **)(v10 + 16 * (v27 & *(_QWORD *)(a1 + 48))) == v12 )
        {
          v15 = (_QWORD *)v8[1];
          *v15 = v7;
          v16 = (_QWORD *)v7[1];
          *v16 = v12;
          v17 = (_QWORD *)*v14;
          *v17 = v8;
          *v14 = v16;
          v7[1] = v15;
          v8[1] = v17;
          *(_QWORD *)(v10 + 8 * v11) = v8;
          goto LABEL_3;
        }
        v12 = (_QWORD *)*v14;
        v18 = *v9 - *(_QWORD *)(*v14 + 16LL);
        if ( *v9 == *(_QWORD *)(*v14 + 16LL) )
          v18 = v8[3] - v12[3];
      }
      while ( v18 );
      v19 = (_QWORD *)*v12;
      v20 = (_QWORD *)v8[1];
      *v20 = v7;
      v21 = (_QWORD *)v7[1];
      *v21 = v19;
      v22 = (_QWORD *)v19[1];
      *v22 = v8;
      v19[1] = v21;
      v7[1] = v20;
      v8[1] = v22;
    }
    else
    {
      v23 = (_QWORD *)*v12;
      if ( (_QWORD *)*v12 != v8 )
      {
        v24 = (_QWORD *)v8[1];
        *v24 = v7;
        v25 = (_QWORD *)v7[1];
        *v25 = v23;
        v26 = (_QWORD *)v23[1];
        *v26 = v8;
        v23[1] = v25;
        v7[1] = v24;
        v8[1] = v26;
      }
LABEL_6:
      *(_QWORD *)(v10 + 8 * v11 + 8) = v8;
    }
  }
}
