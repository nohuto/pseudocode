/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Notifications::QuietHoursSettings::Schema::s_isInitialized_metadata__
 * Callers:
 *     <none>
 * Callees:
 *     ??$MetadataInit@_N@reflection@bond@@YA?AUMetadata@1@AEB_NPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__Windows::Data::Notifications::QuietHoursSettings::Schema::s_isInitialized_metadata__()
{
  __int64 *v0; // rax
  __int64 v1; // r9
  __int64 v3[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 v4; // [rsp+50h] [rbp+8h] BYREF

  v0 = std::map<std::string,std::string>::map<std::string,std::string>(v3);
  v4 = 0;
  bond::reflection::MetadataInit<bool>(
    Windows::Data::Notifications::QuietHoursSettings::Schema::s_isInitialized_metadata,
    &v4,
    "isInitialized",
    v1,
    v0);
  std::map<std::string,std::string>::~map<std::string,std::string>(v3);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::Notifications::QuietHoursSettings::Schema::s_isInitialized_metadata__);
}
