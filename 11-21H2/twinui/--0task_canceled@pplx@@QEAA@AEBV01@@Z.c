/*
 * XREFs of ??0task_canceled@pplx@@QEAA@AEBV01@@Z @ 0x18021ABF4
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800231D0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
pplx::task_canceled *__fastcall pplx::task_canceled::task_canceled(
        pplx::task_canceled *this,
        const struct pplx::task_canceled *a2)
{
  exception::exception(this, a2);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::string((_QWORD *)this + 3, (_QWORD *)a2 + 3);
  return this;
}
