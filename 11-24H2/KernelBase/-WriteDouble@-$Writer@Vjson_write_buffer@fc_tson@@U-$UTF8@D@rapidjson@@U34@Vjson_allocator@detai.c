/*
 * XREFs of ?WriteDouble@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z @ 0x18017CD90
 * Callers:
 *     ?Double@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z @ 0x18017B77C (-Double@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 * Callees:
 *     ?dtoa@internal@rapidjson@@YAPEADNPEADH@Z @ 0x180124444 (-dtoa@internal@rapidjson@@YAPEADNPEADH@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126210 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x18017FC04 (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

char __fastcall rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteDouble(
        unsigned int *a1,
        double a2)
{
  char *v4; // rax
  char *v5; // rbx
  wil::details::in1diag3 *v6; // rcx
  char *i; // r9
  fc_tson::write_buffer *v8; // r8
  char v9; // cl
  _BYTE v10[32]; // [rsp+28h] [rbp-30h] BYREF

  if ( (*(_QWORD *)&a2 & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
    return 0;
  v4 = rapidjson::internal::dtoa((rapidjson::internal *)0x7FF0000000000000LL, a2, (char *)a1[14]);
  v5 = v4;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 2080LL) - *(_QWORD *)(*(_QWORD *)a1 + 2072LL) < (unsigned __int64)(v4 - v10)
    && !fc_tson::write_buffer::reserve(*(fc_tson::write_buffer **)a1, v4 - v10) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v6);
  }
  for ( i = v10; i != v5; ++*((_QWORD *)v8 + 259) )
  {
    v8 = *(fc_tson::write_buffer **)a1;
    v9 = *i++;
    **(_BYTE **)(*(_QWORD *)a1 + 2072LL) = v9;
  }
  return 1;
}
