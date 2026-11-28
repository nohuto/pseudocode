/*
 * XREFs of ??0exception@detail@nlohmann@@QEAA@AEBV012@@Z @ 0x18018FC08
 * Callers:
 *     ?parse@?$parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$iterator_input_adapter@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@@detail@2@@detail@nlohmann@@QEAAX_NAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@3@@Z @ 0x18012F720 (-parse@-$parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D_ea_18012F720.c)
 *     ??$parse_error@V0detail@nlohmann@@@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA_N_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVparse_error@12@@Z @ 0x18015AFA0 (--$parse_error@V0detail@nlohmann@@@-$json_sax_dom_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$ba.c)
 *     ??$parse_error@V0detail@nlohmann@@@?$json_sax_dom_callback_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA_N_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVparse_error@12@@Z @ 0x18015AFF8 (--$parse_error@V0detail@nlohmann@@@-$json_sax_dom_callback_parser@V-$basic_json@Vmap@std@@Vvecto.c)
 *     ??$parse_error@Vout_of_range@detail@nlohmann@@@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA_N_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVout_of_range@12@@Z @ 0x18015E114 (--$parse_error@Vout_of_range@detail@nlohmann@@@-$json_sax_dom_parser@V-$basic_json@Vmap@std@@Vve.c)
 *     ??$parse_error@Vout_of_range@detail@nlohmann@@@?$json_sax_dom_callback_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA_N_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVout_of_range@12@@Z @ 0x18015E1D0 (--$parse_error@Vout_of_range@detail@nlohmann@@@-$json_sax_dom_callback_parser@V-$basic_json@Vmap.c)
 *     ??0out_of_range@detail@nlohmann@@QEAA@AEBV012@@Z @ 0x18018FC64 (--0out_of_range@detail@nlohmann@@QEAA@AEBV012@@Z.c)
 *     ??0parse_error@detail@nlohmann@@QEAA@AEBV012@@Z @ 0x18018FC8C (--0parse_error@detail@nlohmann@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x180165FBC (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

nlohmann::detail::exception *__fastcall nlohmann::detail::exception::exception(
        nlohmann::detail::exception *this,
        const struct nlohmann::detail::exception *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &nlohmann::detail::invalid_iterator::`vftable';
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  std::exception::exception(
    (nlohmann::detail::exception *)((char *)this + 32),
    (const struct nlohmann::detail::exception *)((char *)a2 + 32));
  *((_QWORD *)this + 4) = &std::logic_error::`vftable';
  return this;
}
