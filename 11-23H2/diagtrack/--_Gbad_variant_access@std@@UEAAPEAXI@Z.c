/*
 * XREFs of ??_Gbad_variant_access@std@@UEAAPEAXI@Z @ 0x1801735E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     _o___std_exception_destroy_0 @ 0x1801691BE (_o___std_exception_destroy_0.c)
 */

std::bad_variant_access *__fastcall std::bad_variant_access::`scalar deleting destructor'(
        std::bad_variant_access *this,
        char a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((__int64)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
