/*
 * XREFs of ??_GWorkq@DFA@re2@@QEAAPEAXI@Z @ 0x1802D4264
 * Callers:
 *     ??1DFA@re2@@QEAA@XZ @ 0x1802D41AC (--1DFA@re2@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1?$SparseSetT@X@re2@@QEAA@XZ @ 0x1802D06A8 (--1-$SparseSetT@X@re2@@QEAA@XZ.c)
 */

re2::DFA::Workq *__fastcall re2::DFA::Workq::`scalar deleting destructor'(re2::DFA::Workq *this)
{
  re2::SparseSetT<void>::~SparseSetT<void>((__int64)this);
  operator delete(this);
  return this;
}
