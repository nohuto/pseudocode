/*
 * XREFs of ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z @ 0x1804277EC
 * Callers:
 *     ?GetMetadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180098D3C (-GetMetadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@QuietHoursSettings@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180098EAC (-GetMetadata@Schema@QuietHoursSettings@DoNotDisturb@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@QuietHoursProfile@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18009901C (-GetMetadata@Schema@QuietHoursProfile@DoNotDisturb@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ??$?R$$BY0BA@D$$BY09D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BA@$$CBDAEAY09$$CBD@Z @ 0x1800D3570 (--$-R$$BY0BA@D$$BY09D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ??$?R$$BY0BJ@D$$BY05D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BJ@$$CBDAEAY05$$CBD@Z @ 0x1800D35D4 (--$-R$$BY0BJ@D$$BY05D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ??$?R$$BY0BA@D$$BY05D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BA@$$CBDAEAY05$$CBD@Z @ 0x1800D5F20 (--$-R$$BY0BA@D$$BY05D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ??$?R$$BY0DC@D$$BY04D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0DC@$$CBDAEAY04$$CBD@Z @ 0x1800D5F84 (--$-R$$BY0DC@D$$BY04D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ??$?R$$BY0BH@D$$BY0O@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BH@$$CBDAEAY0O@$$CBD@Z @ 0x180426DF8 (--$-R$$BY0BH@D$$BY0O@D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 *     ??$?R$$BY0BO@D$$BY0BA@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BO@$$CBDAEAY0BA@$$CBD@Z @ 0x180427850 (--$-R$$BY0BO@D$$BY0BA@D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 * Callees:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x18002E010 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@st.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002E8B0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(
        _QWORD *a1,
        __int64 a2)
{
  std::deque<std::pair<std::string,std::string>>::push_back(a1, (size_t *)a2);
  std::string::_Tidy((void **)(a2 + 32), 1, 0LL);
  std::string::_Tidy((void **)a2, 1, 0LL);
}
