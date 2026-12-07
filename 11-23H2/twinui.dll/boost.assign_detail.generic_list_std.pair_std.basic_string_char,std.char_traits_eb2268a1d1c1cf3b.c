/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAA@XZ
 * Callers:
 *     ?GetMetadata@Schema@BoolWithMetadata@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@BoolWithMetadata@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietHoursProfile@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietHoursProfile@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietHoursSettings@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietHoursSettings@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@QuietMoment@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata___::_1_::dtor$2
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata___::_1_::dtor$2
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata___::_1_::dtor$2
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$0
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__
 *     _Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::GetMetadata_::_1_::dtor$2
 *     _Windows::Data::DoNotDisturb::QuietHoursProfile::Schema::GetMetadata_::_1_::dtor$2
 *     _Windows::Data::DoNotDisturb::QuietHoursSettings::Schema::GetMetadata_::_1_::dtor$2
 *     _Windows::Data::DoNotDisturb::QuietMoment::Schema::GetMetadata_::_1_::dtor$2
 *     _Windows::Data::Input::InkAndPen::ShellHandwriting::Schema::GetMetadata_::_1_::dtor$2
 *     _Windows::Data::Notifications::BoolWithMetadata::Schema::GetMetadata_::_1_::dtor$2
 *     _Windows::Data::Notifications::QuietHoursProfile::Schema::GetMetadata_::_1_::dtor$2
 *     _Windows::Data::Notifications::QuietHoursSettings::Schema::GetMetadata_::_1_::dtor$2
 *     _Windows::Data::Notifications::QuietMoment::Schema::GetMetadata_::_1_::dtor$2
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 */

__int64 __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::~generic_list<std::pair<std::string,std::string>>(
        __int64 *a1)
{
  __int64 v2; // rcx
  const void **v3; // rbx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 result; // rax

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
    {
      break;
    }
    v3 = *(const void ***)(a1[1] + 8 * ((a1[2] - 1) & (a1[3] - 1 + v2)));
    std::string::_Tidy(v3 + 4, 1, 0LL);
    std::string::_Tidy(v3, 1, 0LL);
    if ( a1[4]-- == 1 )
    {
      a1[3] = 0LL;
    }
  }
  v5 = a1[2];
  while ( v5 )
  {
    --v5;
    v6 = *(_QWORD *)(a1[1] + 8 * v5);
    if ( v6 )
    {
      operator delete(v6);
    }
  }
  v7 = a1[1];
  if ( v7 )
  {
    operator delete(v7);
  }
  v8 = *a1;
  a1[2] = 0LL;
  a1[1] = 0LL;
  result = operator delete(v8);
  *a1 = 0LL;
  return result;
}
