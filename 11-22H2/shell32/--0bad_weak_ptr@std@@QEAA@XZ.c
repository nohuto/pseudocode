/*
 * XREFs of ??0bad_weak_ptr@std@@QEAA@XZ @ 0x18012DF18
 * Callers:
 *     ?_Throw_bad_weak_ptr@std@@YAXXZ @ 0x180132248 (-_Throw_bad_weak_ptr@std@@YAXXZ.c)
 * Callees:
 *     <none>
 */

std::bad_weak_ptr *__fastcall std::bad_weak_ptr::bad_weak_ptr(std::bad_weak_ptr *this)
{
  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_QWORD *)this = &std::bad_weak_ptr::`vftable';
  return this;
}
