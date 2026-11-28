/*
 * XREFs of ??$?R$$BY0BJ@D$$BY05D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BJ@$$CBDAEAY05$$CBD@Z @ 0x1800D2F54
 * Callers:
 *     ?GetMetadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180098BEC (-GetMetadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@QuietHoursSettings@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180098D5C (-GetMetadata@Schema@QuietHoursSettings@DoNotDisturb@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@QuietHoursProfile@DoNotDisturb@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180098ECC (-GetMetadata@Schema@QuietHoursProfile@DoNotDisturb@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@QuietMoment@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18009903C (-GetMetadata@Schema@QuietMoment@Notifications@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@QuietHoursSettings@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180099160 (-GetMetadata@Schema@QuietHoursSettings@Notifications@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@QuietHoursProfile@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180099284 (-GetMetadata@Schema@QuietHoursProfile@Notifications@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@BoolWithMetadata@Notifications@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x1800993A8 (-GetMetadata@Schema@BoolWithMetadata@Notifications@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002E2E0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z @ 0x18042740C (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat_ea_18042740C.c)
 */

__int64 __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [25],char [6]>(
        __int64 a1)
{
  _QWORD v3[4]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v4[5]; // [rsp+40h] [rbp-28h] BYREF

  std::string::string(v3, "CloudData.ConflictPolicy");
  std::string::string(v4, "Merge");
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(a1, v3);
  return a1;
}
