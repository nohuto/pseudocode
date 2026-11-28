/*
 * XREFs of ??0?$basic_zstring_view@_W@wil@@QEAA@PEB_W_K@Z @ 0x18015D1B8
 * Callers:
 *     ??$ToUIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180216B18 (--$ToUIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JAEBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024B260 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ??$ToUIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18025CFE4 (--$ToUIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_QWORD *__fastcall wil::basic_zstring_view<wchar_t>::basic_zstring_view<wchar_t>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = a2;
  a1[1] = a3;
  if ( *(_WORD *)(a2 + 2 * a3) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x8C,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      a4);
  return a1;
}
