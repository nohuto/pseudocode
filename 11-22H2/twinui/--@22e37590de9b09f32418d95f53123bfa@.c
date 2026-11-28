/*
 * XREFs of ??@22e37590de9b09f32418d95f53123bfa@ @ 0x1800CED14
 * Callers:
 *     ??$Parse@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@QuietMoment@Notifications@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@QuietMoment@Notifications@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x1800C60B4 (--$Parse@V-$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V-$To@V-$cloud_store.c)
 * Callees:
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UQuietMoment@Notifications@Data@Windows@@_N$0A@$1?s_isInitialized_metadata@Schema@QuietMoment@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UQuietMoment@Notifications@Data@Windows@@_N$0A@$1?s_isInitialized_metadata@Schema@QuietMoment@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800C8C00 (--$UnknownFieldOrTypeMismatch@U-$FieldTemplate@$09Uoptional_field_modifier@reflecti_ea_1800C8C00.c)
 *     ??1?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180296F00 (--1-$value@_NAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180299440 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18029A538 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 */

__int64 __fastcall __(bond::InputBuffer **a1, unsigned __int64 a2, __int16 *a3, unsigned int *a4, __int64 a5)
{
  bond::InputBuffer *v8; // r8
  _BYTE *v9; // rdx
  bond::InputBuffer *v11; // [rsp+30h] [rbp-18h] BYREF
  char v12; // [rsp+38h] [rbp-10h]

  do
  {
    if ( *a3 == 10 )
    {
      if ( *a4 == 2 )
      {
        v8 = *a1;
        v11 = v8;
        v9 = *(_BYTE **)(a5 + 8);
        v12 = 0;
        if ( *((_DWORD *)v8 + 6) == *((_DWORD *)v8 + 8) )
          bond::InputBuffer::EofException(v8, 1u);
        *v9 = *(_BYTE *)((unsigned int)(*((_DWORD *)v8 + 8))++ + *((_QWORD *)v8 + 2));
        bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v11);
        goto LABEL_8;
      }
    }
    else if ( (unsigned __int16)*a3 > 0xAu )
    {
      return bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<6>,bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,bool,1,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_isEnabled_metadata>,boost::mpl::l_item<boost::mpl::long_<5>,bond::reflection::FieldTemplate<30,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,std::wstring,8,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_assignedProfile_metadata>,boost::mpl::l_item<boost::mpl::long_<4>,bond::reflection::FieldTemplate<50,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,__int64,40,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_startTime_metadata>,boost::mpl::l_item<boost::mpl::long_<3>,bond::reflection::FieldTemplate<60,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,__int64,48,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_endTime_metadata>,boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<70,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,unsigned int,56,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_repeatType_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<80,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,Windows::Data::Notifications::BoolWithMetadata,60,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_shouldShowActiveToast_metadata>,boost::mpl::l_end>>>>>>>,bond::To<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>>>>(
               a1,
               a2,
               a3,
               a4,
               a5);
    }
    if ( *a4 <= 1 )
      return bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<6>,bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,bool,1,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_isEnabled_metadata>,boost::mpl::l_item<boost::mpl::long_<5>,bond::reflection::FieldTemplate<30,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,std::wstring,8,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_assignedProfile_metadata>,boost::mpl::l_item<boost::mpl::long_<4>,bond::reflection::FieldTemplate<50,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,__int64,40,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_startTime_metadata>,boost::mpl::l_item<boost::mpl::long_<3>,bond::reflection::FieldTemplate<60,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,__int64,48,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_endTime_metadata>,boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<70,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,unsigned int,56,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_repeatType_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<80,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,Windows::Data::Notifications::BoolWithMetadata,60,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_shouldShowActiveToast_metadata>,boost::mpl::l_end>>>>>>>,bond::To<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>>>>(
               a1,
               a2,
               a3,
               a4,
               a5);
    bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,bool,0,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_isInitialized_metadata>,bond::To<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>>>>(
      a1,
      a2,
      *a3,
      *a4,
      a5);
LABEL_8:
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1);
  }
  while ( (unsigned __int16)*a3 <= 0xAu && *a4 > 1 );
  return bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<6>,bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,bool,1,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_isEnabled_metadata>,boost::mpl::l_item<boost::mpl::long_<5>,bond::reflection::FieldTemplate<30,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,std::wstring,8,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_assignedProfile_metadata>,boost::mpl::l_item<boost::mpl::long_<4>,bond::reflection::FieldTemplate<50,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,__int64,40,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_startTime_metadata>,boost::mpl::l_item<boost::mpl::long_<3>,bond::reflection::FieldTemplate<60,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,__int64,48,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_endTime_metadata>,boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<70,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,unsigned int,56,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_repeatType_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<80,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietMoment,Windows::Data::Notifications::BoolWithMetadata,60,&private: static bond::Metadata const Windows::Data::Notifications::QuietMoment::Schema::s_shouldShowActiveToast_metadata>,boost::mpl::l_end>>>>>>>,bond::To<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>>>>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
