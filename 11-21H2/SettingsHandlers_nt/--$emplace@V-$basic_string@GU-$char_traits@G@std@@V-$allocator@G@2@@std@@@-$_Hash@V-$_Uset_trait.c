/*
 * XREFs of ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180029AAC
 * Callers:
 *     _lambda_f9efa6a8cc7c00a723afb7ec3d0771e6_::operator() @ 0x18002F328 (_lambda_f9efa6a8cc7c00a723afb7ec3d0771e6_--operator().c)
 *     ?insert@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@2@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18004D5F8 (-insert@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Find_last@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1800285C8 (--$_Find_last@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_tr.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18002CA2C (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18004B88C (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  __int64 v5; // r8
  char *v6; // rdx
  __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r8
  char *v10; // rbx
  __int64 v11; // r9
  unsigned __int64 v12; // rcx
  float v13; // xmm0_4
  float v14; // xmm1_4
  __int64 v15; // rdx
  char **v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 *v21; // [rsp+20h] [rbp-38h] BYREF
  char *v22; // [rsp+28h] [rbp-30h]
  _OWORD v23[2]; // [rsp+30h] [rbp-28h] BYREF

  v5 = *((_QWORD *)a3 + 2);
  v6 = a3;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    v6 = *(char **)a3;
  v7 = 0xCBF29CE484222325uLL;
  v8 = 0LL;
  v9 = 2 * v5;
  if ( v9 )
  {
    do
      v7 = 0x100000001B3LL * ((unsigned __int8)v6[v8++] ^ (unsigned __int64)v7);
    while ( v8 < v9 );
  }
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find_last<std::wstring>(
    &dword_18033B600,
    v23,
    a3,
    v7);
  if ( !*((_QWORD *)&v23[0] + 1) )
  {
    if ( qword_18033B610 == 0x555555555555555LL )
      std::_Xlength_error("unordered_map/set too long");
    v21 = &qword_18033B608;
    v10 = (char *)operator new(0x30uLL);
    v22 = v10;
    *((_QWORD *)v10 + 4) = 0LL;
    *((_QWORD *)v10 + 5) = 0LL;
    *((_OWORD *)v10 + 1) = *(_OWORD *)a3;
    *((_OWORD *)v10 + 2) = *((_OWORD *)a3 + 1);
    *((_QWORD *)a3 + 2) = 0LL;
    *((_QWORD *)a3 + 3) = 7LL;
    *(_WORD *)a3 = 0;
    v11 = qword_18033B610;
    v12 = qword_18033B610 + 1;
    if ( qword_18033B610 + 1 < 0 )
      v13 = (float)(int)(v12 & 1 | (v12 >> 1)) + (float)(int)(v12 & 1 | (v12 >> 1));
    else
      v13 = (float)(int)v12;
    if ( qword_18033B638 < 0 )
      v14 = (float)(qword_18033B638 & 1 | (unsigned int)((unsigned __int64)qword_18033B638 >> 1))
          + (float)(qword_18033B638 & 1 | (unsigned int)((unsigned __int64)qword_18033B638 >> 1));
    else
      v14 = (float)(int)qword_18033B638;
    if ( (float)(v13 / v14) > *(float *)&dword_18033B600 )
    {
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Rehash_for_1(&dword_18033B600);
      v23[0] = *(_OWORD *)std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find_last<std::wstring>(
                            &dword_18033B600,
                            v23,
                            v10 + 16,
                            v7);
      v11 = qword_18033B610;
    }
    v22 = 0LL;
    v15 = *(_QWORD *)&v23[0];
    v16 = *(char ***)(*(_QWORD *)&v23[0] + 8LL);
    qword_18033B610 = v11 + 1;
    *(_QWORD *)v10 = *(_QWORD *)&v23[0];
    *((_QWORD *)v10 + 1) = v16;
    *v16 = v10;
    *(_QWORD *)(v15 + 8) = v10;
    v17 = 2 * (v7 & qword_18033B630);
    v18 = qword_18033B618;
    v19 = *(_QWORD *)(qword_18033B618 + 16 * (v7 & qword_18033B630));
    if ( v19 == qword_18033B608 )
    {
      *(_QWORD *)(qword_18033B618 + 16 * (v7 & qword_18033B630)) = v10;
LABEL_22:
      *(_QWORD *)(v18 + 8 * v17 + 8) = v10;
      goto LABEL_23;
    }
    if ( v19 == v15 )
    {
      *(_QWORD *)(qword_18033B618 + 16 * (v7 & qword_18033B630)) = v10;
    }
    else if ( *(char ***)(qword_18033B618 + 16 * (v7 & qword_18033B630) + 8) == v16 )
    {
      goto LABEL_22;
    }
LABEL_23:
    *(_QWORD *)a2 = v10;
    *(_BYTE *)(a2 + 8) = 1;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::wstring,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::wstring,void *>>>(&v21);
    return a2;
  }
  *(_QWORD *)a2 = *((_QWORD *)&v23[0] + 1);
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
