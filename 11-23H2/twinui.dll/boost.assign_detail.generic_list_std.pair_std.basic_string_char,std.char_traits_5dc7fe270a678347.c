/*
 * XREFs of ??$?BV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@XZ
 * Callers:
 *     ?GetMetadata@Schema@BoolWithMetadata@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@BoolWithMetadata@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietHoursProfile@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietHoursProfile@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietHoursSettings@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietHoursSettings@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietMoment@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__
 * Callees:
 *     ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator<std::map<std::string,std::string>> std::map<std::string,std::string>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // r9
  __int64 v4; // r8
  _QWORD v6[3]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v7[5]; // [rsp+40h] [rbp-28h] BYREF

  v3 = a1[3];
  v4 = a1[4];
  v6[1] = 0LL;
  v6[0] = *a1;
  v6[2] = v3 + v4;
  v7[1] = 0LL;
  v7[0] = v6[0];
  v7[2] = v3;
  std::map<std::string,std::string>::map<std::string,std::string>(a2, (__int64)v7, (__int64)v6);
  return a2;
}
