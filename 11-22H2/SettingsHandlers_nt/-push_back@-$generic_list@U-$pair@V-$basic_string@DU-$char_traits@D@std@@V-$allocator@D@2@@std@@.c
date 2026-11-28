/*
 * XREFs of ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z @ 0x180251A4C
 * Callers:
 *     ??$?R$$BY0BE@D$$BY0CM@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BE@$$CBDAEAY0CM@$$CBD@Z @ 0x18024F350 (--$-R$$BY0BE@D$$BY0CM@D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ??$?R$$BY0BH@D$$BY0O@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BH@$$CBDAEAY0O@$$CBD@Z @ 0x18024F3A8 (--$-R$$BY0BH@D$$BY0O@D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 *     ??$?R$$BY0BJ@D$$BY0P@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z @ 0x18024F400 (--$-R$$BY0BJ@D$$BY0P@D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x1802508B4 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ?GetMetadata@Schema@LunarCalendar@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1802524E0 (-GetMetadata@Schema@LunarCalendar@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@LunarCalendarPerDevice@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180252600 (-GetMetadata@Schema@LunarCalendarPerDevice@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ??$?R$$BY0BE@D$$BY0CF@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BE@$$CBDAEAY0CF@$$CBD@Z @ 0x180252770 (--$-R$$BY0BE@D$$BY0CF@D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ??$?R$$BY0BO@D$$BY0BA@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BO@$$CBDAEAY0BA@$$CBD@Z @ 0x1802527C8 (--$-R$$BY0BO@D$$BY0BA@D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??1?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ @ 0x1802440E8 (--1-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@QEAA@XZ.c)
 *     ??$_Emplace_back_internal@AEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@AEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x18024F4D0 (--$_Emplace_back_internal@AEBU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(
        _QWORD *a1,
        __int64 a2)
{
  std::deque<std::pair<std::string,std::string>>::_Emplace_back_internal<std::pair<std::string,std::string> const &>(
    a1,
    a2);
  std::pair<std::string const,std::string>::~pair<std::string const,std::string>(a2);
}
