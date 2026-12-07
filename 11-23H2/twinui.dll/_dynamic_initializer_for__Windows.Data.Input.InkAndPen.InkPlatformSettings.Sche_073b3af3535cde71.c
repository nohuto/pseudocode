/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_showHandwritingPanelBehavior_metadata__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     atexit
 */

int dynamic_initializer_for__Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_showHandwritingPanelBehavior_metadata__()
{
  __int64 *v0; // rax
  __int64 v1; // r8
  __int64 v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v0 = std::map<std::string,std::string>::map<std::string,std::string>(v3);
  bond::reflection::MetadataInit(
    Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_showHandwritingPanelBehavior_metadata,
    "showHandwritingPanelBehavior",
    v1,
    v0);
  std::map<std::string,std::string>::~map<std::string,std::string>(v3);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::s_showHandwritingPanelBehavior_metadata__);
}
