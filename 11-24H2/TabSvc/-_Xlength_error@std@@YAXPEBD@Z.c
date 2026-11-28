/*
 * XREFs of ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800170C8
 * Callers:
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAXXZ @ 0x1800170B0 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAXXZ.c)
 *     ??$_Insert_at@AEBKU_Nil@std@@@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@1@_NPEAU?$_Tree_node@KPEAX@1@AEBKU_Nil@1@@Z @ 0x18001A2D8 (--$_Insert_at@AEBKU_Nil@std@@@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@.c)
 *     ?_Xlen@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEBAXXZ @ 0x18002B7E8 (-_Xlen@-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IE.c)
 * Callees:
 *     ??0length_error@std@@QEAA@PEBD@Z @ 0x180016E24 (--0length_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x180017F8C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Xlength_error(char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::length_error *)pExceptionObject;
}
