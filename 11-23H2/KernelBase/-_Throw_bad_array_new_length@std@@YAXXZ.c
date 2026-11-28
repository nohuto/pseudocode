/*
 * XREFs of ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1800DDBDC
 * Callers:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800CEA58 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 * Callees:
 *     ??0bad_array_new_length@stdext@@QEAA@XZ @ 0x1800D1698 (--0bad_array_new_length@stdext@@QEAA@XZ.c)
 *     ?_Raise@exception@stdext@@QEBAXXZ @ 0x1800DDA4C (-_Raise@exception@stdext@@QEBAXXZ.c)
 */

void __noreturn std::_Throw_bad_array_new_length(void)
{
  stdext::bad_array_new_length *v0; // rax
  _BYTE v1[24]; // [rsp+20h] [rbp-18h] BYREF

  v0 = stdext::bad_array_new_length::bad_array_new_length((stdext::bad_array_new_length *)v1);
  stdext::exception::_Raise(v0);
}
