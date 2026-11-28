/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802D44C0
 * Callers:
 *     ??$emplace@AEBQEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@@std@@_N@1@AEBQEAUState@DFA@re2@@@Z @ 0x1802D2A0C (--$emplace@AEBQEAUState@DFA@re2@@@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@P.c)
 * Callees:
 *     ??$?RPEAUState@DFA@re2@@@?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@QEBA_KAEBQEAUState@DFA@re2@@@Z @ 0x1802D05A4 (--$-RPEAUState@DFA@re2@@@-$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@.c)
 *     ??$?RPEAUState@DFA@re2@@PEAU012@@?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@QEBA_NAEBQEAUState@DFA@re2@@0@Z @ 0x1802D05EC (--$-RPEAUState@DFA@re2@@PEAU012@@-$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@2.c)
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1802D2FA4 (--1_Clear_guard@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@PEAUState@DFA@re2@@.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1802D441C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_v_ea_1802D441C.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  __int64 *v6; // r15
  __int64 v7; // rbx
  int *v8; // rcx
  int **v9; // rdi
  int ***v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // r14
  _QWORD *v14; // rsi
  __int64 v15; // r8
  int **v16; // rdx
  int **v17; // rax
  _QWORD *v18; // r15
  __int64 v19; // r8
  int **v20; // rdx
  int **v21; // rax
  int **v22; // rdx
  int **v23; // rax
  unsigned __int64 v25; // [rsp+58h] [rbp+10h] BYREF

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = a1[1];
  v25 = v4;
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = a1 + 3;
  v7 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v7,
    v4);
  a1[7] = v7;
  a1[6] = v7 - 1;
  v9 = *(int ***)a1[1];
  while ( 1 )
  {
    v10 = (int ***)v9;
    if ( v9 == (int **)v4 )
      break;
    v9 = (int **)*v9;
    v11 = std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>::operator()<re2::DFA::State *>(
            (__int64)v8,
            v10 + 2);
    v12 = *v6;
    v13 = 2 * (a1[6] & v11);
    if ( *(_QWORD *)(*v6 + 16 * (a1[6] & v11)) == v4 )
    {
      *(_QWORD *)(v12 + 16 * (a1[6] & v11)) = v10;
      *(_QWORD *)(v12 + 8 * v13 + 8) = v10;
    }
    else
    {
      v14 = *(_QWORD **)(v12 + 16 * (a1[6] & v11) + 8);
      if ( std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>::operator()<re2::DFA::State *,re2::DFA::State *>(
             (__int64)v8,
             (__int64 *)v10 + 2,
             v14 + 2) )
      {
        v18 = v14;
        while ( *(_QWORD **)(v12 + 8 * v13) != v18 )
        {
          v14 = (_QWORD *)v14[1];
          v18 = v14;
          if ( !std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>::operator()<re2::DFA::State *,re2::DFA::State *>(
                  (__int64)v8,
                  (__int64 *)v10 + 2,
                  v14 + 2) )
          {
            v19 = *v14;
            v20 = v10[1];
            *v20 = (int *)v9;
            v8 = v9[1];
            *(_QWORD *)v8 = v19;
            v21 = *(int ***)(v19 + 8);
            *v21 = (int *)v10;
            *(_QWORD *)(v19 + 8) = v8;
            v9[1] = (int *)v20;
            v10[1] = v21;
            goto LABEL_16;
          }
        }
        v22 = v10[1];
        *v22 = (int *)v9;
        v8 = v9[1];
        *(_QWORD *)v8 = v14;
        v23 = (int **)v14[1];
        *v23 = (int *)v10;
        v14[1] = v8;
        v9[1] = (int *)v22;
        v10[1] = v23;
        *(_QWORD *)(v12 + 8 * v13) = v10;
LABEL_16:
        v6 = a1 + 3;
      }
      else
      {
        v15 = *v14;
        if ( (int ***)*v14 != v10 )
        {
          v16 = v10[1];
          *v16 = (int *)v9;
          v8 = v9[1];
          *(_QWORD *)v8 = v15;
          v17 = *(int ***)(v15 + 8);
          *v17 = (int *)v10;
          *(_QWORD *)(v15 + 8) = v8;
          v9[1] = (int *)v16;
          v10[1] = v17;
        }
        *(_QWORD *)(v12 + 8 * v13 + 8) = v10;
      }
      v4 = v25;
    }
  }
  v25 = 0LL;
  return std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::_Clear_guard::~_Clear_guard(&v25);
}
