/*
 * XREFs of ??$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800BA3EC
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180082DD0 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180081430 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x180081CB0 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?WriteBool@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_N@Z @ 0x1800BA460 (-WriteBool@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@.c)
 */

__int64 __fastcall tson::details::parse_type<bool>(tson::details::json_writer *a1, __int64 a2)
{
  char *v2; // rbx
  _BYTE *v4; // rax
  char v6; // bl
  int v7; // edx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(char **)(a2 + 8);
  v4 = v2 + 1;
  if ( (unsigned __int64)(v2 + 1) <= *(_QWORD *)(a2 + 16) )
  {
    v6 = *v2;
    *(_QWORD *)(a2 + 8) = v4;
    tson::details::json_writer::write_name(a1);
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(
      (__int64)a1,
      v7);
    LOBYTE(v8) = v6;
    rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteBool(
      a1,
      v8);
    return 0LL;
  }
  else
  {
    *(_BYTE *)(a2 + 24) = 1;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCD,
      (int)"mincore\\published\\inc\\tip\\tson_to_json.h",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
}
