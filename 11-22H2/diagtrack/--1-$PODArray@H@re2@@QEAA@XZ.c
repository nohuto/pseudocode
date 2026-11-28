/*
 * XREFs of ??1?$PODArray@H@re2@@QEAA@XZ @ 0x1802C4A08
 * Callers:
 *     _re2::SparseArray_int_::SparseArray_int__::_1_::dtor$0 @ 0x180369341 (_re2--SparseArray_int_--SparseArray_int__--_1_--dtor$0.c)
 *     _re2::SparseArray_re2::NFA::Thread___::resize_::_1_::dtor$0 @ 0x1803698AE (_re2--SparseArray_re2--NFA--Thread___--resize_--_1_--dtor$0.c)
 *     _re2::DFA::DFA_::_1_::dtor$0 @ 0x18036991A (_re2--DFA--DFA_--_1_--dtor$0.c)
 *     _re2::DFA::WorkqToCachedState_::_1_::dtor$0 @ 0x1803699CC (_re2--DFA--WorkqToCachedState_--_1_--dtor$0.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$1 @ 0x180369A02 (_re2--Prog--IsOnePass_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 re2::PODArray<int>::~PODArray<int>()
{
  return std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>();
}
