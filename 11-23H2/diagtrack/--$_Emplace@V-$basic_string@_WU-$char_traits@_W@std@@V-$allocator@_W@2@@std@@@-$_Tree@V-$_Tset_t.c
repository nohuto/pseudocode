/*
 * XREFs of ??$_Emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180032BB8
 * Callers:
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802ADC58 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@_ea_1802ADC58.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180033130 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003325C (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@2@.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180033284 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$?0V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18025B4A8 (--$-0V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree_temp_node@V-$allo.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Emplace<std::wstring>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 *v3; // r10
  unsigned __int64 *v4; // r11
  int v8; // r14d
  __int64 *v9; // rax
  bool v10; // cf
  char *v11; // rcx
  char *v12; // rdx
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // r8
  _QWORD *v15; // rax
  unsigned __int64 v16; // r9
  char *v17; // rdx
  unsigned __int64 v18; // rcx
  signed __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rbx
  int v24; // ecx
  _BYTE v25[16]; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v26; // [rsp+30h] [rbp-38h] BYREF
  int v27; // [rsp+38h] [rbp-30h]

  v3 = (__int64 *)*a1;
  v4 = (unsigned __int64 *)(a3 + 2);
  v27 = 0;
  v8 = -1;
  v9 = (__int64 *)v3[1];
  v26 = v9;
  while ( !*((_BYTE *)v9 + 25) )
  {
    v10 = (unsigned __int64)a3[3] < 8;
    v11 = (char *)(v9 + 4);
    v26 = v9;
    v12 = (char *)a3;
    if ( !v10 )
      v12 = (char *)*a3;
    v13 = v9[6];
    if ( (unsigned __int64)v9[7] >= 8 )
      v11 = *(char **)v11;
    v14 = *v4;
    if ( *v4 >= v13 )
      v14 = v9[6];
    if ( v14 )
    {
      v19 = v11 - v12;
      while ( 1 )
      {
        if ( *(_WORD *)&v12[v19] > *(_WORD *)v12 )
        {
          v24 = 1;
          goto LABEL_37;
        }
        if ( *(_WORD *)&v12[v19] < *(_WORD *)v12 )
          break;
        if ( v14 == 1 )
          goto LABEL_10;
        --v14;
        v12 += 2;
      }
      v24 = -1;
LABEL_37:
      if ( v24 < 0 )
        goto LABEL_38;
LABEL_11:
      v3 = v9;
      v27 = 1;
      v9 = (__int64 *)*v9;
    }
    else
    {
LABEL_10:
      if ( v13 >= *v4 )
        goto LABEL_11;
LABEL_38:
      v27 = 0;
      v9 = (__int64 *)v9[2];
    }
  }
  if ( *((_BYTE *)v3 + 25) )
    goto LABEL_34;
  v15 = v3 + 4;
  v16 = v3[6];
  if ( (unsigned __int64)v3[7] >= 8 )
    v15 = (_QWORD *)*v15;
  v17 = (char *)a3;
  if ( (unsigned __int64)a3[3] >= 8 )
    v17 = (char *)*a3;
  v18 = *v4;
  if ( v16 < *v4 )
    v18 = v3[6];
  if ( v18 )
  {
    v20 = v17 - (char *)v15;
    while ( *(_WORD *)((char *)v15 + v20) <= *(_WORD *)v15 )
    {
      if ( *(_WORD *)((char *)v15 + v20) < *(_WORD *)v15 )
        goto LABEL_33;
      if ( v18 == 1 )
        goto LABEL_20;
      --v18;
      v15 = (_QWORD *)((char *)v15 + 2);
    }
    v8 = 1;
LABEL_33:
    if ( v8 < 0 )
      goto LABEL_34;
LABEL_21:
    *(_QWORD *)a2 = v3;
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
LABEL_20:
    if ( *v4 >= v16 )
      goto LABEL_21;
LABEL_34:
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::_Check_grow_by_1(a1);
    v21 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(
            v25,
            a1,
            *a1,
            a3);
    v22 = *(_QWORD *)(v21 + 8);
    *(_QWORD *)(v21 + 8) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(v25);
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Insert_node(a1, &v26, v22);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return a2;
}
