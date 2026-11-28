/*
 * XREFs of ??$?R$$BY0BE@D$$BY0CF@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BE@$$CBDAEAY0CF@$$CBD@Z @ 0x180252770
 * Callers:
 *     ?GetMetadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18025285C (-GetMetadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180252944 (-GetMetadata@Schema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180252A2C (-GetMetadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18005DC28 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z @ 0x180251A4C (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 */

_QWORD *__fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [20],char [37]>(
        _QWORD *a1)
{
  _QWORD v3[4]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v4[5]; // [rsp+40h] [rbp-28h] BYREF

  std::string::string(v3, "CloudData.SyncGroup");
  std::string::string(v4, "MicrosoftDevice.Default.MultiTasking");
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(a1, (__int64)v3);
  return a1;
}
