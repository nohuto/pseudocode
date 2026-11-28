/*
 * XREFs of ??$_Emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180085CCC
 * Callers:
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802741B4 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 * Callees:
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800844A0 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V-$vector@VA.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180086244 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180086370 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$?0V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800863AC (--$-0V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree_temp_node@V-$allo.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Emplace<std::wstring>(
        _QWORD *a1,
        __int64 a2,
        char *a3)
{
  __int64 *v3; // r9
  int v7; // esi
  __int64 *v8; // rax
  bool v9; // cf
  char *v10; // rcx
  char *v11; // rdx
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // r8
  _QWORD *v14; // rax
  unsigned __int64 v15; // r10
  char *v16; // rdx
  unsigned __int64 v17; // rcx
  signed __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rbx
  int v23; // ecx
  _BYTE v24[16]; // [rsp+20h] [rbp-38h] BYREF
  __int64 *v25; // [rsp+30h] [rbp-28h] BYREF
  int v26; // [rsp+38h] [rbp-20h]

  v3 = (__int64 *)*a1;
  v26 = 0;
  v7 = -1;
  v8 = (__int64 *)v3[1];
  v25 = v8;
  while ( !*((_BYTE *)v8 + 25) )
  {
    v9 = *((_QWORD *)a3 + 3) < 8uLL;
    v10 = (char *)(v8 + 4);
    v25 = v8;
    v11 = a3;
    if ( !v9 )
      v11 = *(char **)a3;
    v12 = v8[6];
    if ( (unsigned __int64)v8[7] >= 8 )
      v10 = *(char **)v10;
    v13 = *((_QWORD *)a3 + 2);
    if ( v13 >= v12 )
      v13 = v8[6];
    if ( v13 )
    {
      v18 = v10 - v11;
      while ( 1 )
      {
        if ( *(_WORD *)&v11[v18] < *(_WORD *)v11 )
        {
          v23 = -1;
          goto LABEL_37;
        }
        if ( *(_WORD *)&v11[v18] > *(_WORD *)v11 )
          break;
        if ( v13 == 1 )
          goto LABEL_10;
        --v13;
        v11 += 2;
      }
      v23 = 1;
LABEL_37:
      if ( v23 < 0 )
        goto LABEL_38;
LABEL_11:
      v3 = v8;
      v26 = 1;
      v8 = (__int64 *)*v8;
    }
    else
    {
LABEL_10:
      if ( v12 >= *((_QWORD *)a3 + 2) )
        goto LABEL_11;
LABEL_38:
      v26 = 0;
      v8 = (__int64 *)v8[2];
    }
  }
  if ( *((_BYTE *)v3 + 25) )
    goto LABEL_34;
  v14 = v3 + 4;
  v15 = v3[6];
  if ( (unsigned __int64)v3[7] >= 8 )
    v14 = (_QWORD *)*v14;
  v16 = a3;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    v16 = *(char **)a3;
  v17 = *((_QWORD *)a3 + 2);
  if ( v15 < v17 )
    v17 = v3[6];
  if ( v17 )
  {
    v19 = v16 - (char *)v14;
    while ( *(_WORD *)((char *)v14 + v19) >= *(_WORD *)v14 )
    {
      if ( *(_WORD *)((char *)v14 + v19) > *(_WORD *)v14 )
      {
        v7 = 1;
        break;
      }
      if ( v17 == 1 )
        goto LABEL_20;
      --v17;
      v14 = (_QWORD *)((char *)v14 + 2);
    }
    if ( v7 < 0 )
      goto LABEL_34;
LABEL_21:
    *(_QWORD *)a2 = v3;
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
LABEL_20:
    if ( *((_QWORD *)a3 + 2) >= v15 )
      goto LABEL_21;
LABEL_34:
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>,std::less<Microsoft::Diagnostics::StorageBufferType>,std::allocator<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>>,0>>::_Check_grow_by_1((__int64)a1);
    v20 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(
            v24,
            a1,
            *a1,
            a3);
    v21 = *(_QWORD *)(v20 + 8);
    *(_QWORD *)(v20 + 8) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(v24);
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Insert_node(a1, &v25, v21);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return a2;
}
