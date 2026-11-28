/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180267658
 * Callers:
 *     ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800BA7D4 (-GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$vector@ULoggerEventTracePropert.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@0@@Z @ 0x1800FBC70 (--$_Uninitialized_value_construct_n@V-$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@M.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Resize_reallocate<std::_Value_init_tag>(
        char **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // r12
  char *v9; // rax
  char *v10; // rdi
  char *v11; // r13
  char *v12; // r15
  char *i; // r14
  char *result; // rax
  char *v15; // [rsp+58h] [rbp+10h]
  unsigned __int64 v16; // [rsp+60h] [rbp+18h]

  if ( a2 > 0xF8B6A62200F8BLL )
    std::_Xlength_error("vector too long");
  v4 = 0xA4ACEEFF83A4ACEFuLL * ((a1[1] - *a1) >> 3);
  v5 = 0xA4ACEEFF83A4ACEFuLL * ((a1[2] - *a1) >> 3);
  v6 = v5 >> 1;
  if ( v5 > 0xF8B6A62200F8BLL - (v5 >> 1) )
  {
    v7 = 0xF8B6A62200F8BLL;
LABEL_7:
    v16 = v7;
    goto LABEL_8;
  }
  v7 = v6 + v5;
  if ( v6 + v5 < a2 )
  {
    v7 = a2;
    goto LABEL_7;
  }
  v16 = v6 + v5;
  if ( v7 > 0xF8B6A62200F8BLL )
    std::_Throw_bad_array_new_length();
LABEL_8:
  v8 = 4216 * v7;
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(4216 * v7);
  v10 = v9;
  v15 = v9;
  try
  {
    std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(
      &v9[4216 * v4],
      a2 - v4);
    v11 = a1[1];
    v12 = v10;
    for ( i = *a1; i != v11; i += 4216 )
    {
      memcpy_0(v12, i, 0x1078uLL);
      v12 += 4216;
    }
    if ( *a1 )
      std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
    *a1 = v10;
    a1[1] = &v10[4216 * a2];
    result = &v10[v8];
    a1[2] = &v10[v8];
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v15, 4216 * v16);
    throw;
  }
  return result;
}
