/*
 * XREFs of ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18004B88C
 * Callers:
 *     ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180029AAC (--$emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_trait.c)
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800C1330 (--$emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_tr.c)
 * Callees:
 *     _o_ceilf_0 @ 0x18000FEF8 (_o_ceilf_0.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18004A3D4 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 */

char __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Rehash_for_1(
        __int64 a1)
{
  __int64 v1; // rdx
  bool v3; // sf
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rbx
  float v6; // xmm0_4
  float v7; // xmm0_4
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r12
  __int64 *v13; // rdi
  unsigned __int64 v14; // rcx
  __int64 v15; // rbx
  unsigned __int64 v16; // rax
  char *v17; // rbx
  char *v18; // r11
  char *v19; // r14
  _QWORD *v20; // r8
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // r9
  __int64 v24; // rbp
  __int64 v25; // rsi
  _QWORD *v26; // rdi
  __int64 v27; // r11
  __int64 v28; // r8
  char **v29; // rdx
  _QWORD *v30; // rcx
  _QWORD *v31; // r15
  __int64 v32; // r8
  char **v33; // rdx
  _QWORD *v34; // rcx
  char **v35; // rdx
  _QWORD *v36; // rcx

  v1 = *(_QWORD *)(a1 + 16);
  v3 = v1 + 1 < 0;
  v4 = v1 + 1;
  v5 = *(_QWORD *)(a1 + 56);
  if ( v3 )
    v6 = (float)(int)(v4 & 1 | (v4 >> 1)) + (float)(int)(v4 & 1 | (v4 >> 1));
  else
    v6 = (float)(int)v4;
  v7 = o_ceilf_0(v6 / *(float *)a1);
  v8 = 0LL;
  if ( v7 >= 9.223372e18 )
  {
    v7 = v7 - 9.223372e18;
    if ( v7 < 9.223372e18 )
      v8 = 0x8000000000000000uLL;
  }
  v9 = v8 + (unsigned int)(int)v7;
  v10 = 8LL;
  if ( v9 > 8 )
    v10 = v9;
  if ( v5 < v10 )
  {
    if ( v5 >= 0x200 || (v5 *= 8LL, v5 < v10) )
      v5 = v10;
  }
  _BitScanReverse64(&v11, 0xFFFFFFFFFFFFFFFuLL);
  if ( v5 > 1LL << v11 )
    std::_Xlength_error("invalid hash bucket count");
  v12 = *(_QWORD *)(a1 + 8);
  v13 = (__int64 *)(a1 + 24);
  _BitScanReverse64(&v14, (v5 - 1) | 1);
  v15 = 1LL << ((unsigned __int8)v14 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    a1 + 24,
    2 * v15,
    v12);
  LOBYTE(v16) = v15 - 1;
  *(_QWORD *)(a1 + 56) = v15;
  *(_QWORD *)(a1 + 48) = v15 - 1;
  v17 = **(char ***)(a1 + 8);
  while ( 1 )
  {
    v18 = v17;
    if ( v17 == (char *)v12 )
      return v16;
    v17 = *(char **)v17;
    v19 = v18 + 16;
    v20 = v18 + 16;
    if ( *((_QWORD *)v18 + 5) >= 8uLL )
      v20 = *(_QWORD **)v19;
    v21 = 0LL;
    v22 = 0xCBF29CE484222325uLL;
    v23 = 2LL * *((_QWORD *)v18 + 4);
    if ( v23 )
    {
      do
      {
        v16 = *((unsigned __int8 *)v20 + v21++);
        v22 = 0x100000001B3LL * (v16 ^ v22);
      }
      while ( v21 < v23 );
    }
    v24 = *v13;
    v25 = 2 * (v22 & *(_QWORD *)(a1 + 48));
    if ( *(_QWORD *)(*v13 + 16 * (v22 & *(_QWORD *)(a1 + 48))) == v12 )
    {
      *(_QWORD *)(v24 + 16 * (v22 & *(_QWORD *)(a1 + 48))) = v18;
      *(_QWORD *)(v24 + 8 * v25 + 8) = v18;
    }
    else
    {
      v26 = *(_QWORD **)(v24 + 16 * (v22 & *(_QWORD *)(a1 + 48)) + 8);
      LOBYTE(v16) = std::operator==<unsigned short>(v18 + 16, v26 + 2);
      if ( (_BYTE)v16 )
      {
        v28 = *v26;
        if ( *v26 != v27 )
        {
          v29 = *(char ***)(v27 + 8);
          *v29 = v17;
          v30 = (_QWORD *)*((_QWORD *)v17 + 1);
          *v30 = v28;
          v16 = *(_QWORD *)(v28 + 8);
          *(_QWORD *)v16 = v27;
          *(_QWORD *)(v28 + 8) = v30;
          *((_QWORD *)v17 + 1) = v29;
          *(_QWORD *)(v27 + 8) = v16;
        }
        *(_QWORD *)(v24 + 8 * v25 + 8) = v27;
      }
      else
      {
        v31 = v26;
        while ( *(_QWORD **)(v24 + 8 * v25) != v31 )
        {
          v26 = (_QWORD *)v26[1];
          v31 = v26;
          if ( std::operator==<unsigned short>(v19, v26 + 2) )
          {
            v32 = *v26;
            v33 = *(char ***)(v27 + 8);
            *v33 = v17;
            v34 = (_QWORD *)*((_QWORD *)v17 + 1);
            *v34 = v32;
            v16 = *(_QWORD *)(v32 + 8);
            *(_QWORD *)v16 = v27;
            *(_QWORD *)(v32 + 8) = v34;
            *((_QWORD *)v17 + 1) = v33;
            *(_QWORD *)(v27 + 8) = v16;
            goto LABEL_32;
          }
        }
        v35 = *(char ***)(v27 + 8);
        *v35 = v17;
        v36 = (_QWORD *)*((_QWORD *)v17 + 1);
        *v36 = v31;
        v16 = v31[1];
        *(_QWORD *)v16 = v27;
        v31[1] = v36;
        *((_QWORD *)v17 + 1) = v35;
        *(_QWORD *)(v27 + 8) = v16;
        *(_QWORD *)(v24 + 8 * v25) = v27;
      }
LABEL_32:
      v13 = (__int64 *)(a1 + 24);
    }
  }
}
