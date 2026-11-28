/*
 * XREFs of ??$?0AEAY0DM@$$CBGAEAY0BK@$$CBG$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@AEAY0DM@$$CBGAEAY0BK@$$CBG@Z @ 0x180029854
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800413EC (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

_QWORD *__fastcall std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  std::wstring::wstring(a1, (__int64)L"SystemSettings_Accessibility_Braille_TableType_Computer8Dot");
  std::wstring::wstring(a1 + 4, a3);
  return a1;
}
