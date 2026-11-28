/*
 * XREFs of ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800C1330
 * Callers:
 *     ?HandleNotification@AddVoicesAction@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x1800C2370 (-HandleNotification@AddVoicesAction@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z.c)
 *     LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___ @ 0x1800C8C1C (LanguageFeaturesRegistrar--ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Find_last@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1800285C8 (--$_Find_last@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_tr.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18002CA2C (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18004B88C (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring const &>(
        float *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  __int64 v9; // r14
  unsigned __int64 v10; // r8
  char *v11; // rbx
  __int64 v12; // r9
  unsigned __int64 v13; // rcx
  float v14; // xmm0_4
  __int64 v15; // rcx
  float v16; // xmm1_4
  __int64 v17; // rax
  __int64 v18; // rdx
  char **v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r9
  _QWORD *v24; // [rsp+20h] [rbp-38h] BYREF
  char *v25; // [rsp+28h] [rbp-30h]
  _OWORD v26[2]; // [rsp+30h] [rbp-28h] BYREF

  v6 = *(_QWORD *)(a3 + 16);
  v7 = a3;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v7 = *(_QWORD *)a3;
  v8 = 0LL;
  v9 = 0xCBF29CE484222325uLL;
  v10 = 2 * v6;
  if ( v10 )
  {
    do
    {
      v9 = 0x100000001B3LL * (*(unsigned __int8 *)(v8 + v7) ^ (unsigned __int64)v9);
      ++v8;
    }
    while ( v8 < v10 );
  }
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find_last<std::wstring>(
    a1,
    v26,
    (char *)a3,
    v9);
  if ( !*((_QWORD *)&v26[0] + 1) )
  {
    if ( *((_QWORD *)a1 + 2) == 0x555555555555555LL )
      std::_Xlength_error("unordered_map/set too long");
    v24 = a1 + 2;
    v11 = (char *)operator new(0x30uLL);
    v25 = v11;
    std::wstring::wstring((_QWORD *)v11 + 2, a3);
    v12 = *((_QWORD *)a1 + 2);
    v13 = v12 + 1;
    if ( v12 + 1 < 0 )
      v14 = (float)(int)(v13 & 1 | (v13 >> 1)) + (float)(int)(v13 & 1 | (v13 >> 1));
    else
      v14 = (float)(int)v13;
    v15 = *((_QWORD *)a1 + 7);
    if ( v15 < 0 )
    {
      v17 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v15 >> 1);
      v16 = (float)(int)v17 + (float)(int)v17;
    }
    else
    {
      v16 = (float)(int)v15;
    }
    if ( (float)(v14 / v16) > *a1 )
    {
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Rehash_for_1((__int64)a1);
      v26[0] = *(_OWORD *)std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find_last<std::wstring>(
                            a1,
                            v26,
                            v11 + 16,
                            v9);
      v12 = *((_QWORD *)a1 + 2);
    }
    v25 = 0LL;
    v18 = *(_QWORD *)&v26[0];
    v19 = *(char ***)(*(_QWORD *)&v26[0] + 8LL);
    *((_QWORD *)a1 + 2) = v12 + 1;
    *(_QWORD *)v11 = v18;
    *((_QWORD *)v11 + 1) = v19;
    *v19 = v11;
    *(_QWORD *)(v18 + 8) = v11;
    v20 = *((_QWORD *)a1 + 3);
    v21 = 2 * (v9 & *((_QWORD *)a1 + 6));
    v22 = *(_QWORD *)(v20 + 16 * (v9 & *((_QWORD *)a1 + 6)));
    if ( v22 == *((_QWORD *)a1 + 1) )
    {
      *(_QWORD *)(v20 + 16 * (v9 & *((_QWORD *)a1 + 6))) = v11;
LABEL_22:
      *(_QWORD *)(v20 + 8 * v21 + 8) = v11;
      goto LABEL_23;
    }
    if ( v22 == v18 )
    {
      *(_QWORD *)(v20 + 16 * (v9 & *((_QWORD *)a1 + 6))) = v11;
    }
    else if ( *(char ***)(v20 + 16 * (v9 & *((_QWORD *)a1 + 6)) + 8) == v19 )
    {
      goto LABEL_22;
    }
LABEL_23:
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 1;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::wstring,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::wstring,void *>>>((__int64)&v24);
    return a2;
  }
  *(_QWORD *)a2 = *((_QWORD *)&v26[0] + 1);
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
