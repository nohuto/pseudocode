/*
 * XREFs of ??$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z @ 0x180111BAC
 * Callers:
 *     ??$_UIntegral_to_string@D_K@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@_K@Z @ 0x180130F1C (--$_UIntegral_to_string@D_K@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@.c)
 *     ??R_lambda_5423871a0f737dd5165cb0ecd185888c_@@QEBA@AEAV?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@@Z @ 0x1801BBA98 (--R_lambda_5423871a0f737dd5165cb0ecd185888c_@@QEBA@AEAV-$json_pointer@V-$basic_json@Vmap@std@@Vv.c)
 *     ?create@parse_error@detail@nlohmann@@SA?AV123@H_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C866C (-create@parse_error@detail@nlohmann@@SA-AV123@H_KAEBV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 *     ?dump_escaped@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z @ 0x1801C8834 (-dump_escaped@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@s.c)
 *     ?erase@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAAX_K@Z @ 0x1801C8F28 (-erase@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ?get_checked@?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@AEBAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@PEAV32@@Z @ 0x1801C92D8 (-get_checked@-$json_pointer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@.c)
 *     ??$CreateBucketBoundaryString@_J@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x18027C404 (--$CreateBucketBoundaryString@_J@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$cha.c)
 *     ??$CreateBucketBoundaryString@_K@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x18027C4AC (--$CreateBucketBoundaryString@_K@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$cha.c)
 *     ??$int_to_string@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@nlohmann@@YAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@Z @ 0x18028E0E4 (--$int_to_string@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@detail@nlohmann@.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_nlohmann::adl_serializer_std::vector_unsigned_char_std::allocator_unsigned_char_____::at_::_1_::catch$7 @ 0x180358F1E (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_180358F1E.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_UIntegral_to_buff<char,unsigned __int64>(__int64 a1, unsigned __int64 a2)
{
  do
  {
    *(_BYTE *)--a1 = a2 % 0xA + 48;
    a2 /= 0xAuLL;
  }
  while ( a2 );
  return a1;
}
