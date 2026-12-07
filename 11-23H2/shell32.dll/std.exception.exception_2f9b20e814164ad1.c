/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ??0bad_weak_ptr@std@@QEAA@AEBV01@@Z
 * Callees:
 *     _o___std_exception_copy_0
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0((__int64)a2 + 8);
  return this;
}
