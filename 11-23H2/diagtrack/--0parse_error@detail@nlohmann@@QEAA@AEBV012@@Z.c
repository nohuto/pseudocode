/*
 * XREFs of ??0parse_error@detail@nlohmann@@QEAA@AEBV012@@Z @ 0x18018FC8C
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@detail@nlohmann@@QEAA@AEBV012@@Z @ 0x18018FC08 (--0exception@detail@nlohmann@@QEAA@AEBV012@@Z.c)
 */

nlohmann::detail::parse_error *__fastcall nlohmann::detail::parse_error::parse_error(
        nlohmann::detail::parse_error *this,
        const struct nlohmann::detail::parse_error *a2)
{
  nlohmann::detail::exception::exception(this, a2);
  *(_QWORD *)this = &nlohmann::detail::parse_error::`vftable';
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  return this;
}
