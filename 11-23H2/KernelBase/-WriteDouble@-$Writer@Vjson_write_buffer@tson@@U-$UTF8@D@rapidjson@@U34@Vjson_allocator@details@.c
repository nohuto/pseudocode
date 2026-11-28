/*
 * XREFs of ?WriteDouble@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z @ 0x1800DD068
 * Callers:
 *     ?Double@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z @ 0x1800D2884 (-Double@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?dtoa@internal@rapidjson@@YAPEADNPEADH@Z @ 0x1800DE138 (-dtoa@internal@rapidjson@@YAPEADNPEADH@Z.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800DF2C0 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180132C64 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

char __fastcall rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteDouble(
        unsigned int *a1,
        double a2,
        __int64 a3,
        int a4)
{
  char *v6; // rax
  char *v7; // rbx
  wil::details::in1diag3 *v8; // rcx
  char *i; // r9
  tson::write_buffer *v10; // r8
  char v11; // cl
  _BYTE v12[32]; // [rsp+28h] [rbp-30h] BYREF

  if ( (*(_QWORD *)&a2 & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
    return 0;
  v6 = rapidjson::internal::dtoa((rapidjson::internal *)0x7FF0000000000000LL, a2, (char *)a1[14], a4);
  v7 = v6;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 2080LL) - *(_QWORD *)(*(_QWORD *)a1 + 2072LL) < (unsigned __int64)(v6 - v12)
    && !tson::write_buffer::reserve(*(tson::write_buffer **)a1, v6 - v12) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v8);
  }
  for ( i = v12; i != v7; ++*((_QWORD *)v10 + 259) )
  {
    v10 = *(tson::write_buffer **)a1;
    v11 = *i++;
    **(_BYTE **)(*(_QWORD *)a1 + 2072LL) = v11;
  }
  return 1;
}
