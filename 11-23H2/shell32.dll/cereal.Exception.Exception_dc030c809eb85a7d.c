/*
 * XREFs of ??0Exception@cereal@@QEAA@AEBU01@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _o___std_exception_copy_0
 */

cereal::Exception *__fastcall cereal::Exception::Exception(cereal::Exception *this, const struct cereal::Exception *a2)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0((__int64)a2 + 8);
  *(_QWORD *)this = &cereal::Exception::`vftable';
  return this;
}
