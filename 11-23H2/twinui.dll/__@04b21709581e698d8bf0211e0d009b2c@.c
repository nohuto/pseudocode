/*
 * XREFs of ??@04b21709581e698d8bf0211e0d009b2c@
 * Callers:
 *     ??$Parse@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@PEBVRuntimeSchema@1@_N@Z
 *     ??$Parse@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@QuietHoursProfile@Notifications@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@QuietHoursProfile@Notifications@Data@Windows@@PEBVRuntimeSchema@1@_N@Z
 * Callees:
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UQuietHoursProfile@Notifications@Data@Windows@@_N$0A@$1?s_isInitialized_metadata@Schema@QuietHoursProfile@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UQuietHoursProfile@Notifications@Data@Windows@@_N$0A@$1?s_isInitialized_metadata@Schema@QuietHoursProfile@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@1@@Z
 *     ??1?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ
 *     ??@2b4083423a54421d53385e114b7006dc@
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z
 */

__int64 __fastcall __(bond::InputBuffer **a1, unsigned __int64 a2, unsigned __int8 *a3, int *a4, __int64 a5)
{
  bond::InputBuffer *v8; // r8
  _BYTE *v9; // rdx
  bond::InputBuffer *v11; // [rsp+30h] [rbp-18h] BYREF
  char v12; // [rsp+38h] [rbp-10h]

  do
  {
    if ( *(_WORD *)a3 == 10 )
    {
      if ( *a4 == 2 )
      {
        v8 = *a1;
        v11 = v8;
        v9 = *(_BYTE **)(a5 + 8);
        v12 = 0;
        if ( *((_DWORD *)v8 + 6) == *((_DWORD *)v8 + 8) )
        {
          bond::InputBuffer::EofException(v8, 1);
        }
        *v9 = *(_BYTE *)((unsigned int)(*((_DWORD *)v8 + 8))++ + *((_QWORD *)v8 + 2));
        bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>((__int64)&v11);
        goto LABEL_8;
      }
    }
    else if ( *(_WORD *)a3 > 0xAu )
    {
      return __(a1, a2, a3, a4, a5);
    }
    if ( (unsigned int)*a4 <= 1 )
    {
      return __(a1, a2, a3, a4, a5);
    }
    bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietHoursProfile,bool,0,&private: static bond::Metadata const Windows::Data::Notifications::QuietHoursProfile::Schema::s_isInitialized_metadata>,bond::To<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>>>>(
      a1,
      a2,
      *(_WORD *)a3,
      *a4,
      a5);
LABEL_8:
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1, a4, a3);
  }
  while ( *(_WORD *)a3 <= 0xAu && (unsigned int)*a4 > 1 );
  return __(a1, a2, a3, a4, a5);
}
