/*
 * XREFs of _dynamic_initializer_for__Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_changeReason_metadata__ @ 0x180003410
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18002E6B8 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180059160 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??$MetadataInit@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@@reflection@bond@@YA?AUMetadata@1@AEBW4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@PEBDW4Modifier@841@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180099D24 (--$MetadataInit@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@@reflection@bond@@Y.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_changeReason_metadata__()
{
  __int64 v0; // rax
  int v1; // ecx
  int v2; // r8d
  int v3; // r9d
  _BYTE v5[24]; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+50h] [rbp+8h] BYREF

  v0 = std::map<std::string,std::string>::map<std::string,std::string>(v5);
  v6 = 0;
  bond::reflection::MetadataInit<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>(
    v1,
    (unsigned int)&v6,
    v2,
    v3,
    v0);
  std::map<std::string,std::string>::~map<std::string,std::string>(v5);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_changeReason_metadata__);
}
