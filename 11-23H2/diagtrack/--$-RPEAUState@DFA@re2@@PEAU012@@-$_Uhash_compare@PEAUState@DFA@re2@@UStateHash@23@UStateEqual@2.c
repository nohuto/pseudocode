/*
 * XREFs of ??$?RPEAUState@DFA@re2@@PEAU012@@?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@QEBA_NAEBQEAUState@DFA@re2@@0@Z @ 0x1802D05EC
 * Callers:
 *     ??$_Find_last@PEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@1@AEBQEAUState@DFA@re2@@_K@Z @ 0x1802D2320 (--$_Find_last@PEAUState@DFA@re2@@@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@P.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802D44C0 (-_Forced_rehash@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@PEAUState@DFA@re2@@.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>::operator()<re2::DFA::State *,re2::DFA::State *>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  char v5; // dl
  __int64 i; // r8

  v3 = *a3;
  v4 = *a2;
  if ( *a2 == *a3 )
    return 0;
  if ( *(_DWORD *)(v4 + 12) != *(_DWORD *)(v3 + 12) || *(_DWORD *)(v4 + 8) != *(_DWORD *)(v3 + 8) )
    return 1;
  v5 = 0;
  for ( i = 0LL; i < *(int *)(v4 + 8); ++i )
  {
    if ( *(_DWORD *)(*(_QWORD *)v4 + 4 * i) != *(_DWORD *)(*(_QWORD *)v3 + 4 * i) )
      return 1;
  }
  return v5;
}
