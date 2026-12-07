/*
 * XREFs of ??_Gfuture_error@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _o___std_exception_destroy_0
 */

std::future_error *__fastcall std::future_error::`scalar deleting destructor'(std::future_error *this, char a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((__int64)this + 8);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
