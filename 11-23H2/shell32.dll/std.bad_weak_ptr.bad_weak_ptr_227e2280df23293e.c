/*
 * XREFs of ??0bad_weak_ptr@std@@QEAA@XZ
 * Callers:
 *     ?_Throw_bad_weak_ptr@std@@YAXXZ
 * Callees:
 *     <none>
 */

std::bad_weak_ptr *__fastcall std::bad_weak_ptr::bad_weak_ptr(std::bad_weak_ptr *this)
{
  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_QWORD *)this = &std::bad_weak_ptr::`vftable';
  return this;
}
