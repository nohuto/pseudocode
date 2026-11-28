/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@UScheduleTime@BlueLightReduction@Data@Windows@@C$0A@$1?s_hour_metadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@UScheduleTime@BlueLightReduction@Data@Windows@@C$00$1?s_minute_metadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@UScheduleTime@BlueLightReduction@Data@Windows@@C$0A@$1?s_hour_metadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$00Uoptional_field_modifier@reflection@bond@@UScheduleTime@BlueLightReduction@Data@Windows@@C$00$1?s_minute_metadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@1@@Z @ 0x18005A15C
 * Callers:
 *     ??$Parse@UScheduleTime@BlueLightReduction@Data@Windows@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@6@USchema@1234@@detail@bond@@YA_NAEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@ScheduleTime@BlueLightReduction@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x180059BC0 (--$Parse@UScheduleTime@BlueLightReduction@Data@Windows@@V-$To@UScheduleTime@BlueLightReduction@D.c)
 * Callees:
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@UScheduleTime@BlueLightReduction@Data@Windows@@C$0A@$1?s_hour_metadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@UScheduleTime@BlueLightReduction@Data@Windows@@C$0A@$1?s_hour_metadata@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@bond@@@1@@Z @ 0x18005B200 (--$UnknownFieldOrTypeMismatch@U-$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@USc.c)
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005F6A8 (--1-$value_common@EAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800618E0 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18006288C (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<0,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::ScheduleTime,signed char,0,&private: static bond::Metadata const Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_hour_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<1,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::ScheduleTime,signed char,1,&private: static bond::Metadata const Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_minute_metadata>,boost::mpl::l_end>>>,bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>>(
        bond::InputBuffer **a1,
        __int64 a2,
        _WORD *a3,
        _DWORD *a4,
        __int64 a5)
{
  __int64 v8; // r8
  bond::InputBuffer *v9; // r8
  _BYTE *v10; // rdx
  bond::InputBuffer *v12; // [rsp+30h] [rbp-18h] BYREF
  char v13; // [rsp+38h] [rbp-10h]

  do
  {
    v8 = (unsigned __int16)*a3;
    if ( (_WORD)v8 )
      break;
    if ( *a4 == 14 )
    {
      v9 = *a1;
      v12 = v9;
      v10 = *(_BYTE **)(a5 + 8);
      v13 = 0;
      if ( *((_DWORD *)v9 + 6) == *((_DWORD *)v9 + 8) )
        bond::InputBuffer::EofException(v9, 1u);
      *v10 = *(_BYTE *)((unsigned int)(*((_DWORD *)v9 + 8))++ + *((_QWORD *)v9 + 2));
      bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>(&v12);
    }
    else
    {
      if ( *a4 <= 1u )
        return bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<1,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::ScheduleTime,signed char,1,&private: static bond::Metadata const Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_minute_metadata>,boost::mpl::l_end>>,bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>>(
                 a1,
                 a2,
                 a3,
                 a4,
                 a5);
      bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<0,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::ScheduleTime,signed char,0,&private: static bond::Metadata const Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_hour_metadata>,bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>>(
        a1,
        a2,
        v8,
        (unsigned int)*a4,
        a5);
    }
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1);
    if ( *a3 )
      break;
  }
  while ( *a4 > 1u );
  return bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<1,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::ScheduleTime,signed char,1,&private: static bond::Metadata const Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_minute_metadata>,boost::mpl::l_end>>,bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
