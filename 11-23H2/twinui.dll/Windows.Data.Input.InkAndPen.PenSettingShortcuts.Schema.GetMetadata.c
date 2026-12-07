/*
 * XREFs of ?GetMetadata@Schema@PenSettingShortcuts@InkAndPen@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::InkAndPen::PenSettingShortcuts::Schema::metadata__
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
_QWORD *Windows::Data::Input::InkAndPen::PenSettingShortcuts::Schema::GetMetadata()
{
  _QWORD *v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned __int64 v4[3]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v5; // [rsp+48h] [rbp-B8h]
  const void *v6[3]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v7; // [rsp+68h] [rbp-98h]
  __int64 v8[2]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v9[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v10[3]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v11[5]; // [rsp+B8h] [rbp-48h] BYREF
  const void *v12[4]; // [rsp+E0h] [rbp-20h] BYREF
  const void *v13[4]; // [rsp+100h] [rbp+0h] BYREF

  std::string::string(v13, "PerDevice");
  std::string::string(v12, "CloudData.Scope");
  v0 = (_QWORD *)boost::assign::map_list_of<std::string,std::string>((__int64)v11, v12, v13);
  std::string::string(v4, "CloudData.SyncGroup");
  std::string::string(v6, "MicrosoftUserProfile.Default.PenSettingShortcuts");
  std::deque<std::pair<std::string,std::string>>::push_back(v0, v4);
  if ( v7 >= 0x10 )
  {
    operator delete((__int64)v6[0]);
  }
  v7 = 15LL;
  v6[2] = 0LL;
  LOBYTE(v6[0]) = 0;
  if ( v5 >= 0x10 )
  {
    operator delete(v4[0]);
  }
  std::string::string(v4, "CloudData.BackupRestorePolicy");
  std::string::string(v6, "CopyRestoreData");
  std::deque<std::pair<std::string,std::string>>::push_back(v0, v4);
  std::string::_Tidy(v6, 1, 0LL);
  if ( v5 >= 0x10 )
  {
    operator delete(v4[0]);
  }
  std::string::string(v4, "CloudData.UploadPolicy");
  std::string::string(v6, "Opportunistic");
  std::deque<std::pair<std::string,std::string>>::push_back(v0, v4);
  std::string::_Tidy(v6, 1, 0LL);
  if ( v5 >= 0x10 )
  {
    operator delete(v4[0]);
  }
  std::string::string(v4, "CloudData.ConflictPolicy");
  std::string::string(v6, "LastWriterWins");
  std::deque<std::pair<std::string,std::string>>::push_back(v0, v4);
  std::string::_Tidy(v6, 1, 0LL);
  if ( v5 >= 0x10 )
  {
    operator delete(v4[0]);
  }
  v1 = v0[3];
  v2 = v1 + v0[4];
  v9[1] = 0LL;
  v9[0] = *v0;
  v9[2] = v2;
  v10[1] = 0LL;
  v10[0] = v9[0];
  v10[2] = v1;
  std::map<std::string,std::string>::map<std::string,std::string>(v8, (__int64)v10, (__int64)v9);
  bond::reflection::MetadataInit(
    Windows::Data::Input::InkAndPen::PenSettingShortcuts::Schema::metadata,
    "PenSettingShortcuts",
    "Windows.Data.Input.InkAndPen.PenSettingShortcuts",
    v8);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Tidy(v8);
  operator delete(v8[0]);
  std::deque<std::pair<std::string,std::string>>::_Tidy(v11);
  operator delete(v11[0]);
  v11[0] = 0LL;
  std::string::_Tidy(v12, 1, 0LL);
  std::string::_Tidy(v13, 1, 0LL);
  return Windows::Data::Input::InkAndPen::PenSettingShortcuts::Schema::metadata;
}
