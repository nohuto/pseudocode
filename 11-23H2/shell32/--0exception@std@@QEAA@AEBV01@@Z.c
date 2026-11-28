/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z @ 0x18024DD98
 * Callers:
 *     ??0bad_weak_ptr@std@@QEAA@AEBV01@@Z @ 0x18012ECF0 (--0bad_weak_ptr@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x1800F03E2 (_o___std_exception_copy_0.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  return this;
}
