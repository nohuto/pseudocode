/*
 * XREFs of ??$emplace_back@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@2@@std@@QEAA?A_T$$QEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@1@@Z @ 0x18033BF4C
 * Callers:
 *     ?PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18011B160 (-PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::vector<std::pair<std::wstring,std::vector<std::wstring>>>::emplace_back<std::pair<std::wstring,std::vector<std::wstring>>>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v2; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  _QWORD *result; // rax

  v2 = (_QWORD *)a1[1];
  if ( v2 == (_QWORD *)a1[2] )
    return std::vector<std::pair<std::wstring,std::vector<std::wstring>>>::_Emplace_reallocate<std::pair<std::wstring,std::vector<std::wstring>>>(
             a1,
             a1[1],
             a2);
  *v2 = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  *(_OWORD *)v2 = *(_OWORD *)a2;
  *((_OWORD *)v2 + 1) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v5 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = 0LL;
  v6 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  v7 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  v2[5] = v6;
  v2[4] = v7;
  v2[6] = v5;
  result = (_QWORD *)a1[1];
  a1[1] = (__int64)(result + 7);
  return result;
}
