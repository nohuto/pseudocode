/*
 * XREFs of _std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch$2 @ 0x180321EEF
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_long_std::allocator_unsigned_long___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_unsigned_long____std::_Iterator_base0____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rcx
  __int64 v4; // rax
  char *v5; // rsi
  char *v6; // rdi
  _QWORD *v7; // rbx

  v3 = (char *)a2[15];
  v4 = a2[7];
  v5 = &v3[8 * v4];
  v6 = &v3[4 * v4];
  memmove_0(v3, v6, 4 * v4);
  v7 = (_QWORD *)a2[4];
  memmove_0(v6, v5, *v7 - (_QWORD)v5);
  *v7 = a2[5];
  throw;
}
