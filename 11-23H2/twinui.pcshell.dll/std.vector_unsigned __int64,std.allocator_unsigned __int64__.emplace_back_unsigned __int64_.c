/*
 * XREFs of ??$emplace_back@_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAA?A_T$$QEA_K@Z
 * Callers:
 *     ?v_DismissView@XamlSnapAssistViewHost@@MEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_K$$QEA_K@Z
 */

char *__fastcall std::vector<unsigned __int64>::emplace_back<unsigned __int64>(__int64 a1, _QWORD *a2)
{
  _BYTE *v3; // rdx
  char *result; // rax

  v3 = *(_BYTE **)(a1 + 8);
  if ( v3 == *(_BYTE **)(a1 + 16) )
  {
    return std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64>((const void **)a1, v3, a2);
  }
  *(_QWORD *)v3 = *a2;
  result = *(char **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 8;
  return result;
}
