/*
 * XREFs of ??1?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18005C2F0
 * Callers:
 *     _bond::detail::BasicTypeField_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$9 @ 0x180239C70 (_bond--detail--BasicTypeField_bond--To_Windows--Data--Input--RadialControllerTool_bond--Required.c)
 *     _bond::detail::BasicTypeField_bond::To_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings______bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x180239C82 (_bond--detail--BasicTypeField_bond--To_wil--cloud_store_data_Windows--Data--BlueLightReduction--.c)
 *     _bond::detail::BasicTypeField_bond::To_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState______bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x180239C94 (_bond--detail--BasicTypeField_bond--To_wil--cloud_store_data_Windows--Data--BlueLig_ea_180239C94.c)
 *     _bond::detail::Parse_Windows::Data::BlueLightReduction::ScheduleTime_bond::To_Windows::Data::BlueLightReduction::ScheduleTime_bond::RequiredFieldValiadator_Windows::Data::BlueLightReduction::ScheduleTime____bond::CompactBinaryReader_bond::InputBuffer__Windows::Data::BlueLightReduction::ScheduleTime::Schema__::_1_::dtor$3 @ 0x180239EC8 (_bond--detail--Parse_Windows--Data--BlueLightReduction--ScheduleTime_bond--To_Windows--Data--Blu.c)
 *     ?dtor$3@?0???@2411421efaf3b10d61658ab25ea5af0d@@4HA @ 0x180239EFE (-dtor$3@-0---@2411421efaf3b10d61658ab25ea5af0d@@4HA.c)
 *     _bond::detail::MatchingTypeContainer_std::vector_int_std::allocator_int____bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1802482D2 (_bond--detail--MatchingTypeContainer_std--vector_int_std--allocator_int____bond--CompactBinaryRe.c)
 * Callees:
 *     ??$Skip@_NV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180058454 (--$Skip@_NV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<bool,bond::CompactBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
