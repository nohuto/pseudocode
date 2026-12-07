/*
 * XREFs of ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$basic_regex@GV?$regex_traits@G@std@@@std@@V?$allocator@V?$basic_regex@GV?$regex_traits@G@std@@@std@@@2@@std@@YAPEAV?$basic_regex@GV?$regex_traits@G@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_regex@GV?$regex_traits@G@std@@@std@@@0@@Z
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ
 *     ?_Reset@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEAV_Root_node@2@@Z
 * Callees:
 *     ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z
 */

void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(struct std::_Node_base **a1)
{
  struct std::_Node_base *v2; // rcx

  v2 = *a1;
  if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)v2 + 11, 0xFFFFFFFF) == 1 )
  {
    std::_Destroy_node(*a1, 0LL);
  }
  *a1 = 0LL;
}
