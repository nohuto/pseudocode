/*
 * XREFs of ??$emplace@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@1@@Z @ 0x1800CB7CC
 * Callers:
 *     LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___ @ 0x1800C8C1C (LanguageFeaturesRegistrar--ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___.c)
 * Callees:
 *     _o_ceilf_0 @ 0x18000FEF8 (_o_ceilf_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x1800CC898 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800D281C (-_Forced_rehash@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::emplace<std::pair<std::wstring,CbsLanguageFeature>>(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  __int64 v6; // r8
  char *v7; // rdx
  unsigned __int64 v8; // r12
  __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  _QWORD *v13; // r11
  _QWORD *v14; // r14
  _QWORD *v15; // rsi
  _QWORD *v16; // r11
  _QWORD *v17; // rsi
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  float v20; // xmm0_4
  unsigned __int64 v21; // rdi
  float v22; // xmm2_4
  __int64 v23; // rcx
  float v24; // xmm0_4
  unsigned __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r11
  _QWORD *v28; // rdi
  _QWORD *v29; // r11
  _QWORD *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rbx
  _QWORD *v33; // rdx
  _QWORD *v35; // [rsp+20h] [rbp-38h]

  v6 = *((_QWORD *)a3 + 2);
  v7 = a3;
  v8 = 8LL;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    v7 = *(char **)a3;
  v9 = 0xCBF29CE484222325uLL;
  v10 = 0LL;
  v11 = 2 * v6;
  if ( v11 )
  {
    do
      v9 = 0x100000001B3LL * ((unsigned __int8)v7[v10++] ^ (unsigned __int64)v9);
    while ( v10 < v11 );
  }
  v12 = *(_QWORD *)(a1 + 24);
  v13 = *(_QWORD **)(v12 + 16 * (*(_QWORD *)(a1 + 48) & v9) + 8);
  v14 = *(_QWORD **)(a1 + 8);
  if ( v13 == v14 )
    goto LABEL_14;
  v15 = *(_QWORD **)(v12 + 16 * (*(_QWORD *)(a1 + 48) & v9));
  while ( !std::operator==<unsigned short>(a3, v13 + 2) )
  {
    if ( v16 == v15 )
    {
      v14 = v16;
      v16 = 0LL;
      goto LABEL_12;
    }
    v13 = (_QWORD *)v16[1];
  }
  v14 = (_QWORD *)*v16;
LABEL_12:
  if ( !v16 )
  {
LABEL_14:
    if ( *(_QWORD *)(a1 + 16) == 0x111111111111111LL )
      std::_Xlength_error("unordered_map/set too long");
    v17 = std::_Allocate<16,std::_Default_allocate_traits,0>(0xF0uLL);
    v17[4] = 0LL;
    v17[5] = 0LL;
    *((_OWORD *)v17 + 1) = *(_OWORD *)a3;
    *((_OWORD *)v17 + 2) = *((_OWORD *)a3 + 1);
    *((_QWORD *)a3 + 2) = 0LL;
    *((_QWORD *)a3 + 3) = 7LL;
    *(_WORD *)a3 = 0;
    CbsLanguageFeature::CbsLanguageFeature(v17 + 6, a3 + 32);
    v18 = *(_QWORD *)(a1 + 16);
    v19 = v18 + 1;
    if ( v18 + 1 < 0 )
      v20 = (float)(int)(v19 & 1 | (v19 >> 1)) + (float)(int)(v19 & 1 | (v19 >> 1));
    else
      v20 = (float)(int)v19;
    v21 = *(_QWORD *)(a1 + 56);
    if ( (v21 & 0x8000000000000000uLL) != 0LL )
    {
      v23 = *(_QWORD *)(a1 + 56) & 1LL | (v21 >> 1);
      v22 = (float)(int)v23 + (float)(int)v23;
    }
    else
    {
      v22 = (float)(int)v21;
    }
    if ( (float)(v20 / v22) > *(float *)a1 )
    {
      v24 = o_ceilf_0(v20 / *(float *)a1);
      v25 = 0LL;
      if ( v24 >= 9.223372e18 )
      {
        v24 = v24 - 9.223372e18;
        if ( v24 < 9.223372e18 )
          v25 = 0x8000000000000000uLL;
      }
      if ( v25 + (unsigned int)(int)v24 > 8 )
        v8 = v25 + (unsigned int)(int)v24;
      if ( v21 < v8 )
      {
        if ( v21 >= 0x200 || (v21 *= 8LL, v21 < v8) )
          v21 = v8;
      }
      std::_Hash<std::_Umap_traits<std::wstring,CbsLanguageFeature,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CbsLanguageFeature>>,0>>::_Forced_rehash(
        a1,
        v21);
      v26 = *(_QWORD *)(a1 + 24);
      v27 = *(_QWORD *)(v26 + 16 * (*(_QWORD *)(a1 + 48) & v9) + 8);
      if ( v27 == *(_QWORD *)(a1 + 8) )
      {
        v35 = *(_QWORD **)(a1 + 8);
      }
      else
      {
        v28 = *(_QWORD **)(v26 + 16 * (*(_QWORD *)(a1 + 48) & v9));
        while ( !std::operator==<unsigned short>((char *)v17 + 16, (_QWORD *)(v27 + 16)) )
        {
          if ( v29 == v28 )
          {
            v35 = v29;
            goto LABEL_40;
          }
          v27 = v29[1];
        }
        v35 = (_QWORD *)*v29;
      }
LABEL_40:
      v18 = *(_QWORD *)(a1 + 16);
      v14 = v35;
    }
    v30 = (_QWORD *)v14[1];
    *(_QWORD *)(a1 + 16) = v18 + 1;
    *v17 = v14;
    v17[1] = v30;
    *v30 = v17;
    v14[1] = v17;
    v31 = *(_QWORD *)(a1 + 24);
    v32 = 2 * (*(_QWORD *)(a1 + 48) & v9);
    v33 = *(_QWORD **)(v31 + 8 * v32);
    if ( v33 == *(_QWORD **)(a1 + 8) )
    {
      *(_QWORD *)(v31 + 8 * v32) = v17;
LABEL_46:
      *(_QWORD *)(v31 + 8 * v32 + 8) = v17;
      goto LABEL_47;
    }
    if ( v33 == v14 )
    {
      *(_QWORD *)(v31 + 8 * v32) = v17;
    }
    else if ( *(_QWORD **)(v31 + 8 * v32 + 8) == v30 )
    {
      goto LABEL_46;
    }
LABEL_47:
    *(_QWORD *)a2 = v17;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = v16;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
