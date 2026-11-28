/*
 * XREFs of ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180028E14
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18004284C (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18002C9B8 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@_ea_18002C9B8.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18004B3D4 (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Try_emplace<std::wstring const &,>(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  __int64 v6; // r8
  char *v7; // rdx
  __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  __int64 v11; // rcx
  _QWORD *v12; // r11
  _QWORD *v13; // r12
  _QWORD *v14; // r15
  _QWORD *v15; // rdi
  _QWORD *v16; // r11
  char *v17; // rdi
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  float v20; // xmm0_4
  __int64 v21; // rcx
  float v22; // xmm1_4
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r11
  _QWORD *v26; // r14
  _QWORD *v27; // r11
  _QWORD *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rbx
  _QWORD *v31; // rdx
  _QWORD *v33; // [rsp+20h] [rbp-48h]
  __int64 v34; // [rsp+30h] [rbp-38h] BYREF
  char *v35; // [rsp+38h] [rbp-30h]

  v6 = *((_QWORD *)a3 + 2);
  v7 = a3;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    v7 = *(char **)a3;
  v8 = 0xCBF29CE484222325uLL;
  v9 = 0LL;
  v10 = 2 * v6;
  if ( v10 )
  {
    do
      v8 = 0x100000001B3LL * ((unsigned __int8)v7[v9++] ^ (unsigned __int64)v8);
    while ( v9 < v10 );
  }
  v11 = *(_QWORD *)(a1 + 24);
  v12 = *(_QWORD **)(v11 + 16 * (*(_QWORD *)(a1 + 48) & v8) + 8);
  v13 = (_QWORD *)(a1 + 8);
  v14 = *(_QWORD **)(a1 + 8);
  if ( v12 == v14 )
    goto LABEL_14;
  v15 = *(_QWORD **)(v11 + 16 * (*(_QWORD *)(a1 + 48) & v8));
  while ( !std::operator==<unsigned short>(a3, v12 + 2) )
  {
    if ( v16 == v15 )
    {
      v14 = v16;
      v16 = 0LL;
      goto LABEL_12;
    }
    v12 = (_QWORD *)v16[1];
  }
  v14 = (_QWORD *)*v16;
LABEL_12:
  if ( !v16 )
  {
LABEL_14:
    if ( *(_QWORD *)(a1 + 16) == 0x492492492492492LL )
      std::_Xlength_error("unordered_map/set too long");
    v34 = a1 + 8;
    v17 = (char *)operator new(0x38uLL);
    v35 = v17;
    std::wstring::wstring(v17 + 16, a3);
    *((_QWORD *)v17 + 6) = 0LL;
    v18 = *(_QWORD *)(a1 + 16);
    v19 = v18 + 1;
    if ( v18 + 1 < 0 )
      v20 = (float)(int)(v19 & 1 | (v19 >> 1)) + (float)(int)(v19 & 1 | (v19 >> 1));
    else
      v20 = (float)(int)v19;
    v21 = *(_QWORD *)(a1 + 56);
    if ( v21 < 0 )
    {
      v23 = *(_QWORD *)(a1 + 56) & 1LL | ((unsigned __int64)v21 >> 1);
      v22 = (float)(int)v23 + (float)(int)v23;
    }
    else
    {
      v22 = (float)(int)v21;
    }
    if ( (float)(v20 / v22) > *(float *)a1 )
    {
      std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Rehash_for_1(a1);
      v24 = *(_QWORD *)(a1 + 24);
      v25 = *(_QWORD *)(v24 + 16 * (*(_QWORD *)(a1 + 48) & v8) + 8);
      if ( v25 == *v13 )
      {
        v33 = (_QWORD *)*v13;
      }
      else
      {
        v26 = *(_QWORD **)(v24 + 16 * (*(_QWORD *)(a1 + 48) & v8));
        while ( !std::operator==<unsigned short>(v17 + 16, (_QWORD *)(v25 + 16)) )
        {
          if ( v27 == v26 )
          {
            v33 = v27;
            goto LABEL_31;
          }
          v25 = v27[1];
        }
        v33 = (_QWORD *)*v27;
      }
LABEL_31:
      v18 = *(_QWORD *)(a1 + 16);
      v14 = v33;
    }
    v35 = 0LL;
    v28 = (_QWORD *)v14[1];
    *(_QWORD *)(a1 + 16) = v18 + 1;
    *(_QWORD *)v17 = v14;
    *((_QWORD *)v17 + 1) = v28;
    *v28 = v17;
    v14[1] = v17;
    v29 = *(_QWORD *)(a1 + 24);
    v30 = 2 * (*(_QWORD *)(a1 + 48) & v8);
    v31 = *(_QWORD **)(v29 + 8 * v30);
    if ( v31 == (_QWORD *)*v13 )
    {
      *(_QWORD *)(v29 + 8 * v30) = v17;
LABEL_37:
      *(_QWORD *)(v29 + 8 * v30 + 8) = v17;
      goto LABEL_38;
    }
    if ( v31 == v14 )
    {
      *(_QWORD *)(v29 + 8 * v30) = v17;
    }
    else if ( *(_QWORD **)(v29 + 8 * v30 + 8) == v28 )
    {
      goto LABEL_37;
    }
LABEL_38:
    *(_QWORD *)a2 = v17;
    *(_BYTE *)(a2 + 8) = 1;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<std::wstring const,unsigned __int64>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<std::wstring const,unsigned __int64>,void *>>>(&v34);
    return a2;
  }
  *(_QWORD *)a2 = v16;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
