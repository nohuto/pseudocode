/*
 * XREFs of ??0exception@detail@nlohmann@@IEAA@HPEBD@Z @ 0x180130DBC
 * Callers:
 *     ??0parse_error@detail@nlohmann@@AEAA@H_KPEBD@Z @ 0x180130944 (--0parse_error@detail@nlohmann@@AEAA@H_KPEBD@Z.c)
 *     ?create@invalid_iterator@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180130980 (-create@invalid_iterator@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?create@out_of_range@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180130A60 (-create@out_of_range@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ?create@other_error@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801924D4 (-create@other_error@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?create@type_error@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801925A0 (-create@type_error@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119AA8 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 */

nlohmann::detail::exception *__fastcall nlohmann::detail::exception::exception(
        nlohmann::detail::exception *this,
        int a2,
        const char *a3)
{
  *(_OWORD *)((char *)this + 8) = 0LL;
  *((_DWORD *)this + 6) = a2;
  *(_QWORD *)this = &nlohmann::detail::invalid_iterator::`vftable';
  std::runtime_error::runtime_error((nlohmann::detail::exception *)((char *)this + 32), a3);
  return this;
}
