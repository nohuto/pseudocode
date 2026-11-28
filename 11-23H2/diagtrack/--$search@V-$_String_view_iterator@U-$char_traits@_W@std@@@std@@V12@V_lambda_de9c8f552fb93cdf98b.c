/*
 * XREFs of ??$search@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V12@V_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_@@@std@@YA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@0@V10@0V10@1V_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_@@@Z @ 0x1800BE020
 * Callers:
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18003C238 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800BDEC4 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022EA80 (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::search<std::_String_view_iterator<std::char_traits<wchar_t>>,std::_String_view_iterator<std::char_traits<wchar_t>>,_lambda_de9c8f552fb93cdf98bebcca6d39f2e1_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v9; // rbx
  __int64 v11; // r12
  unsigned __int16 *i; // r15
  unsigned int v13; // ebp
  int v14; // esi
  _QWORD *result; // rax

  v5 = a2;
  v6 = (a3 - a2) >> 1;
  v7 = a5 - a4;
  v9 = a3;
  if ( v6 >= v7 )
  {
    v11 = a3 - 2 * v7;
LABEL_3:
    for ( i = a4; i != a5; ++i )
    {
      v13 = *i;
      v14 = _o_tolower(*(unsigned __int16 *)((char *)i + v5 - (_QWORD)a4));
      if ( v14 != (unsigned int)_o_tolower(v13) )
      {
        if ( v5 == v11 )
          goto LABEL_10;
        v5 += 2LL;
        goto LABEL_3;
      }
    }
    v9 = v5;
  }
LABEL_10:
  result = a1;
  *a1 = v9;
  return result;
}
