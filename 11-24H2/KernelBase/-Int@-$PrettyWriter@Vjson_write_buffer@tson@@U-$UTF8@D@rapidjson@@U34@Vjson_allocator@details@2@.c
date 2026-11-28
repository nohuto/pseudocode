/*
 * XREFs of ?Int@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x180080B58
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180082DD0 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 *     ??$parse_type@H@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800FBBFC (--$parse_type@H@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@E@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800FD1F0 (--$parse_type@E@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180171B6C (--$parse_type@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@F@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180171BDC (--$parse_type@F@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 * Callees:
 *     ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z @ 0x180080F50 (-u32toa@internal@rapidjson@@YAPEADIPEAD@Z.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x180081CB0 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800BA5D8 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126210 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

char __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::Int(
        tson::write_buffer **a1,
        int a2)
{
  char *v4; // r8
  unsigned int *v5; // rdx
  unsigned __int64 v6; // rcx
  char *v7; // rax
  char *v8; // rdi
  char *i; // r9
  tson::write_buffer *v10; // r8
  char v11; // cl
  wil::details::in1diag3 *v13; // rcx
  char v14; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+21h] [rbp-27h] BYREF

  rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(a1);
  if ( a2 < 0 )
    v14 = 45;
  v5 = (unsigned int *)&v14;
  if ( a2 < 0 )
    v5 = &v15;
  v6 = (unsigned int)-a2;
  if ( a2 >= 0 )
    v6 = (unsigned int)a2;
  v7 = rapidjson::internal::u32toa((rapidjson::internal *)v6, (unsigned int)v5, v4);
  v8 = v7;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v7 - &v14)
    && !tson::write_buffer::reserve(*a1, v7 - &v14) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v13);
  }
  for ( i = &v14; i != v8; ++*((_QWORD *)v10 + 259) )
  {
    v10 = *a1;
    v11 = *i++;
    **((_BYTE **)*a1 + 259) = v11;
  }
  return 1;
}
