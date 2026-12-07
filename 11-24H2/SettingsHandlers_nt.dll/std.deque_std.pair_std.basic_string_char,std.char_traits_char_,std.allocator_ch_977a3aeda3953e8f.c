/*
 * XREFs of ?pop_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXXZ
 * Callers:
 *     ?GetMetadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@BlueLightReductionStatePerDevice@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@LunarCalendar@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@LunarCalendarPerDevice@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@Settings@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@SettingsPerDevice@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callees:
 *     ??1?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ
 */

void __fastcall std::deque<std::pair<std::string,std::string>>::pop_back(_QWORD *a1)
{
  std::pair<std::string const,std::string>::~pair<std::string const,std::string>(*(_QWORD **)(a1[1]
                                                                                            + 8
                                                                                            * ((a1[2] - 1LL) & (a1[3] - 1LL + a1[4]))));
  if ( a1[4]-- == 1LL )
  {
    a1[3] = 0LL;
  }
}
