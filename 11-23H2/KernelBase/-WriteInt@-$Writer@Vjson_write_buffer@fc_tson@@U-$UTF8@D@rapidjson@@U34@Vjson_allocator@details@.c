/*
 * XREFs of ?WriteInt@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NH@Z @ 0x1800E5A1C
 * Callers:
 *     ?Int@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x1800E4590 (-Int@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z @ 0x1800DF704 (-u32toa@internal@rapidjson@@YAPEADIPEAD@Z.c)
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x1800E8B98 (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180132C64 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

char __fastcall rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteInt(
        fc_tson::write_buffer **a1,
        int a2)
{
  char v2; // al
  char *v3; // r8
  bool v4; // sf
  unsigned int *v6; // rdx
  unsigned __int64 v7; // rcx
  char *v8; // rax
  char *v9; // rbx
  wil::details::in1diag3 *v10; // rcx
  char *i; // r9
  fc_tson::write_buffer *v12; // r8
  char v13; // cl
  char v15; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+21h] [rbp-27h] BYREF

  v2 = v15;
  v3 = (char *)(unsigned int)a2;
  v4 = a2 < 0;
  v6 = (unsigned int *)&v15;
  if ( v4 )
    v2 = 45;
  v15 = v2;
  if ( (int)v3 < 0 )
    v6 = &v16;
  v7 = (unsigned int)-(int)v3;
  if ( (int)v3 >= 0 )
    v7 = (unsigned int)v3;
  v8 = rapidjson::internal::u32toa((rapidjson::internal *)v7, v6, v3);
  v9 = v8;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v8 - &v15)
    && !fc_tson::write_buffer::reserve(*a1, v8 - &v15) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v10);
  }
  for ( i = &v15; i != v9; ++*((_QWORD *)v12 + 259) )
  {
    v12 = *a1;
    v13 = *i++;
    **((_BYTE **)*a1 + 259) = v13;
  }
  return 1;
}
