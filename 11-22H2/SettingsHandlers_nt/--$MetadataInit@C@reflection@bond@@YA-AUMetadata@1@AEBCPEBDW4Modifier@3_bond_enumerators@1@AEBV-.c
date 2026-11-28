/*
 * XREFs of ??$MetadataInit@C@reflection@bond@@YA?AUMetadata@1@AEBCPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18024F458
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_hour_metadata__ @ 0x18000AD20 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--ScheduleTime--Schema--s_hour_metada.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::ScheduleTime::Schema::s_minute_metadata__ @ 0x18000AE80 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--ScheduleTime--Schema--s_minute_meta.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180251570 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

_QWORD *__fastcall bond::reflection::MetadataInit<signed char>(_QWORD *a1, char *a2, void *a3)
{
  bond::reflection::MetadataInit(a1, a3);
  a1[12] = *a2;
  return a1;
}
