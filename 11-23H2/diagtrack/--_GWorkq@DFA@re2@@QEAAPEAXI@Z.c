/*
 * XREFs of ??_GWorkq@DFA@re2@@QEAAPEAXI@Z @ 0x1802D2FC4
 * Callers:
 *     ??1DFA@re2@@QEAA@XZ @ 0x1802D2F0C (--1DFA@re2@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1?$SparseSetT@X@re2@@QEAA@XZ @ 0x1802CF408 (--1-$SparseSetT@X@re2@@QEAA@XZ.c)
 */

re2::DFA::Workq *__fastcall re2::DFA::Workq::`scalar deleting destructor'(re2::DFA::Workq *this)
{
  re2::SparseSetT<void>::~SparseSetT<void>((__int64)this);
  operator delete(this);
  return this;
}
