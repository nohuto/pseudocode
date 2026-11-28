/*
 * XREFs of ??$emplace@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x180029604
 * Callers:
 *     _lambda_0cc237de0033270eed86e58b52897475_::operator() @ 0x18002F0D8 (_lambda_0cc237de0033270eed86e58b52897475_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18002C908 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBJV-$basic_string@GU-$char_tra.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18004B1A8 (-_Rehash_for_1@-$_Hash@V-$_Umap_traits@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::emplace<std::pair<long const,std::wstring>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rbp
  unsigned __int64 i; // rcx
  __int64 v7; // rax
  __int64 v8; // rdi
  char *v9; // rbx
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  float v12; // xmm0_4
  float v13; // xmm1_4
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // [rsp+20h] [rbp-38h]
  __int64 *v21; // [rsp+30h] [rbp-28h] BYREF
  char *v22; // [rsp+38h] [rbp-20h]

  v5 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
    v5 = 0x100000001B3LL * (*(unsigned __int8 *)(i + a3) ^ (unsigned __int64)v5);
  v7 = *(_QWORD *)(qword_18033B698 + 16 * (v5 & qword_18033B6B0) + 8);
  v8 = qword_18033B688;
  if ( v7 == qword_18033B688 )
    goto LABEL_11;
  while ( *(_DWORD *)a3 != *(_DWORD *)(v7 + 16) )
  {
    if ( v7 == *(_QWORD *)(qword_18033B698 + 16 * (v5 & qword_18033B6B0)) )
    {
      v8 = v7;
      v7 = 0LL;
      goto LABEL_9;
    }
    v7 = *(_QWORD *)(v7 + 8);
  }
  v8 = *(_QWORD *)v7;
LABEL_9:
  if ( !v7 )
  {
LABEL_11:
    if ( qword_18033B690 == 0x492492492492492LL )
      std::_Xlength_error("unordered_map/set too long");
    v21 = &qword_18033B688;
    v9 = (char *)operator new(0x38uLL);
    v22 = v9;
    *((_DWORD *)v9 + 4) = *(_DWORD *)a3;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 6) = 0LL;
    *(_OWORD *)(v9 + 24) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v9 + 40) = *(_OWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_QWORD *)(a3 + 32) = 7LL;
    *(_WORD *)(a3 + 8) = 0;
    v10 = qword_18033B690;
    v11 = qword_18033B690 + 1;
    if ( qword_18033B690 + 1 < 0 )
      v12 = (float)(int)(v11 & 1 | (v11 >> 1)) + (float)(int)(v11 & 1 | (v11 >> 1));
    else
      v12 = (float)(int)v11;
    if ( qword_18033B6B8 < 0 )
      v13 = (float)(qword_18033B6B8 & 1 | (unsigned int)((unsigned __int64)qword_18033B6B8 >> 1))
          + (float)(qword_18033B6B8 & 1 | (unsigned int)((unsigned __int64)qword_18033B6B8 >> 1));
    else
      v13 = (float)(int)qword_18033B6B8;
    if ( (float)(v12 / v13) > *(float *)&dword_18033B680 )
    {
      std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Rehash_for_1();
      v14 = *(_QWORD *)(qword_18033B698 + 16 * (v5 & qword_18033B6B0) + 8);
      if ( v14 == qword_18033B688 )
      {
        v20 = qword_18033B688;
      }
      else
      {
        while ( *((_DWORD *)v9 + 4) != *(_DWORD *)(v14 + 16) )
        {
          if ( v14 == *(_QWORD *)(qword_18033B698 + 16 * (v5 & qword_18033B6B0)) )
          {
            v20 = v14;
            goto LABEL_27;
          }
          v14 = *(_QWORD *)(v14 + 8);
        }
        v20 = *(_QWORD *)v14;
      }
LABEL_27:
      v8 = v20;
      v10 = qword_18033B690;
    }
    v22 = 0LL;
    v15 = *(_QWORD **)(v8 + 8);
    qword_18033B690 = v10 + 1;
    *(_QWORD *)v9 = v8;
    *((_QWORD *)v9 + 1) = v15;
    *v15 = v9;
    *(_QWORD *)(v8 + 8) = v9;
    v16 = 2 * (v5 & qword_18033B6B0);
    v17 = qword_18033B698;
    v18 = *(_QWORD *)(qword_18033B698 + 16 * (v5 & qword_18033B6B0));
    if ( v18 == qword_18033B688 )
    {
      *(_QWORD *)(qword_18033B698 + 16 * (v5 & qword_18033B6B0)) = v9;
LABEL_33:
      *(_QWORD *)(v17 + 8 * v16 + 8) = v9;
      goto LABEL_34;
    }
    if ( v18 == v8 )
    {
      *(_QWORD *)(qword_18033B698 + 16 * (v5 & qword_18033B6B0)) = v9;
    }
    else if ( *(_QWORD **)(qword_18033B698 + 16 * (v5 & qword_18033B6B0) + 8) == v15 )
    {
      goto LABEL_33;
    }
LABEL_34:
    *(_QWORD *)a2 = v9;
    *(_BYTE *)(a2 + 8) = 1;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>(&v21);
    return a2;
  }
  *(_QWORD *)a2 = v7;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
