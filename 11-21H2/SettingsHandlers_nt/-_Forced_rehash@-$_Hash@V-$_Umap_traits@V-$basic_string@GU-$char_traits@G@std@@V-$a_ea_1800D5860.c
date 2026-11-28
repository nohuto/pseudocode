/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@IEAAX_K@Z @ 0x1800D5860
 * Callers:
 *     ??$emplace@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@@Z @ 0x1800D4568 (--$emplace@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@@-$_H.c)
 * Callees:
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x18004A4A0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA@XZ @ 0x1800D4814 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$a_ea_1800D4814.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Forced_rehash(
        unsigned __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // r9
  char *v7; // r11
  char *v8; // rbx
  char *v9; // r15
  _QWORD *v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r14
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rbp
  __int64 v16; // r14
  char **v17; // rdi
  char *v18; // r8
  char **v19; // rdx
  char **v20; // rcx
  char **v21; // rax
  char **v22; // r13
  char *v23; // r8
  char **v24; // rdx
  char **v25; // rcx
  char **v26; // rax
  char **v27; // rdx
  char *v28; // rcx
  char **v29; // rax
  unsigned __int64 *v30; // [rsp+50h] [rbp+8h] BYREF

  v30 = a1;
  _BitScanReverse64(&v2, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v2 )
    std::_Xlength_error("invalid hash bucket count");
  v3 = qword_180348988;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>>>::_Assign_grow(
    (__int64)&qword_180348998,
    2 * v5,
    qword_180348988);
  v6 = v5 - 1;
  qword_1803489B8 = v5;
  qword_1803489B0 = v5 - 1;
  v7 = *(char **)qword_180348988;
  v8 = *(char **)qword_180348988;
  while ( v7 != (char *)v3 )
  {
    v8 = *(char **)v8;
    v9 = v7 + 16;
    v10 = v7 + 16;
    if ( *((_QWORD *)v7 + 5) >= 8uLL )
      v10 = *(_QWORD **)v9;
    v11 = 0LL;
    v12 = 0xCBF29CE484222325uLL;
    v13 = 2LL * *((_QWORD *)v7 + 4);
    if ( v13 )
    {
      do
      {
        v14 = *((unsigned __int8 *)v10 + v11++);
        v12 = 0x100000001B3LL * (v14 ^ v12);
      }
      while ( v11 < v13 );
    }
    v15 = qword_180348998;
    v16 = 2 * (v6 & v12);
    if ( *(_QWORD *)(qword_180348998 + 8 * v16) == v3 )
    {
      *(_QWORD *)(qword_180348998 + 8 * v16) = v7;
LABEL_11:
      *(_QWORD *)(v15 + 8 * v16 + 8) = v7;
      goto LABEL_20;
    }
    v17 = *(char ***)(qword_180348998 + 8 * v16 + 8);
    if ( std::operator==<unsigned short>(v7 + 16, v17 + 2) )
    {
      v18 = *v17;
      if ( *v17 != v7 )
      {
        v19 = (char **)*((_QWORD *)v7 + 1);
        *v19 = v8;
        v20 = (char **)*((_QWORD *)v8 + 1);
        *v20 = v18;
        v21 = (char **)*((_QWORD *)v18 + 1);
        *v21 = v7;
        *((_QWORD *)v18 + 1) = v20;
        *((_QWORD *)v8 + 1) = v19;
        *((_QWORD *)v7 + 1) = v21;
      }
      goto LABEL_11;
    }
    v22 = v17;
    while ( *(char ***)(v15 + 8 * v16) != v22 )
    {
      v17 = (char **)v17[1];
      v22 = v17;
      if ( std::operator==<unsigned short>(v9, v17 + 2) )
      {
        v23 = *v17;
        v24 = (char **)*((_QWORD *)v7 + 1);
        *v24 = v8;
        v25 = (char **)*((_QWORD *)v8 + 1);
        *v25 = v23;
        v26 = (char **)*((_QWORD *)v23 + 1);
        *v26 = v7;
        *((_QWORD *)v23 + 1) = v25;
        *((_QWORD *)v8 + 1) = v24;
        *((_QWORD *)v7 + 1) = v26;
        goto LABEL_20;
      }
    }
    v27 = (char **)*((_QWORD *)v7 + 1);
    *v27 = v8;
    v28 = (char *)*((_QWORD *)v8 + 1);
    *(_QWORD *)v28 = v22;
    v29 = (char **)v22[1];
    *v29 = v7;
    v22[1] = v28;
    *((_QWORD *)v8 + 1) = v27;
    *((_QWORD *)v7 + 1) = v29;
    *(_QWORD *)(v15 + 8 * v16) = v7;
LABEL_20:
    v6 = qword_1803489B0;
    v7 = v8;
  }
  v30 = 0LL;
  std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Clear_guard::~_Clear_guard(&v30);
}
