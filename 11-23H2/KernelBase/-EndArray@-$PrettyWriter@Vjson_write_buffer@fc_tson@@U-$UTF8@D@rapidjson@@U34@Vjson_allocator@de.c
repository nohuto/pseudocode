/*
 * XREFs of ?EndArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800E3D0C
 * Callers:
 *     ?finish@json_writer@details@fc_tson@@UEAAJXZ @ 0x1800E6790 (-finish@json_writer@details@fc_tson@@UEAAJXZ.c)
 *     ?finish_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x1800E6818 (-finish_node@json_writer@details@fc_tson@@AEAAXXZ.c)
 * Callees:
 *     ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z @ 0x1800E28B4 (--$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z.c)
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x1800E58C0 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator.c)
 */

char __fastcall rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::EndArray(
        __int64 a1,
        int a2)
{
  fc_tson::write_buffer *v3; // rcx
  fc_tson::write_buffer *v4; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  *(_QWORD *)(a1 + 32) -= 16LL;
  if ( **(_QWORD **)(a1 + 32) && (*(_BYTE *)(a1 + 72) & 1) == 0 )
  {
    v3 = *(fc_tson::write_buffer **)a1;
    LOBYTE(v6) = 10;
    fc_tson::write_buffer::push_back<char>(v3, &v6);
    rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteIndent(a1);
  }
  v4 = *(fc_tson::write_buffer **)a1;
  LOBYTE(v6) = 93;
  fc_tson::write_buffer::push_back<char>(v4, &v6);
  return 1;
}
