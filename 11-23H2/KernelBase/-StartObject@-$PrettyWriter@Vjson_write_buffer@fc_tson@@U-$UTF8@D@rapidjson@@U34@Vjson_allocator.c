/*
 * XREFs of ?StartObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800E502C
 * Callers:
 *     ?finish_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x1800E6818 (-finish_node@json_writer@details@fc_tson@@AEAAXXZ.c)
 *     ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z @ 0x1800EA170 (-write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z.c)
 * Callees:
 *     ??$Expand@ULevel@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@fc_tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x1800BBD58 (--$Expand@ULevel@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z @ 0x1800E28B4 (--$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x1800E49DC (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocato.c)
 */

char __fastcall rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::StartObject(
        __int64 a1,
        int a2)
{
  void *v3; // rdx
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::PrettyPrefix(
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
  fc_tson::write_buffer::push_back<char>(*(fc_tson::write_buffer **)a1, &v6);
  return 1;
}
