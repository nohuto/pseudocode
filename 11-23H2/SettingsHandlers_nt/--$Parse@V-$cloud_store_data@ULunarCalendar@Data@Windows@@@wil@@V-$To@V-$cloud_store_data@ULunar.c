/*
 * XREFs of ??$Parse@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@LunarCalendar@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@LunarCalendar@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x1800D5E78
 * Callers:
 *     ??$Deserialize@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800D5830 (--$Deserialize@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$CompactBinaryReader@VIn.c)
 * Callees:
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18006288C (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x180062914 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180062F24 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800D609C (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@U-$FieldTemplate@$0A@Uoptional_field_m.c)
 */

char bond::detail::Parse<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>,bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::LunarCalendar::Schema>(
        _WORD *a1,
        bond::InputBuffer *a2,
        __int64 a3,
        ...)
{
  int v5; // edx
  bond::InputBuffer *v7; // [rsp+30h] [rbp-20h] BYREF
  char v8; // [rsp+38h] [rbp-18h]
  __int64 v9; // [rsp+78h] [rbp+28h] BYREF
  va_list va; // [rsp+78h] [rbp+28h]
  __int64 v11; // [rsp+80h] [rbp+30h] BYREF
  va_list va1; // [rsp+80h] [rbp+30h]
  va_list va2; // [rsp+88h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  v7 = a2;
  v8 = v11;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin((__int64)a2, v11);
  *a1 = -1;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(a2, (int *)va, (unsigned __int8 *)va1);
  bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<0,bond::reflection::optional_field_modifier,Windows::Data::LunarCalendar,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,0,&private: static bond::Metadata const Windows::Data::LunarCalendar::Schema::s_languageType_metadata>,boost::mpl::l_end>>,bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>>(
    (unsigned int)&v7,
    v5,
    (unsigned int)va1,
    (unsigned int)va,
    (__int64)a1);
  if ( !v8 )
  {
    while ( (_DWORD)v9 )
    {
      if ( (_DWORD)v9 != 1 )
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(v7, v9);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(v7, (int *)va, (unsigned __int8 *)va1);
    }
  }
  return 0;
}
