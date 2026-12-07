/*
 * XREFs of ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata__
 * Callees:
 *     ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@0@Z
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXXZ
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAXXZ
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
_QWORD *Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata()
{
  _QWORD *v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v4[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v5[3]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v6; // [rsp+60h] [rbp-A0h]
  const void *v7[4]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v8[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v9[3]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v10[5]; // [rsp+B8h] [rbp-48h] BYREF
  const void *v11[4]; // [rsp+E0h] [rbp-20h] BYREF
  const void *v12[4]; // [rsp+100h] [rbp+0h] BYREF

  std::string::string(v12, "Local");
  std::string::string(v11, "CloudData.Scope");
  v0 = (_QWORD *)boost::assign::map_list_of<std::string,std::string>((__int64)v10, v11, v12);
  std::string::string(v5, "CloudData.UploadPolicy");
  std::string::string(v7, "Opportunistic");
  std::deque<std::pair<std::string,std::string>>::push_back(v0, v5);
  std::string::_Tidy(v7, 1, 0LL);
  if ( v6 >= 0x10 )
  {
    operator delete(v5[0]);
  }
  std::string::string(v5, "CloudData.ConflictPolicy");
  std::string::string(v7, "LastWriterWins");
  std::deque<std::pair<std::string,std::string>>::push_back(v0, v5);
  std::string::_Tidy(v7, 1, 0LL);
  if ( v6 >= 0x10 )
  {
    operator delete(v5[0]);
  }
  v1 = v0[3];
  v2 = v1 + v0[4];
  v8[1] = 0LL;
  v8[0] = *v0;
  v8[2] = v2;
  v9[1] = 0LL;
  v9[0] = v8[0];
  v9[2] = v1;
  std::map<std::string,std::string>::map<std::string,std::string>(v4, (__int64)v9, (__int64)v8);
  bond::reflection::MetadataInit(
    Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata,
    "RadialControllerSettingsCache",
    "Windows.Data.Input.RadialControllerSettingsCache",
    v4);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Tidy(v4);
  operator delete(v4[0]);
  std::deque<std::pair<std::string,std::string>>::_Tidy(v10);
  operator delete(v10[0]);
  v10[0] = 0LL;
  std::string::_Tidy(v11, 1, 0LL);
  std::string::_Tidy(v12, 1, 0LL);
  return Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata;
}
