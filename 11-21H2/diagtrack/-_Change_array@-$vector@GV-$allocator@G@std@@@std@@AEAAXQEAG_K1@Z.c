/*
 * XREFs of ?_Change_array@?$vector@GV?$allocator@G@std@@@std@@AEAAXQEAG_K1@Z @ 0x1801C1198
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B5744 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_KAEBU_V.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAPEAGQEAGAEBG@Z @ 0x180279628 (--$_Emplace_reallocate@AEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAPEAGQEAGAEBG@Z.c)
 *     ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z @ 0x1802FB080 (--$_Emplace_reallocate@AEB_W@-$vector@_WV-$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z.c)
 *     ??$_Emplace_reallocate@_W@?$vector@_WV?$allocator@_W@std@@@std@@QEAAPEA_WQEA_W$$QEA_W@Z @ 0x1802FB164 (--$_Emplace_reallocate@_W@-$vector@_WV-$allocator@_W@std@@@std@@QEAAPEA_WQEA_W$$QEA_W@Z.c)
 *     ?_Reallocate_exactly@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x1802FE3B0 (-_Reallocate_exactly@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned short>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
    std::_Deallocate<16,0>(v6, 2 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 1));
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 2 * a3;
  result = a2 + 2 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
