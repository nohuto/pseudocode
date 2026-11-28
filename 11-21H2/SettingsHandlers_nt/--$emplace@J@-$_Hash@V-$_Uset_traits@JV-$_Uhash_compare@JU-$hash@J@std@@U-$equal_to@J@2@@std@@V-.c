/*
 * XREFs of ??$emplace@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJ@Z @ 0x1800293AC
 * Callers:
 *     _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x18002F218 (_lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator().c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXXZ @ 0x18004B64C (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::emplace<long>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 v5; // rbp
  unsigned __int64 i; // rcx
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rdx
  _QWORD *v10; // rbx
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  float v13; // xmm0_4
  __int64 v14; // rcx
  float v15; // xmm1_4
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // [rsp+20h] [rbp-18h]

  v5 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
    v5 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v5);
  v7 = *(_QWORD *)(qword_18033B658 + 16 * (v5 & qword_18033B670) + 8);
  v8 = qword_18033B648;
  if ( v7 == qword_18033B648 )
    goto LABEL_11;
  while ( *a3 != *(_DWORD *)(v7 + 16) )
  {
    if ( v7 == *(_QWORD *)(qword_18033B658 + 16 * (v5 & qword_18033B670)) )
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
    if ( qword_18033B650 == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("unordered_map/set too long");
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x18uLL);
    *((_DWORD *)v10 + 4) = *a3;
    v11 = qword_18033B650;
    v12 = qword_18033B650 + 1;
    if ( qword_18033B650 + 1 < 0 )
      v13 = (float)(int)(v12 & 1 | (v12 >> 1)) + (float)(int)(v12 & 1 | (v12 >> 1));
    else
      v13 = (float)(int)v12;
    v14 = qword_18033B678;
    if ( qword_18033B678 < 0 )
    {
      v14 = qword_18033B678 & 1;
      v15 = (float)(int)(v14 | ((unsigned __int64)qword_18033B678 >> 1))
          + (float)(int)(v14 | ((unsigned __int64)qword_18033B678 >> 1));
    }
    else
    {
      v15 = (float)(int)qword_18033B678;
    }
    if ( (float)(v13 / v15) > *(float *)&dword_18033B640 )
    {
      std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Rehash_for_1(
        v14,
        v9);
      v16 = *(_QWORD *)(qword_18033B658 + 16 * (v5 & qword_18033B670) + 8);
      if ( v16 == qword_18033B648 )
      {
        v22 = qword_18033B648;
      }
      else
      {
        while ( *((_DWORD *)v10 + 4) != *(_DWORD *)(v16 + 16) )
        {
          if ( v16 == *(_QWORD *)(qword_18033B658 + 16 * (v5 & qword_18033B670)) )
          {
            v22 = v16;
            goto LABEL_27;
          }
          v16 = *(_QWORD *)(v16 + 8);
        }
        v22 = *(_QWORD *)v16;
      }
LABEL_27:
      v8 = v22;
      v11 = qword_18033B650;
    }
    v17 = *(_QWORD **)(v8 + 8);
    qword_18033B650 = v11 + 1;
    *v10 = v8;
    v10[1] = v17;
    *v17 = v10;
    *(_QWORD *)(v8 + 8) = v10;
    v18 = 2 * (v5 & qword_18033B670);
    v19 = qword_18033B658;
    v20 = *(_QWORD *)(qword_18033B658 + 16 * (v5 & qword_18033B670));
    if ( v20 == qword_18033B648 )
    {
      *(_QWORD *)(qword_18033B658 + 16 * (v5 & qword_18033B670)) = v10;
LABEL_33:
      *(_QWORD *)(v19 + 8 * v18 + 8) = v10;
      goto LABEL_34;
    }
    if ( v20 == v8 )
    {
      *(_QWORD *)(qword_18033B658 + 16 * (v5 & qword_18033B670)) = v10;
    }
    else if ( *(_QWORD **)(qword_18033B658 + 16 * (v5 & qword_18033B670) + 8) == v17 )
    {
      goto LABEL_33;
    }
LABEL_34:
    *(_QWORD *)a2 = v10;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = v7;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
