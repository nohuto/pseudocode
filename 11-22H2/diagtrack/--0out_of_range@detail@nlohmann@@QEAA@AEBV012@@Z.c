/*
 * XREFs of ??0out_of_range@detail@nlohmann@@QEAA@AEBV012@@Z @ 0x1801912B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@detail@nlohmann@@QEAA@AEBV012@@Z @ 0x180191254 (--0exception@detail@nlohmann@@QEAA@AEBV012@@Z.c)
 */

nlohmann::detail::out_of_range *__fastcall nlohmann::detail::out_of_range::out_of_range(
        nlohmann::detail::out_of_range *this,
        const struct nlohmann::detail::out_of_range *a2)
{
  nlohmann::detail::exception::exception(this, a2);
  *(_QWORD *)this = &nlohmann::detail::invalid_iterator::`vftable';
  return this;
}
