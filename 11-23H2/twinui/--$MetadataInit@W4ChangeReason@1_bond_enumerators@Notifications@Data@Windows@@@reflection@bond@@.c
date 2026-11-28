/*
 * XREFs of ??$MetadataInit@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@@reflection@bond@@YA?AUMetadata@1@AEBW4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@PEBDW4Modifier@841@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180099B8C
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Notifications::BoolWithMetadata::Schema::s_changeReason_metadata__ @ 0x180003C20 (_dynamic_initializer_for__Windows--Data--Notifications--BoolWithMetadata--Schema--s_changeReason.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18002E5A0 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

_QWORD *__fastcall bond::reflection::MetadataInit<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>(
        __int64 a1,
        int *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *result; // rax

  bond::reflection::MetadataInit(
    Windows::Data::Notifications::BoolWithMetadata::Schema::s_changeReason_metadata,
    "changeReason",
    a3,
    a5);
  result = Windows::Data::Notifications::BoolWithMetadata::Schema::s_changeReason_metadata;
  qword_18054EBB0 = *a2;
  return result;
}
