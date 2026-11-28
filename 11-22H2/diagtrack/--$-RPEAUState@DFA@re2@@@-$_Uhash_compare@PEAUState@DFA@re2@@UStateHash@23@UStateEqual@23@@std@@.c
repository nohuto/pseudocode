/*
 * XREFs of ??$?RPEAUState@DFA@re2@@@?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@QEBA_KAEBQEAUState@DFA@re2@@@Z @ 0x1802D1844
 * Callers:
 *     ??$emplace@AEBQEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@@std@@_N@1@AEBQEAUState@DFA@re2@@@Z @ 0x1802D3CAC (--$emplace@AEBQEAUState@DFA@re2@@@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@P.c)
 *     ?CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z @ 0x1802D46B8 (-CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802D5760 (-_Forced_rehash@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@PEAUState@DFA@re2@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>::operator()<re2::DFA::State *>(
        __int64 a1,
        int ***a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  int *v4; // rdx
  __int64 v5; // rcx

  v2 = *((int *)*a2 + 2);
  v3 = *((unsigned int *)*a2 + 3) + 83LL;
  if ( v2 > 0 )
  {
    v4 = **a2;
    do
    {
      v5 = *v4++;
      v3 = v5 + __ROL8__(0xDC3EB94AF8AB4C93uLL * v3, 19);
      --v2;
    }
    while ( v2 );
  }
  return __ROL8__(0xDC3EB94AF8AB4C93uLL * v3, 19);
}
