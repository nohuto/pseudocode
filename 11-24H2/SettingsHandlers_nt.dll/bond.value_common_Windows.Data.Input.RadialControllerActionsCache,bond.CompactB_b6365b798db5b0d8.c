/*
 * XREFs of ??1?$value_common@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UappConfigurations_type@var@Schema@RadialControllerSettingsCache@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UappConfigurations_type@var@Schema@RadialControllerSettingsCache@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@4@@1@@Z
 *     ??1?$value@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ
 * Callees:
 *     ??$Skip@URadialControllerActionsCache@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 */

void __fastcall bond::value_common<Windows::Data::Input::RadialControllerActionsCache,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<Windows::Data::Input::RadialControllerActionsCache,bond::CompactBinaryReader<bond::InputBuffer> &>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    bond::Skip<Windows::Data::Input::RadialControllerActionsCache,bond::CompactBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
  }
}
