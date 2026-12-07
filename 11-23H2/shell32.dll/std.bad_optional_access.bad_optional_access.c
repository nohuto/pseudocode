/*
 * XREFs of ??0bad_optional_access@std@@QEAA@AEBV01@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _o___std_exception_copy_0
 */

std::bad_optional_access *__fastcall std::bad_optional_access::bad_optional_access(
        std::bad_optional_access *this,
        const struct std::bad_optional_access *a2)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0((__int64)a2 + 8);
  *(_QWORD *)this = &std::bad_optional_access::`vftable';
  return this;
}
