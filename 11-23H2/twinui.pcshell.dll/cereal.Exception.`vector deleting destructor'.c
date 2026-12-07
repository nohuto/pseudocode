/*
 * XREFs of ??_EException@cereal@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _o___std_exception_destroy_0
 */

cereal::Exception *__fastcall cereal::Exception::`vector deleting destructor'(cereal::Exception *this, char a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((__int64)this + 8);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
