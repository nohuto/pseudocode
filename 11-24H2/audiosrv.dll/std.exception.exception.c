/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ??0bad_optional_access@std@@QEAA@AEBV01@@Z
 *     ??0logic_error@std@@QEAA@AEBV01@@Z
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z
 * Callees:
 *     _o___std_exception_copy_0
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  return this;
}
