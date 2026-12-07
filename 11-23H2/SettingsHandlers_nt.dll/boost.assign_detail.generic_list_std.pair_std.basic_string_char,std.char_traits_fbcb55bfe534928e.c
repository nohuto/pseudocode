/*
 * XREFs of ??$?R$$BY0BO@D$$BY0BA@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BO@$$CBDAEAY0BA@$$CBD@Z
 * Callers:
 *     ?GetMetadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z
 */

_QWORD *__fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [30],char [16]>(
        _QWORD *a1)
{
  _BYTE v3[32]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v4[40]; // [rsp+40h] [rbp-28h] BYREF

  std::string::string((__int64)v3, "CloudData.BackupRestorePolicy");
  std::string::string((__int64)v4, "CopyRestoreData");
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(a1, (__int64)v3);
  return a1;
}
