/*
 * XREFs of ?_Change_array@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAXQEAUSELECTED_INPUT_METHOD_DATA@@_K1@Z @ 0x18022ED98
 * Callers:
 *     ??$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU2@AEBU2@@Z @ 0x18022E27C (--$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@-$vector@USELECTED_INPUT_METHOD_DATA@@V-.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  __int64 result; // rax

  v6 = *(void **)a1;
  if ( v6 )
    std::_Deallocate<16,0>(v6, 4 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 2));
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 684 * a3;
  result = a2 + 684 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
