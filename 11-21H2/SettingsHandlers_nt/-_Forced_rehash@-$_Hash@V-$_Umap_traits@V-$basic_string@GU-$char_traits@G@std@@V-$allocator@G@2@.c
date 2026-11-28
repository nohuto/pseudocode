/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800D281C
 * Callers:
 *     ??$emplace@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@1@@Z @ 0x1800CB7CC (--$emplace@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFea.c)
 * Callees:
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x18004A4A0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800CDB40 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 *v5; // rdi
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  _QWORD *v8; // r11
  _QWORD *v9; // rbx
  char *v10; // r15
  _QWORD *v11; // r8
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // r14
  _QWORD *v18; // rdi
  __int64 v19; // r11
  __int64 v20; // r8
  _QWORD *v21; // rdx
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // r13
  __int64 v25; // r8
  _QWORD *v26; // rdx
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  _QWORD *v31; // rax
  unsigned __int64 *v32; // [rsp+58h] [rbp+10h] BYREF

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = a1[1];
  v5 = a1 + 3;
  _BitScanReverse64(&v6, (a2 - 1) | 1);
  v7 = 1LL << ((unsigned __int8)v6 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v7,
    v4);
  a1[7] = v7;
  a1[6] = v7 - 1;
  v8 = *(_QWORD **)a1[1];
  v9 = v8;
  while ( v8 != (_QWORD *)v4 )
  {
    v9 = (_QWORD *)*v9;
    v10 = (char *)(v8 + 2);
    v11 = v8 + 2;
    if ( v8[5] >= 8uLL )
      v11 = *(_QWORD **)v10;
    v12 = 0LL;
    v13 = 0xCBF29CE484222325uLL;
    v14 = 2LL * v8[4];
    if ( v14 )
    {
      do
      {
        v15 = *((unsigned __int8 *)v11 + v12++);
        v13 = 0x100000001B3LL * (v15 ^ v13);
      }
      while ( v12 < v14 );
    }
    v16 = *v5;
    v17 = 2 * (v13 & a1[6]);
    if ( *(_QWORD *)(*v5 + 16 * (v13 & a1[6])) == v4 )
    {
      *(_QWORD *)(v16 + 16 * (v13 & a1[6])) = v8;
      *(_QWORD *)(v16 + 8 * v17 + 8) = v8;
    }
    else
    {
      v18 = *(_QWORD **)(v16 + 16 * (v13 & a1[6]) + 8);
      if ( std::operator==<unsigned short>((char *)v8 + 16, v18 + 2) )
      {
        v20 = *v18;
        if ( *v18 != v19 )
        {
          v21 = *(_QWORD **)(v19 + 8);
          *v21 = v9;
          v22 = (_QWORD *)v9[1];
          *v22 = v20;
          v23 = *(_QWORD **)(v20 + 8);
          *v23 = v19;
          *(_QWORD *)(v20 + 8) = v22;
          v9[1] = v21;
          *(_QWORD *)(v19 + 8) = v23;
        }
        *(_QWORD *)(v16 + 8 * v17 + 8) = v19;
      }
      else
      {
        v24 = v18;
        while ( *(_QWORD **)(v16 + 8 * v17) != v24 )
        {
          v18 = (_QWORD *)v18[1];
          v24 = v18;
          if ( std::operator==<unsigned short>(v10, v18 + 2) )
          {
            v25 = *v18;
            v26 = *(_QWORD **)(v19 + 8);
            *v26 = v9;
            v27 = (_QWORD *)v9[1];
            *v27 = v25;
            v28 = *(_QWORD **)(v25 + 8);
            *v28 = v19;
            *(_QWORD *)(v25 + 8) = v27;
            v9[1] = v26;
            *(_QWORD *)(v19 + 8) = v28;
            goto LABEL_20;
          }
        }
        v29 = *(_QWORD **)(v19 + 8);
        *v29 = v9;
        v30 = (_QWORD *)v9[1];
        *v30 = v24;
        v31 = (_QWORD *)v24[1];
        *v31 = v19;
        v24[1] = v30;
        v9[1] = v29;
        *(_QWORD *)(v19 + 8) = v31;
        *(_QWORD *)(v16 + 8 * v17) = v19;
      }
LABEL_20:
      v5 = a1 + 3;
    }
    v8 = v9;
  }
  v32 = 0LL;
  std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::_Clear_guard::~_Clear_guard(&v32);
}
