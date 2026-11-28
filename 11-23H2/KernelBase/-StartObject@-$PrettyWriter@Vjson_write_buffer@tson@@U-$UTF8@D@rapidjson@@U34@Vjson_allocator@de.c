/*
 * XREFs of ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800DB4AC
 * Callers:
 *     ?finish_node@json_writer@details@tson@@QEAAXXZ @ 0x1800DE49C (-finish_node@json_writer@details@tson@@QEAAXXZ.c)
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x1800DFE4C (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 * Callees:
 *     ??$Expand@ULevel@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@fc_tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x1800BBD58 (--$Expand@ULevel@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z @ 0x1800D0DA4 (--$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x1800D8724 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 */

char __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::StartObject(
        __int64 a1,
        int a2)
{
  void *v3; // rdx
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(
    a1,
    a2);
  if ( (__int64)(*(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32)) < 16 )
    rapidjson::internal::Stack<fc_tson::details::json_allocator>::Expand<rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::Level>(
      (_QWORD *)(a1 + 8),
      v3);
  v4 = *(_QWORD *)(a1 + 32);
  v6 = 123;
  *(_QWORD *)(a1 + 32) = v4 + 16;
  *(_QWORD *)v4 = 0LL;
  *(_BYTE *)(v4 + 8) = 0;
  tson::write_buffer::push_back<char>(*(tson::write_buffer **)a1, &v6);
  return 1;
}
