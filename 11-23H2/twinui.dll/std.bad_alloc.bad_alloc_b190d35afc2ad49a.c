/*
 * XREFs of ??0bad_alloc@std@@QEAA@XZ
 * Callers:
 *     ?_Xbad_alloc@std@@YAXXZ
 * Callees:
 *     <none>
 */

std::bad_alloc *__fastcall std::bad_alloc::bad_alloc(std::bad_alloc *this)
{
  const char *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = "bad allocation";
  exception::exception((__int64)this, (__int64)&v3, 1LL);
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
