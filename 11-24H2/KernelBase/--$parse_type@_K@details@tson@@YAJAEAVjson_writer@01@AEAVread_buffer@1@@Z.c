/*
 * XREFs of ??$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180171DB4
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180082DD0 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180081430 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x180081CB0 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x1800E3348 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?WriteUint64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x180176DAC (-WriteUint64@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 */

__int64 __fastcall tson::details::parse_type<unsigned __int64>(tson::details::json_writer *this, tson::read_buffer *a2)
{
  int v4; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  if ( tson::read_buffer::consume_n(a2, &v6, 8uLL) )
  {
    tson::details::json_writer::write_name(this);
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(
      (__int64)this,
      v4);
    rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteUint64(
      this,
      v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCD,
      (int)"mincore\\published\\inc\\tip\\tson_to_json.h",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
}
