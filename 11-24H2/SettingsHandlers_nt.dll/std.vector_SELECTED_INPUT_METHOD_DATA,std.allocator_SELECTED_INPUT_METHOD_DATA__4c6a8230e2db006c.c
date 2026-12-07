/*
 * XREFs of ??$_Emplace_one_at_back@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAAEAUSELECTED_INPUT_METHOD_DATA@@AEBU2@@Z
 * Callers:
 *     _lambda_34eb7f48caa3535b311d4c6d68aea4a1_::operator()
 * Callees:
 *     ??$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU2@AEBU2@@Z
 */

char *__fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::_Emplace_one_at_back<SELECTED_INPUT_METHOD_DATA const &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rax
  __int128 v5; // xmm1
  char *result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
  {
    return std::vector<SELECTED_INPUT_METHOD_DATA>::_Emplace_reallocate<SELECTED_INPUT_METHOD_DATA const &>(
             a1,
             (_BYTE *)v3,
             a2);
  }
  v4 = 5LL;
  do
  {
    *(_OWORD *)v3 = *(_OWORD *)a2;
    *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(v3 + 32) = *(_OWORD *)(a2 + 32);
    *(_OWORD *)(v3 + 48) = *(_OWORD *)(a2 + 48);
    *(_OWORD *)(v3 + 64) = *(_OWORD *)(a2 + 64);
    *(_OWORD *)(v3 + 80) = *(_OWORD *)(a2 + 80);
    *(_OWORD *)(v3 + 96) = *(_OWORD *)(a2 + 96);
    v3 += 128LL;
    v5 = *(_OWORD *)(a2 + 112);
    a2 += 128LL;
    *(_OWORD *)(v3 - 16) = v5;
    --v4;
  }
  while ( v4 );
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(v3 + 32) = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(v3 + 40) = *(_DWORD *)(a2 + 40);
  result = *(char **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 684;
  return result;
}
