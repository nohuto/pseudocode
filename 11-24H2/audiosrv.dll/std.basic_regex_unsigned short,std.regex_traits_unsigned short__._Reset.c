/*
 * XREFs of ?_Reset@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEAV_Root_node@2@@Z
 * Callers:
 *     ??$_Reset@PEBG@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEBG0W4syntax_option_type@regex_constants@1@@Z
 *     ??$construct@V?$basic_regex@GV?$regex_traits@G@std@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$basic_regex@GV?$regex_traits@G@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$basic_regex@GV?$regex_traits@G@std@@@std@@@1@QEAV?$basic_regex@GV?$regex_traits@G@std@@@1@AEBV31@@Z
 * Callees:
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Reset(
        struct std::_Node_base **a1,
        __int64 a2)
{
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 44));
  }
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(a1);
  *a1 = (struct std::_Node_base *)a2;
}
