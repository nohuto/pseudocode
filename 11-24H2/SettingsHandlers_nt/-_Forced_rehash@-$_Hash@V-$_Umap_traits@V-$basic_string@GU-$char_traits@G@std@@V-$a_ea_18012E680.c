/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@IEAAX_K@Z @ 0x18012E680
 * Callers:
 *     ??$emplace@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@@Z @ 0x18012D984 (--$emplace@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@@-$_H.c)
 * Callees:
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180033FDC (--$-RV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Uhash_compare@V-$basic_st.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180049640 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x180056BEC (--$-RV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$_Uhash_compare@V-$basi.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$00@std@@@std@@QEAA@XZ @ 0x18012DAB4 (--1_Clear_guard@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$a_ea_18012DAB4.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Forced_rehash(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  char *v3; // rdi
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *v6; // rcx
  __int64 v7; // rbp
  char *v8; // r11
  char *v9; // rbx
  char *v10; // r15
  __int64 v11; // rsi
  __int64 v12; // r11
  __int64 v13; // rbp
  __int64 v14; // rsi
  _QWORD *v15; // r10
  __int64 v16; // r8
  char **v17; // rdx
  _QWORD *v18; // rax
  _QWORD *v19; // r14
  __int64 v20; // r8
  char **v21; // rdx
  _QWORD *v22; // rax
  char **v23; // rdx
  _QWORD *v24; // rax
  __int64 *v26; // [rsp+40h] [rbp+8h] BYREF

  HIDWORD(v26) = HIDWORD(a1);
  LODWORD(v26) = 0;
  _BitScanReverse64(&v2, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v2 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v26) = 0;
  v3 = (char *)qword_18040E6E8;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback *>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)&qword_18040E6F8,
    2 * v5,
    (unsigned __int64)qword_18040E6E8);
  v7 = v5 - 1;
  qword_18040E718 = v5;
  qword_18040E710 = v5 - 1;
  v8 = *(char **)qword_18040E6E8;
  v9 = *(char **)qword_18040E6E8;
  while ( v8 != v3 )
  {
    v9 = *(char **)v9;
    v10 = v8 + 16;
    v11 = v7 & std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring>(
                 (__int64)v6,
                 (_QWORD *)v8 + 2);
    v13 = qword_18040E6F8;
    v14 = 2 * v11;
    if ( *(char **)(qword_18040E6F8 + 8 * v14) == v3 )
    {
      *(_QWORD *)(qword_18040E6F8 + 8 * v14) = v12;
LABEL_7:
      *(_QWORD *)(v13 + 8 * v14 + 8) = v12;
      goto LABEL_16;
    }
    if ( !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
            (__int64)v6,
            v10,
            (_QWORD *)(*(_QWORD *)(qword_18040E6F8 + 8 * v14 + 8) + 16LL)) )
    {
      v16 = *v15;
      if ( *v15 != v12 )
      {
        v17 = *(char ***)(v12 + 8);
        *v17 = v9;
        v6 = (_QWORD *)*((_QWORD *)v9 + 1);
        *v6 = v16;
        v18 = *(_QWORD **)(v16 + 8);
        *v18 = v12;
        *(_QWORD *)(v16 + 8) = v6;
        *((_QWORD *)v9 + 1) = v17;
        *(_QWORD *)(v12 + 8) = v18;
      }
      goto LABEL_7;
    }
    v19 = v15;
    while ( *(_QWORD **)(v13 + 8 * v14) != v19 )
    {
      v19 = (_QWORD *)v15[1];
      if ( !std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring,std::wstring>(
              (__int64)v6,
              v10,
              v19 + 2) )
      {
        v20 = *v15;
        v21 = *(char ***)(v12 + 8);
        *v21 = v9;
        v6 = (_QWORD *)*((_QWORD *)v9 + 1);
        *v6 = v20;
        v22 = *(_QWORD **)(v20 + 8);
        *v22 = v12;
        *(_QWORD *)(v20 + 8) = v6;
        *((_QWORD *)v9 + 1) = v21;
        *(_QWORD *)(v12 + 8) = v22;
        goto LABEL_16;
      }
    }
    v23 = *(char ***)(v12 + 8);
    *v23 = v9;
    v6 = (_QWORD *)*((_QWORD *)v9 + 1);
    *v6 = v15;
    v24 = (_QWORD *)v15[1];
    *v24 = v12;
    v15[1] = v6;
    *((_QWORD *)v9 + 1) = v23;
    *(_QWORD *)(v12 + 8) = v24;
    *(_QWORD *)(v13 + 8 * v14) = v12;
LABEL_16:
    v7 = qword_18040E710;
    v8 = v9;
  }
  v26 = 0LL;
  return std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Clear_guard::~_Clear_guard(&v26);
}
