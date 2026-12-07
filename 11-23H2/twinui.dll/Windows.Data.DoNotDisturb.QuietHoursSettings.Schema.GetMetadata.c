/*
 * XREFs of ?GetMetadata@Schema@QuietHoursSettings@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::metadata__
 * Callees:
 *     ??$?BV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@XZ
 *     ??$?R$$BY0BA@D$$BY09D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BA@$$CBDAEAY09$$CBD@Z
 *     ??$?R$$BY0BH@D$$BY0O@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BH@$$CBDAEAY0O@$$CBD@Z
 *     ??$?R$$BY0BJ@D$$BY05D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BJ@$$CBDAEAY05$$CBD@Z
 *     ??$?R$$BY0BO@D$$BY0BA@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BO@$$CBDAEAY0BA@$$CBD@Z
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAA@XZ
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z
 *     __security_check_cookie
 */

_QWORD *Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::GetMetadata()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  __int64 v6[2]; // [rsp+38h] [rbp-71h] BYREF
  _QWORD v7[4]; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v8[4]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v9[5]; // [rsp+88h] [rbp-21h] BYREF
  __int64 v10[4]; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v11[4]; // [rsp+D0h] [rbp+27h] BYREF

  std::string::string(v11, "False");
  std::string::string(v10, "CloudData.MultipleInstances");
  v0 = (_QWORD *)boost::assign::map_list_of<std::string,std::string>((__int64)v9, v10, v11);
  v1 = boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [16],char [10]>(v0);
  v2 = boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [25],char [6]>(v1);
  v3 = boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [23],char [14]>(v2);
  std::string::string(v7, "CloudData.SyncGroup");
  std::string::string(v8, "MicrosoftDevice.Default.QuietHoursSettings");
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(v3, (__int64)v7);
  v4 = boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [30],char [16]>(v3);
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator<std::map<std::string,std::string>> std::map<std::string,std::string>(
    v4,
    v6);
  bond::reflection::MetadataInit(
    Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::metadata,
    "QuietHoursSettings",
    "Windows.Data.DoNotDisturb.QuietHoursSettings",
    v6);
  std::map<std::string,std::string>::~map<std::string,std::string>(v6);
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::~generic_list<std::pair<std::string,std::string>>(v9);
  std::string::~string(v10);
  std::string::~string(v11);
  return Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::metadata;
}
