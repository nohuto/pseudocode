/*
 * XREFs of ??$?0AEAY0DG@$$CBGAEAY09$$CBG$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@AEAY0DG@$$CBGAEAY09$$CBG@Z @ 0x180024DC4
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18003C728 (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(
        __int64 a1,
        _WORD *a2,
        _WORD *a3)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r8

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  v5 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  std::wstring::assign((char **)a1, a2, v6);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 7LL;
  *(_WORD *)(a1 + 32) = 0;
  do
    ++v5;
  while ( a3[v5] );
  std::wstring::assign((char **)(a1 + 32), a3, v5);
  return a1;
}
