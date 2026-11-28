/*
 * XREFs of ?ClearCache@DFA@re2@@AEAAXXZ @ 0x180297E18
 * Callers:
 *     ??1DFA@re2@@QEAA@XZ @ 0x1802977A0 (--1DFA@re2@@QEAA@XZ.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x180297F3C (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall re2::DFA::ClearCache(re2::DFA *this)
{
  _QWORD *v1; // rsi
  _QWORD *v3; // rbx
  __int64 v4; // rcx

  v1 = (_QWORD *)*((_QWORD *)this + 11);
  v3 = (_QWORD *)*v1;
  while ( v3 != v1 )
  {
    v4 = v3[2];
    v3 = (_QWORD *)*v3;
    std::_Deallocate<16,0>((char *)v4, 4 * (*(_DWORD *)(v4 + 8) + 2 * (*(_DWORD *)(*(_QWORD *)this + 20LL) + 3)));
  }
  std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::clear((char *)this + 80);
}
