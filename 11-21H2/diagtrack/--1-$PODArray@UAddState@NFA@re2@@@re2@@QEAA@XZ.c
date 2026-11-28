/*
 * XREFs of ??1?$PODArray@UAddState@NFA@re2@@@re2@@QEAA@XZ @ 0x1802937C8
 * Callers:
 *     _re2::NFA::NFA_::_1_::dtor$2 @ 0x18032A203 (_re2--NFA--NFA_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall re2::PODArray<re2::NFA::AddState>::~PODArray<re2::NFA::AddState>(__int64 a1)
{
  return std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>(a1);
}
