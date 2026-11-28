/*
 * XREFs of ??0parse_error@detail@nlohmann@@AEAA@H_KPEBD@Z @ 0x180131074
 * Callers:
 *     ?create@parse_error@detail@nlohmann@@SA?AV123@HAEBUposition_t@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180130B68 (-create@parse_error@detail@nlohmann@@SA-AV123@HAEBUposition_t@23@AEBV-$basic_string@DU-$char_tra.c)
 *     ?create@parse_error@detail@nlohmann@@SA?AV123@H_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C965C (-create@parse_error@detail@nlohmann@@SA-AV123@H_KAEBV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 * Callees:
 *     ??0exception@detail@nlohmann@@IEAA@HPEBD@Z @ 0x1801314EC (--0exception@detail@nlohmann@@IEAA@HPEBD@Z.c)
 */

nlohmann::detail::parse_error *__fastcall nlohmann::detail::parse_error::parse_error(
        nlohmann::detail::parse_error *this,
        int a2,
        __int64 a3,
        const char *a4)
{
  nlohmann::detail::exception::exception(this, a2, a4);
  *((_QWORD *)this + 7) = a3;
  *(_QWORD *)this = &nlohmann::detail::parse_error::`vftable';
  return this;
}
