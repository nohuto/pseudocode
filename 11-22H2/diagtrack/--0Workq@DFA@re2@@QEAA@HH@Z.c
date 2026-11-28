/*
 * XREFs of ??0Workq@DFA@re2@@QEAA@HH@Z @ 0x1802D4164
 * Callers:
 *     ??0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z @ 0x1802D3EC0 (--0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z.c)
 * Callees:
 *     ??0?$SparseSetT@X@re2@@QEAA@H@Z @ 0x1802D04F0 (--0-$SparseSetT@X@re2@@QEAA@H@Z.c)
 */

re2::DFA::Workq *__fastcall re2::DFA::Workq::Workq(re2::DFA::Workq *this, int a2, int a3)
{
  re2::DFA::Workq *result; // rax

  re2::SparseSetT<void>::SparseSetT<void>(this, a3 + a2);
  *((_DWORD *)this + 11) = a3;
  result = this;
  *((_DWORD *)this + 10) = a2;
  *((_DWORD *)this + 12) = a2;
  *((_BYTE *)this + 52) = 1;
  return result;
}
