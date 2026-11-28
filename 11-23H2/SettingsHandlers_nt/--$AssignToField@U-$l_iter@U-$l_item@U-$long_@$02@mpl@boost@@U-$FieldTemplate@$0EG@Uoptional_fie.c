/*
 * XREFs of ??$AssignToField@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@USettings@BlueLightReduction@Data@Windows@@_N$0M@$1?s_previewColorTemperatureChanges_metadata@Schema@Settings@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@USettings@BlueLightReduction@Data@Windows@@_N$00$1?s_automaticOnSunset_metadata@Schema@Settings@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@USettings@BlueLightReduction@Data@Windows@@_N$0A@$1?s_automaticOnSchedule_metadata@Schema@Settings@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@bond@@AEBA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@USettings@BlueLightReduction@Data@Windows@@_N$0M@$1?s_previewColorTemperatureChanges_metadata@Schema@Settings@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@USettings@BlueLightReduction@Data@Windows@@_N$00$1?s_automaticOnSunset_metadata@Schema@Settings@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@USettings@BlueLightReduction@Data@Windows@@_N$0A@$1?s_automaticOnSchedule_metadata@Schema@Settings@BlueLightReduction@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@GAEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x180058A94
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x180059154 (--$BasicTypeField@V-$To@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V-$.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800618E0 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

char __fastcall bond::To<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>::AssignToField<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<3>,bond::reflection::FieldTemplate<70,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,bool,12,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_previewColorTemperatureChanges_metadata>,boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,bool,1,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_automaticOnSunset_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<0,bond::reflection::optional_field_modifier,Windows::Data::BlueLightReduction::Settings,bool,0,&private: static bond::Metadata const Windows::Data::BlueLightReduction::Settings::Schema::s_automaticOnSchedule_metadata>,boost::mpl::l_end>>>>,bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4)
{
  bond::InputBuffer *v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rdx
  _BYTE *v7; // rdx

  switch ( a3 )
  {
    case 70:
      v4 = *(bond::InputBuffer **)a4;
      v5 = *(_QWORD *)(a1 + 8);
      *(_BYTE *)(a4 + 8) = 0;
      if ( *((_DWORD *)v4 + 6) == *((_DWORD *)v4 + 8) )
        bond::InputBuffer::EofException(v4, 1u);
      *(_BYTE *)(v5 + 12) = *(_BYTE *)(*((unsigned int *)v4 + 8) + *((_QWORD *)v4 + 2));
LABEL_13:
      ++*((_DWORD *)v4 + 8);
      return 0;
    case 10:
      v4 = *(bond::InputBuffer **)a4;
      v6 = *(_QWORD *)(a1 + 8);
      *(_BYTE *)(a4 + 8) = 0;
      if ( *((_DWORD *)v4 + 6) == *((_DWORD *)v4 + 8) )
        bond::InputBuffer::EofException(v4, 1u);
      *(_BYTE *)(v6 + 1) = *(_BYTE *)(*((unsigned int *)v4 + 8) + *((_QWORD *)v4 + 2));
      goto LABEL_13;
    case 0:
      v7 = *(_BYTE **)(a1 + 8);
      *(_BYTE *)(a4 + 8) = 0;
      v4 = *(bond::InputBuffer **)a4;
      if ( *(_DWORD *)(*(_QWORD *)a4 + 24LL) == *(_DWORD *)(*(_QWORD *)a4 + 32LL) )
        bond::InputBuffer::EofException(*(bond::InputBuffer **)a4, 1u);
      *v7 = *(_BYTE *)(*((unsigned int *)v4 + 8) + *((_QWORD *)v4 + 2));
      goto LABEL_13;
  }
  return 0;
}
