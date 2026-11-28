/*
 * XREFs of ??0bad_cast@std@@QEAA@XZ @ 0x1800CCE78
 * Callers:
 *     ?_Throw_bad_cast@std@@YAXXZ @ 0x1800D36D0 (-_Throw_bad_cast@std@@YAXXZ.c)
 * Callees:
 *     <none>
 */

std::bad_cast *__fastcall std::bad_cast::bad_cast(std::bad_cast *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = "bad cast";
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
