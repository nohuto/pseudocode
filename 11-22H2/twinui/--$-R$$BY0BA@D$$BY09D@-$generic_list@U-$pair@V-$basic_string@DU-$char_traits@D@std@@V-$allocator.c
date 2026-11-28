/*
 * XREFs of ??$?R$$BY0BA@D$$BY09D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BA@$$CBDAEAY09$$CBD@Z @ 0x1800D3570
 * Callers:
 *     ?GetMetadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180098D3C (-GetMetadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@QuietHoursSettings@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180098EAC (-GetMetadata@Schema@QuietHoursSettings@DoNotDisturb@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@QuietHoursProfile@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18009901C (-GetMetadata@Schema@QuietHoursProfile@DoNotDisturb@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002E2F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z @ 0x1804277EC (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat_ea_1804277EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [16],char [10]>(
        __int64 a1)
{
  _QWORD v3[4]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v4[5]; // [rsp+40h] [rbp-28h] BYREF

  std::string::string(v3, "CloudData.Scope");
  std::string::string(v4, "PerDevice");
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(a1, v3);
  return a1;
}
