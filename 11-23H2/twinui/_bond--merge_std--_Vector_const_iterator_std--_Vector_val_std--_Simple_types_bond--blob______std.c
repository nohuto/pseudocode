/*
 * XREFs of _bond::merge_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_bond::blob______std::allocator_char____::_1_::dtor$0 @ 0x1803E5FE4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x18029644C (--1-$shared_ptr@D@boost@@QEAA@XZ.c)
 */

void __fastcall bond::merge_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_bond::blob______std::allocator_char____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    boost::shared_ptr<char>::~shared_ptr<char>(*(_QWORD *)(a2 + 96));
  }
}
