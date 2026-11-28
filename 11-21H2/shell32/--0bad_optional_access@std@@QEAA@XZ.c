/*
 * XREFs of ??0bad_optional_access@std@@QEAA@XZ @ 0x180119E84
 * Callers:
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x18011BEF4 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 * Callees:
 *     <none>
 */

std::bad_optional_access *__fastcall std::bad_optional_access::bad_optional_access(std::bad_optional_access *this)
{
  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_QWORD *)this = &std::bad_optional_access::`vftable';
  return this;
}
