/*
 * XREFs of _std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_enum_gsl::byte_const____::_1_::catch$4 @ 0x180348662
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

void __fastcall __noreturn std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Insert_range_enum_gsl::byte_const____::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rbx

  v3 = *(_QWORD **)(a2 + 112);
  memmove_0(*(void **)(a2 + 120), *(const void **)(a2 + 128), *v3 - *(_QWORD *)(a2 + 128));
  *v3 = *(_QWORD *)(a2 + 136);
  throw;
}
