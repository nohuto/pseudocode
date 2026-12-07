/*
 * XREFs of ??_Ebad_optional_access@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _o___std_exception_destroy_0
 */

std::bad_optional_access *__fastcall std::bad_optional_access::`vector deleting destructor'(
        std::bad_optional_access *this,
        char a2)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  o___std_exception_destroy_0((__int64)this + 8);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
