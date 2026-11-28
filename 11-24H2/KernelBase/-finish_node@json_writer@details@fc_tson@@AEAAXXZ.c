/*
 * XREFs of ?finish_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x18017DA58
 * Callers:
 *     ?finish_object@json_writer@details@fc_tson@@UEAAJXZ @ 0x18017DA40 (-finish_object@json_writer@details@fc_tson@@UEAAJXZ.c)
 * Callees:
 *     ?top@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_writer@23@XZ @ 0x1800836BC (-top@-$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_.c)
 *     ?EndArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18017B7B0 (-EndArray@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?EndObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18017B80C (-EndObject@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x18017C57C (-StartArray@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x18017C5E0 (-StartObject@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator.c)
 */

void __fastcall fc_tson::details::json_writer::finish_node(fc_tson::details::json_writer *this)
{
  int v2; // edx
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  __int64 v6; // rax

  v3 = *(_DWORD *)fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::top((__int64)this + 96);
  if ( !v3 )
  {
    rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::StartObject(
      (__int64)this + 8,
      v2);
    goto LABEL_9;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
LABEL_9:
    rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::EndObject(
      (__int64)this + 8,
      v2);
    goto LABEL_10;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::StartArray(
      (__int64)this + 8,
      v2);
    goto LABEL_7;
  }
  if ( v5 == 1 )
LABEL_7:
    rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::EndArray(
      (__int64)this + 8,
      v2);
LABEL_10:
  v6 = *((_QWORD *)this + 25);
  if ( v6 )
    *((_QWORD *)this + 25) = v6 - 1;
  else
    *((_BYTE *)this + 96) = 1;
}
