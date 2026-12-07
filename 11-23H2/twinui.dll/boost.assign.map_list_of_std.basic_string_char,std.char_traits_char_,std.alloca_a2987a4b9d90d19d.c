/*
 * XREFs of ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z
 * Callers:
 *     ?GetMetadata@Schema@BoolWithMetadata@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@BoolWithMetadata@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@PenSettingShortcuts@InkAndPen@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietHoursProfile@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietHoursProfile@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietHoursSettings@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietHoursSettings@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietMoment@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAXXZ
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall boost::assign::map_list_of<std::string,std::string>(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _OWORD *v6; // rax
  _OWORD v8[2]; // [rsp+28h] [rbp-21h] BYREF
  __int64 v9; // [rsp+48h] [rbp-1h]
  unsigned __int64 v10[3]; // [rsp+50h] [rbp+7h] BYREF
  unsigned __int64 v11; // [rsp+68h] [rbp+1Fh]
  __int64 v12[3]; // [rsp+70h] [rbp+27h] BYREF
  unsigned __int64 v13; // [rsp+88h] [rbp+3Fh]

  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  v6 = operator new(0x10uLL);
  if ( !v6 )
  {
    std::_Xbad_alloc();
  }
  *(_QWORD *)&v8[0] = v6;
  *v6 = 0LL;
  **(_QWORD **)&v8[0] = v8;
  std::string::string(v10, a2);
  std::string::string(v12, a3);
  std::deque<std::pair<std::string,std::string>>::push_back(v8, v10);
  if ( v13 >= 0x10 )
  {
    operator delete(v12[0]);
  }
  v13 = 15LL;
  v12[2] = 0LL;
  LOBYTE(v12[0]) = 0;
  if ( v11 >= 0x10 )
  {
    operator delete(v10[0]);
  }
  v11 = 15LL;
  v10[2] = 0LL;
  LOBYTE(v10[0]) = 0;
  std::deque<std::pair<std::string,std::string>>::deque<std::pair<std::string,std::string>>(a1, v8);
  std::deque<std::pair<std::string,std::string>>::_Tidy(v8);
  operator delete(*(__int64 *)&v8[0]);
  return a1;
}
