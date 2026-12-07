/*
 * XREFs of ?GetMetadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::metadata__
 * Callees:
 *     ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@0@Z
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@QEAA@_KPEBU_Container_base12@1@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXXZ
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAXXZ
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
_QWORD *Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::GetMetadata()
{
  _QWORD *v0; // rbx
  const void *v2[3]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v3; // [rsp+48h] [rbp-B8h]
  const void *v4[3]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v5; // [rsp+68h] [rbp-98h]
  __int64 v6[2]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v7[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v8[3]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v9[5]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v10[3]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v11; // [rsp+F8h] [rbp-8h]
  __int64 v12[4]; // [rsp+100h] [rbp+0h] BYREF

  std::string::string(v12, "0xa3bc0875, 0x418f0f3d");
  std::string::string(v10, "CloudData.WindowsClient.CloudDataAvailableWnf");
  v0 = (_QWORD *)boost::assign::map_list_of<std::string,std::string>((__int64)v9, v10, v12);
  std::string::string(v2, "CloudData.Scope");
  std::string::string(v4, "PerUser");
  std::deque<std::pair<std::string,std::string>>::push_back(v0, (unsigned __int64 *)v2);
  std::string::_Tidy(v4, 1, 0LL);
  std::string::_Tidy(v2, 1, 0LL);
  std::string::string(v2, "CloudData.SyncGroup");
  std::string::string(v4, "MicrosoftUserProfile.Default.InkPlatformSettings");
  std::deque<std::pair<std::string,std::string>>::push_back(v0, (unsigned __int64 *)v2);
  if ( v5 >= 0x10 )
  {
    operator delete((__int64)v4[0]);
  }
  v5 = 15LL;
  v4[2] = 0LL;
  LOBYTE(v4[0]) = 0;
  if ( v3 >= 0x10 )
  {
    operator delete((__int64)v2[0]);
  }
  std::string::string(v2, "CloudData.UploadPolicy");
  std::string::string(v4, "Opportunistic");
  std::deque<std::pair<std::string,std::string>>::push_back(v0, (unsigned __int64 *)v2);
  std::string::_Tidy(v4, 1, 0LL);
  if ( v3 >= 0x10 )
  {
    operator delete((__int64)v2[0]);
  }
  std::string::string(v2, "CloudData.ConflictPolicy");
  std::string::string(v4, "LastWriterWins");
  std::deque<std::pair<std::string,std::string>>::push_back(v0, (unsigned __int64 *)v2);
  std::string::_Tidy(v4, 1, 0LL);
  if ( v3 >= 0x10 )
  {
    operator delete((__int64)v2[0]);
  }
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>(
    v7,
    v0[3] + v0[4],
    v0);
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>(
    v8,
    v0[3],
    v0);
  std::map<std::string,std::string>::map<std::string,std::string>(v6, (__int64)v8, (__int64)v7);
  bond::reflection::MetadataInit(
    Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::metadata,
    "InkPlatformSettings",
    "Windows.Data.Input.InkAndPen.InkPlatformSettings",
    v6);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Tidy(v6);
  operator delete(v6[0]);
  std::deque<std::pair<std::string,std::string>>::_Tidy(v9);
  operator delete(v9[0]);
  v9[0] = 0LL;
  if ( v11 >= 0x10 )
  {
    operator delete(v10[0]);
  }
  v11 = 15LL;
  v10[2] = 0LL;
  LOBYTE(v10[0]) = 0;
  if ( v12[3] >= 0x10uLL )
  {
    operator delete(v12[0]);
  }
  return Windows::Data::Input::InkAndPen::InkPlatformSettings::Schema::metadata;
}
