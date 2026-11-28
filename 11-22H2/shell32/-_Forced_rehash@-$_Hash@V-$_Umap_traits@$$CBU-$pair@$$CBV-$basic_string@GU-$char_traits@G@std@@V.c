/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1803406AC
 * Callers:
 *     ??$_Try_emplace@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@$$V@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@PEAX@std@@_N@1@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@1@@Z @ 0x180339ACC (--$_Try_emplace@AEBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$C.c)
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x1801A092C (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 *     ??$?RU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@path_scheme_hash_t@@QEBA_KAEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@Z @ 0x180338B24 (--$-RU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$CBV12@@std@@@pa.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@@Z @ 0x18033FF98 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_18033FF98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Umap_traits<std::pair<std::wstring const,std::wstring const> const,int,std::_Uhash_compare<std::pair<std::wstring const,std::wstring const> const,path_scheme_hash_t,path_scheme_equal_to_t>,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>,0>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rsi
  _QWORD *v6; // rcx
  __int64 result; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  char **v10; // rbp
  __int64 v11; // r14
  __int64 v12; // r12
  _QWORD *v13; // r11
  char *v14; // rdx
  __int64 v15; // r13
  char *v16; // rcx
  char *v17; // rdx
  char *v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // r8
  _QWORD *v21; // rdx
  __int64 *v22; // r8
  char *v23; // rdx
  char *v24; // rcx
  char *v25; // rdx
  char *v26; // rcx
  __int64 v27; // r8
  _QWORD *v28; // r8
  _QWORD *v29; // rdx
  _QWORD *v30; // rdx

  _BitScanReverse64(&v2, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v2 )
    std::_Xlength_error("invalid hash bucket count");
  _BitScanReverse64(&v3, (a2 - 1) | 1);
  v4 = 1LL << ((unsigned __int8)v3 + 1);
  v5 = qword_180828E98;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,int>>>>>>::_Assign_grow(
    (__int64)&qword_180828EA8,
    2 * v4,
    qword_180828E98);
  qword_180828EC0 = v4 - 1;
  qword_180828EC8 = v4;
  result = (__int64)&dword_180828E90;
  v8 = *(_QWORD **)qword_180828E98;
  v9 = *(_QWORD **)qword_180828E98;
  while ( v8 != (_QWORD *)v5 )
  {
    v9 = (_QWORD *)*v9;
    v10 = (char **)(v8 + 2);
    result = path_scheme_hash_t::operator()<std::pair<std::wstring const,std::wstring const>>(
               (__int64)v6,
               (__int64)(v8 + 2));
    v11 = 2 * (qword_180828EC0 & result);
    v12 = qword_180828EA8;
    if ( *(_QWORD *)(qword_180828EA8 + 16 * (qword_180828EC0 & result)) == v5 )
    {
      *(_QWORD *)(qword_180828EA8 + 16 * (qword_180828EC0 & result)) = v8;
LABEL_7:
      *(_QWORD *)(v12 + 8 * v11 + 8) = v8;
      goto LABEL_37;
    }
    v13 = *(_QWORD **)(qword_180828EA8 + 16 * (qword_180828EC0 & result) + 8);
    v14 = (char *)(v13 + 2);
    if ( v13[5] >= 8uLL )
      v14 = (char *)v13[2];
    v15 = v8[4];
    v16 = (char *)(v8 + 2);
    if ( v8[5] >= 8uLL )
      v16 = *v10;
    if ( v15 == v13[4] && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v16, v14, v8[4]) )
    {
      v17 = (char *)(v13 + 6);
      v18 = (char *)(v8 + 6);
      if ( v13[9] >= 8uLL )
        v17 = *(char **)v17;
      v19 = v8[8];
      if ( v8[9] >= 8uLL )
        v18 = *(char **)v18;
      if ( v19 == v13[8] )
      {
        result = std::_WChar_traits<unsigned short>::compare(v18, v17, v19);
        if ( !(_DWORD)result )
        {
          v20 = (_QWORD *)*v13;
          if ( (_QWORD *)*v13 != v8 )
          {
            v21 = (_QWORD *)v8[1];
            *v21 = v9;
            v6 = (_QWORD *)v9[1];
            *v6 = v20;
            result = v20[1];
            *(_QWORD *)result = v8;
            v20[1] = v6;
            v9[1] = v21;
            v8[1] = result;
          }
          goto LABEL_7;
        }
      }
    }
    while ( 1 )
    {
      v22 = v13 + 1;
      if ( *(_QWORD **)(v12 + 8 * v11) == v13 )
        break;
      v13 = (_QWORD *)*v22;
      v23 = (char *)(*v22 + 16);
      if ( *(_QWORD *)(*v22 + 40) >= 8uLL )
        v23 = (char *)v13[2];
      v24 = (char *)(v8 + 2);
      if ( v8[5] >= 8uLL )
        v24 = *v10;
      if ( v15 == v13[4] && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v24, v23, v15) )
      {
        v25 = (char *)(v13 + 6);
        v26 = (char *)(v8 + 6);
        if ( v13[9] >= 8uLL )
          v25 = *(char **)v25;
        v27 = v8[8];
        if ( v8[9] >= 8uLL )
          v26 = *(char **)v26;
        if ( v27 == v13[8] && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v26, v25, v27) )
        {
          v28 = (_QWORD *)*v13;
          v29 = (_QWORD *)v8[1];
          *v29 = v9;
          v6 = (_QWORD *)v9[1];
          *v6 = v28;
          result = v28[1];
          *(_QWORD *)result = v8;
          v28[1] = v6;
          v9[1] = v29;
          v8[1] = result;
          goto LABEL_37;
        }
      }
    }
    v30 = (_QWORD *)v8[1];
    *v30 = v9;
    result = v9[1];
    *(_QWORD *)result = v13;
    v6 = (_QWORD *)*v22;
    *v6 = v8;
    *v22 = result;
    v9[1] = v30;
    v8[1] = v6;
    *(_QWORD *)(v12 + 8 * v11) = v8;
LABEL_37:
    v8 = v9;
  }
  return result;
}
