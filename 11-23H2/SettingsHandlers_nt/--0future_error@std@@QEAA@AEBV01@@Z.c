/*
 * XREFs of ??0future_error@std@@QEAA@AEBV01@@Z @ 0x18015AE40
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x180011C00 (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

std::future_error *__fastcall std::future_error::future_error(
        std::future_error *this,
        const struct std::future_error *a2)
{
  std::future_error *result; // rax

  std::exception::exception(this, a2);
  *(_QWORD *)this = &std::future_error::`vftable';
  result = this;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  return result;
}
