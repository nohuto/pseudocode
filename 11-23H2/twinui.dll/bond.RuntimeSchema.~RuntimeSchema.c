/*
 * XREFs of ??1RuntimeSchema@bond@@QEAA@XZ
 * Callers:
 *     ??$DeserializeContainer@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 *     ??$DeserializeMap@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 *     ??1?$bonded@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     _bond::DeserializeContainer_bond::nullable_bool_bond::detail::no_allocator_1__bond::value_bool_bond::CompactBinaryReader_bond::InputBuffer__&_void__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0
 *     _bond::DeserializeContainer_bond::nullable_enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType_bond::detail::no_allocator_1__bond::value_enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType_bond::CompactBinaryReader_bond::InputBuffer__&_void__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0
 *     _bond::DeserializeContainer_bond::nullable_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_unsigned_short__1__bond::value_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bond::CompactBinaryReader_bond::InputBuffer__&_void__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0
 *     _bond::DeserializeContainer_std::set_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________bond::value_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bond::CompactBinaryReader_bond::InputBuffer__&_void__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0
 *     _bond::DeserializeContainer_std::vector_int_std::allocator_int____bond::value_int_bond::CompactBinaryReader_bond::InputBuffer__&_void__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0
 *     _bond::DeserializeMap_std::map_unsigned___int64_bool_std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__bool______bond::value_bool_bond::CompactBinaryReader_bond::InputBuffer__&_void__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0
 * Callees:
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ
 */

void __fastcall bond::RuntimeSchema::~RuntimeSchema(bond::RuntimeSchema *this)
{
  boost::detail::sp_counted_base *v1; // rcx

  v1 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 3);
  if ( v1 )
  {
    boost::detail::sp_counted_base::release(v1);
  }
}
