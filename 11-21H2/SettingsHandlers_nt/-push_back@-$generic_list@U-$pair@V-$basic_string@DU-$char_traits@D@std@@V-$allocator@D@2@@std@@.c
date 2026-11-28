/*
 * XREFs of ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z @ 0x18022602C
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::metadata__ @ 0x18000D280 (_dynamic_initializer_for__Windows--Data--LunarCalendar--Schema--metadata__.c)
 *     ??$?R$$BY0BH@D$$BY0O@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BH@$$CBDAEAY0O@$$CBD@Z @ 0x180224318 (--$-R$$BY0BH@D$$BY0O@D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 *     ??$?R$$BY0BJ@D$$BY0P@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z @ 0x1802243A4 (--$-R$$BY0BJ@D$$BY0P@D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x1802251D8 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005AB58 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@AEAAX_K@Z @ 0x180225BA4 (-_Growmap@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  char **v9; // rbx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  _QWORD *v12; // [rsp+20h] [rbp-28h]

  v4 = a1[4];
  v5 = a1[2];
  if ( v5 <= v4 + 1 )
  {
    std::deque<std::pair<std::string,std::string>>::_Growmap(a1);
    v5 = a1[2];
    v4 = a1[4];
  }
  v6 = a1[3] & (v5 - 1);
  a1[3] = v6;
  v7 = (v4 + v6) & (v5 - 1);
  v8 = a1[1];
  if ( !*(_QWORD *)(v8 + 8 * v7) )
  {
    *(_QWORD *)(a1[1] + 8 * v7) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
    v8 = a1[1];
  }
  v12 = *(_QWORD **)(v8 + 8 * v7);
  std::string::string(v12, a2);
  v9 = (char **)(a2 + 32);
  std::string::string(v12 + 4, a2 + 32);
  ++a1[4];
  v10 = *(_QWORD *)(a2 + 56);
  if ( v10 >= 0x10 )
    std::_Deallocate<16,0>(*v9, v10 + 1);
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 15LL;
  *(_BYTE *)v9 = 0;
  v11 = *(_QWORD *)(a2 + 24);
  if ( v11 >= 0x10 )
    std::_Deallocate<16,0>(*(char **)a2, v11 + 1);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_BYTE *)a2 = 0;
}
