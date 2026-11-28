/*
 * XREFs of ??0?$initializer_list@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@QEAA@PEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@0@Z @ 0x180075720
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18008186C (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::initializer_list<std::pair<std::wstring,std::wstring>>::initializer_list<std::pair<std::wstring,std::wstring>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *result; // rax

  *a1 = a2;
  result = a1;
  a1[1] = a3;
  return result;
}
