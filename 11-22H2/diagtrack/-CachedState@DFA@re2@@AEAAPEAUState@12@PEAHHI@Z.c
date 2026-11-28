/*
 * XREFs of ?CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z @ 0x1802D46B8
 * Callers:
 *     ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1802D49E8 (-Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ.c)
 *     ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x1802D53D0 (-WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z.c)
 * Callees:
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800A9AA4 (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800D24B0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??$?RPEAUState@DFA@re2@@@?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@QEBA_KAEBQEAUState@DFA@re2@@@Z @ 0x1802D1844 (--$-RPEAUState@DFA@re2@@@-$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@.c)
 *     ??$_Find_last@PEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@1@AEBQEAUState@DFA@re2@@_K@Z @ 0x1802D35C0 (--$_Find_last@PEAUState@DFA@re2@@@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@P.c)
 *     ??$emplace@AEBQEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@@std@@_N@1@AEBQEAUState@DFA@re2@@@Z @ 0x1802D3CAC (--$emplace@AEBQEAUState@DFA@re2@@@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@P.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

int **__fastcall re2::DFA::CachedState(re2::DFA *this, int *a2, int a3, int a4)
{
  __int64 v4; // rsi
  float *v6; // r14
  __int64 v9; // rax
  __int64 v10; // rax
  int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  int **v16; // rbx
  int *v17; // rcx
  int **v18; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v19[2]; // [rsp+28h] [rbp-30h] BYREF
  int *v20; // [rsp+38h] [rbp-20h] BYREF
  int v21; // [rsp+40h] [rbp-18h]
  int v22; // [rsp+44h] [rbp-14h]

  v4 = a3;
  v20 = a2;
  v21 = a3;
  v18 = &v20;
  v6 = (float *)((char *)this + 80);
  v22 = a4;
  v9 = std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>::operator()<re2::DFA::State *>(
         (__int64)this,
         &v18);
  v10 = std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::_Find_last<re2::DFA::State *>(
          v6,
          v19,
          (__int64 *)&v18,
          v9)[1];
  if ( !v10 )
    v10 = *((_QWORD *)v6 + 1);
  if ( v10 != *((_QWORD *)this + 11) )
    return *(int ***)(v10 + 16);
  v12 = *(_DWORD *)(*(_QWORD *)this + 20LL) + 1;
  v13 = (unsigned int)(4 * (v4 + 4 + 2 * v12));
  v14 = (int)v13 + 40;
  v15 = *((_QWORD *)this + 8);
  if ( v15 >= v14 )
  {
    *((_QWORD *)this + 8) = v15 - v14;
    v18 = (int **)std::allocator<char>::allocate(v13, (int)v13);
    v16 = v18;
    `vector constructor iterator'(
      (char *)v18 + 16,
      8LL,
      v12,
      (void (__fastcall *)(char *))std::atomic<re2::DFA::State *>::atomic<re2::DFA::State *>);
    if ( v12 > 0LL )
      memset_0(v16 + 2, 0, 8LL * v12);
    v17 = (int *)&v16[v12 + 2];
    *v16 = v17;
    memmove_0(v17, a2, 4 * v4);
    *((_DWORD *)v16 + 2) = v4;
    *((_DWORD *)v16 + 3) = a4;
    std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::emplace<re2::DFA::State * const &>(
      v6,
      (__int64)v19,
      &v18);
    return v18;
  }
  else
  {
    *((_QWORD *)this + 8) = -1LL;
    return 0LL;
  }
}
