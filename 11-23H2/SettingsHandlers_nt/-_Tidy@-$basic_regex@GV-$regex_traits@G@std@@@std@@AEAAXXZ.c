/*
 * XREFs of ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D1D8C
 * Callers:
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x1800CBB24 (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x1800CC7E8 (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z @ 0x1800D02CC (-_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z.c)
 */

void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(struct std::_Node_base **a1)
{
  struct std::_Node_base *v2; // rcx

  v2 = *a1;
  if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)v2 + 11, 0xFFFFFFFF) == 1 )
    std::_Destroy_node(*a1, 0LL);
  *a1 = 0LL;
}
