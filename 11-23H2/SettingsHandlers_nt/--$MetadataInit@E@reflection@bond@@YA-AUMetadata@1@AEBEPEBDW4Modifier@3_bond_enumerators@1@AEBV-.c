/*
 * XREFs of ??$MetadataInit@E@reflection@bond@@YA?AUMetadata@1@AEBEPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180252820
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema::s_multiTaskingAltTabFilter_metadata__ @ 0x18000B6B0 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--MultiTaskOthers--Schema--s_mult.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsAltTabFilter_metadata__ @ 0x18000B890 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--MultiTaskDesktop--Schema--s_vir.c)
 *     _dynamic_initializer_for__Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema::s_virtualDesktopsTaskbarFilter_metadata__ @ 0x18000B8F0 (_dynamic_initializer_for__Windows--Data--Settings--MultiTasking--MultiTaskDesktop--_ea_18000B8F0.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180251570 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

bond::Metadata *__fastcall bond::reflection::MetadataInit<unsigned char>(
        bond::Metadata *a1,
        unsigned __int8 *a2,
        _BYTE *a3,
        __int64 a4,
        _QWORD *a5)
{
  bond::reflection::MetadataInit(a1, a3, (char)a3, a5);
  *((_QWORD *)a1 + 11) = *a2;
  return a1;
}
