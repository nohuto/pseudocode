/*
 * XREFs of ?EndObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800811BC
 * Callers:
 *     ?finish@json_writer@details@tson@@QEAAJXZ @ 0x180082C84 (-finish@json_writer@details@tson@@QEAAJXZ.c)
 *     ?finish_node@json_writer@details@tson@@QEAAXXZ @ 0x1800E872C (-finish_node@json_writer@details@tson@@QEAAXXZ.c)
 * Callees:
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x180081B10 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800BA5D8 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 */

char __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::EndObject(
        tson::write_buffer **a1)
{
  tson::write_buffer *v2; // rbx
  tson::write_buffer *v3; // rbx

  a1[4] = (tson::write_buffer *)((char *)a1[4] - 16);
  if ( *(_QWORD *)a1[4] )
  {
    v2 = *a1;
    if ( *((_QWORD *)*a1 + 259) < *((_QWORD *)*a1 + 260) || tson::write_buffer::reserve(*a1, 1uLL) )
      *(_BYTE *)(*((_QWORD *)v2 + 259))++ = 10;
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteIndent(a1);
  }
  v3 = *a1;
  if ( *((_QWORD *)*a1 + 259) < *((_QWORD *)*a1 + 260) || tson::write_buffer::reserve(*a1, 1uLL) )
    *(_BYTE *)(*((_QWORD *)v3 + 259))++ = 125;
  return 1;
}
