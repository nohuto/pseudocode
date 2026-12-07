/*
 * XREFs of ??@602f8e6c9965fc74e75ef15663381f7f@
 * Callers:
 *     ??@2411421efaf3b10d61658ab25ea5af0d@
 * Callees:
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@USettings@BlueLightReduction@Data@Windows@@_N$00$1?s_automaticOnSunset_metadata@Schema@Settings@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@USettings@BlueLightReduction@Data@Windows@@_N$00$1?s_automaticOnSunset_metadata@Schema@Settings@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@1@@Z
 *     ??1?$value_common@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     ??@b05364fb9b6da044bf231ea2dd089e50@
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall __(bond::InputBuffer **a1, unsigned __int64 a2, __int16 *a3, int *a4, __int64 a5)
{
  bond::InputBuffer *v8; // r8
  __int64 v9; // rdx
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
        v9 = *(_QWORD *)(a5 + 8);
        v12 = 0;
        if ( *((_DWORD *)v8 + 6) == *((_DWORD *)v8 + 8) )
        {
          bond::InputBuffer::EofException(v8, 1);
        }
        *(_BYTE *)(v9 + 1) = *(_BYTE *)((unsigned int)(*((_DWORD *)v8 + 8))++ + *((_QWORD *)v8 + 2));
        bond::value_common<bool,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<bool,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v11);
        goto LABEL_8;
      }
    }
    else if ( (unsigned __int16)*a3 > 0xAu )
    {
      return ___b05364fb9b6da044bf231ea2dd089e50_(a1, a2, a3, a4, a5);
    }
    if ( (unsigned int)*a4 <= 1 )
    {
      return ___b05364fb9b6da044bf231ea2dd089e50_(a1, a2, a3, a4, a5);
    }
    bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,bool,1,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_automaticOnSunset_metadata>,bond::To<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>>(
      a1,
      a2,
      *a3,
      *a4,
      a5);
LABEL_8:
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1, a4, (unsigned __int8 *)a3);
  }
  while ( (unsigned __int16)*a3 <= 0xAu && (unsigned int)*a4 > 1 );
  return ___b05364fb9b6da044bf231ea2dd089e50_(a1, a2, a3, a4, a5);
}
