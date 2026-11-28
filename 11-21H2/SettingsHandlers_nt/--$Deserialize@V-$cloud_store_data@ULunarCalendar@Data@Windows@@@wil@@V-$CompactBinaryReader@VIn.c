/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800DB1A4
 * Callers:
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800DC900 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180058310 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005CBAC (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800601D0 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180060BBC (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800DB8A0 (--$UnknownFieldOrTypeMismatch@U-$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULu.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::CompactBinaryReader<bond::InputBuffer>>(
        volatile signed __int32 **this,
        int *a2)
{
  unsigned __int16 v4; // cx
  unsigned int v5; // eax
  __int16 v6; // [rsp+30h] [rbp-39h] BYREF
  int *v7; // [rsp+38h] [rbp-31h]
  volatile signed __int32 **v8; // [rsp+40h] [rbp-29h]
  char v9; // [rsp+48h] [rbp-21h]
  volatile signed __int32 **v10; // [rsp+50h] [rbp-19h] BYREF
  char v11; // [rsp+58h] [rbp-11h]
  __int128 v12; // [rsp+68h] [rbp-1h]
  __int128 v13; // [rsp+78h] [rbp+Fh] BYREF
  volatile signed __int32 **v14; // [rsp+88h] [rbp+1Fh]
  __int16 v15; // [rsp+90h] [rbp+27h]
  int v16; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned int v17; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v18; // [rsp+E8h] [rbp+7Fh] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v14 = this;
  v15 = 0;
  v7 = a2;
  v10 = this;
  v11 = 0;
  if ( *((_WORD *)this + 20) == 2 )
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)this, &v16);
  v6 = -1;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(
    (bond::InputBuffer *)this,
    (int *)&v17,
    (unsigned __int16 *)&v16);
  v4 = v16;
  v5 = v17;
  do
  {
    if ( v4 )
      break;
    switch ( v5 )
    {
      case 0x10u:
        v8 = this;
        v9 = 0;
        bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)this, &v18);
        *a2 = -(v18 & 1) ^ (v18 >> 1);
        break;
      case 0u:
        goto LABEL_22;
      case 1u:
        goto LABEL_14;
      default:
        bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<0,bond::reflection::optional_field_modifier,Windows::Data::LunarCalendar,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,0,&private: static bond::Metadata const Windows::Data::LunarCalendar::Schema::s_languageType_metadata>,bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>>(
          &v10,
          &v6,
          v4,
          v5,
          &v6);
        break;
    }
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(
      (bond::InputBuffer *)this,
      (int *)&v17,
      (unsigned __int16 *)&v16);
    v4 = v16;
    v5 = v17;
    if ( (_WORD)v16 )
      break;
    if ( !v17 )
      goto LABEL_22;
  }
  while ( v17 != 1 );
LABEL_14:
  if ( v5 )
  {
    do
    {
      if ( v5 == 1 )
        break;
      bond::CompactBinaryReader<bond::InputBuffer>::Skip((bond::InputBuffer *)this, v5);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(
        (bond::InputBuffer *)this,
        (int *)&v17,
        (unsigned __int16 *)&v16);
      v5 = v17;
    }
    while ( v17 );
    while ( v5 )
    {
      if ( v5 != 1 )
        bond::CompactBinaryReader<bond::InputBuffer>::Skip((bond::InputBuffer *)this, v5);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(
        (bond::InputBuffer *)this,
        (int *)&v17,
        (unsigned __int16 *)&v16);
      v5 = v17;
    }
  }
LABEL_22:
  boost::detail::shared_count::~shared_count((volatile signed __int32 **)&v13 + 1);
  boost::detail::shared_count::~shared_count(this + 1);
}
