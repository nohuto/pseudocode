/*
 * XREFs of ??1DFA@re2@@QEAA@XZ @ 0x1802D2F0C
 * Callers:
 *     ?DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z @ 0x1802D35C4 (-DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z.c)
 * Callees:
 *     ??1?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801088D8 (--1-$_Hash@V-$_Uset_traits@_KV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@V-$alloc.c)
 *     ??_GWorkq@DFA@re2@@QEAAPEAXI@Z @ 0x1802D2FC4 (--_GWorkq@DFA@re2@@QEAAPEAXI@Z.c)
 *     ?ClearCache@DFA@re2@@AEAAXXZ @ 0x1802D3560 (-ClearCache@DFA@re2@@AEAAXXZ.c)
 */

void __fastcall re2::DFA::~DFA(re2::DFA *this, unsigned int a2)
{
  re2::DFA::Workq *v3; // rcx
  re2::DFA::Workq *v4; // rcx

  v3 = (re2::DFA::Workq *)*((_QWORD *)this + 3);
  if ( v3 )
    re2::DFA::Workq::`scalar deleting destructor'(v3, a2);
  v4 = (re2::DFA::Workq *)*((_QWORD *)this + 4);
  if ( v4 )
    re2::DFA::Workq::`scalar deleting destructor'(v4, a2);
  re2::DFA::ClearCache(this);
  std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::~_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>((__int64)this + 80);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)this + 10);
}
