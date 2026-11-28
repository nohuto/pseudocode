/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180021508
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180021440 (--$_Resize@U_Value_init_tag@std@@@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microso.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@0@@Z @ 0x180021618 (--$_Uninitialized_move@PEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@0@@Z @ 0x180021678 (--$_Uninitialized_value_construct_n@V-$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@M.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  __int64 v8; // rsi

  if ( a2 > 0xF8B6A62200F8BLL )
    std::_Xlength_error("vector too long");
  v4 = 0xA4ACEEFF83A4ACEFuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  v5 = 0xA4ACEEFF83A4ACEFuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  v6 = v5 >> 1;
  if ( v5 > 0xF8B6A62200F8BLL - (v5 >> 1) )
  {
    v7 = 0xF8B6A62200F8BLL;
  }
  else
  {
    v7 = v6 + v5;
    if ( v6 + v5 >= a2 )
    {
      if ( v7 > 0xF8B6A62200F8BLL )
        std::_Throw_bad_array_new_length();
    }
    else
    {
      v7 = a2;
    }
  }
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(4216 * v7);
  std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>((void *)(v8 + 4216 * v4));
  std::_Uninitialized_move<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *>(*(void **)a1);
  return std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Change_array(a1, v8, a2, v7);
}
