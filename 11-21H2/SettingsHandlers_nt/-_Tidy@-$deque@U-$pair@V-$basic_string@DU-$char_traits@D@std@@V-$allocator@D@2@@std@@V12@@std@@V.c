/*
 * XREFs of ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@AEAAXXZ @ 0x180225E74
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::metadata__ @ 0x18000BE80 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--BlueLightReductionState--Schema--me.c)
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::metadata__ @ 0x18000C070 (_dynamic_initializer_for__Windows--Data--BlueLightReduction--Settings--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::metadata__ @ 0x18000D280 (_dynamic_initializer_for__Windows--Data--LunarCalendar--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::metadata__ @ 0x18000DA80 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::metadata__ @ 0x18000DBE0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettings--Schema--metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata__ @ 0x18000DD40 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettingsCache--Schema--metadata_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x18000E0E0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_click_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__ @ 0x18000E6B0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_m.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x18000E800 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right_.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x1802251D8 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ??1?$_Tidy_guard@V?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180225790 (--1-$_Tidy_guard@V-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAA@XZ @ 0x18022597C (--1-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::deque<std::pair<std::string,std::string>>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  __int64 v6; // rdi
  char *v7; // rcx
  char *v8; // rcx

  v2 = a1[4];
  while ( v2 )
  {
    v3 = *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[3] - 1LL + v2)));
    v4 = *(_QWORD *)(v3 + 56);
    if ( v4 >= 0x10 )
      std::_Deallocate<16,0>(*(char **)(v3 + 32), v4 + 1);
    *(_QWORD *)(v3 + 48) = 0LL;
    *(_QWORD *)(v3 + 56) = 15LL;
    *(_BYTE *)(v3 + 32) = 0;
    v5 = *(_QWORD *)(v3 + 24);
    if ( v5 >= 0x10 )
      std::_Deallocate<16,0>(*(char **)v3, v5 + 1);
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 15LL;
    *(_BYTE *)v3 = 0;
    v2 = a1[4] - 1LL;
    a1[4] = v2;
    if ( !v2 )
      a1[3] = 0LL;
  }
  v6 = a1[2];
  while ( v6 )
  {
    --v6;
    v7 = *(char **)(a1[1] + 8 * v6);
    if ( v7 )
      std::_Deallocate<16,0>(v7, 0x40uLL);
  }
  v8 = (char *)a1[1];
  if ( v8 )
    std::_Deallocate<16,0>(v8, 8LL * a1[2]);
  a1[2] = 0LL;
  a1[1] = 0LL;
}
