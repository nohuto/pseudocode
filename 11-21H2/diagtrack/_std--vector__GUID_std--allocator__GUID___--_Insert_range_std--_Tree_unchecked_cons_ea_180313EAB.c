/*
 * XREFs of _std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch$2 @ 0x180313EAB
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

void __fastcall __noreturn std::vector__GUID_std::allocator__GUID___::_Insert_range_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types__GUID____std::_Iterator_base0____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  char *v4; // rcx
  char *v5; // rdi
  char *v6; // rsi
  _QWORD *v7; // rbx

  v3 = a2[19];
  v4 = (char *)a2[17];
  v5 = &v4[32 * v3];
  v6 = &v4[16 * v3];
  memmove_0(v4, v6, 16 * v3);
  v7 = (_QWORD *)a2[18];
  memmove_0(v6, v5, *v7 - (_QWORD)v5);
  *v7 = a2[4];
  throw;
}
