/*
 * XREFs of ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z
 * Callers:
 *     ??0CbsFeature@@QEAA@PEBUFeatureResult@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z
 */

char *__fastcall std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rdx
  char *result; // rax

  v3 = (_QWORD *)a1[1];
  if ( v3 == (_QWORD *)a1[2] )
  {
    return std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a1, v3, a2);
  }
  *(_OWORD *)v3 = 0LL;
  v3[2] = 0LL;
  v3[3] = 0LL;
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *((_OWORD *)v3 + 1) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  result = (char *)a1[1];
  a1[1] = result + 32;
  return result;
}
