/*
 * XREFs of _std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_enum_gsl::byte____::_1_::catch$2 @ 0x1803144B3
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

void __fastcall __noreturn std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_enum_gsl::byte____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rcx
  size_t v4; // rax
  char *v5; // rsi
  char *v6; // rdi
  _QWORD *v7; // rbx

  v3 = (char *)a2[17];
  v4 = a2[6];
  v5 = &v3[2 * v4];
  v6 = &v3[v4];
  memmove_0(v3, &v3[v4], v4);
  v7 = (_QWORD *)a2[19];
  memmove_0(v6, v5, *v7 - (_QWORD)v5);
  *v7 = a2[4];
  throw;
}
