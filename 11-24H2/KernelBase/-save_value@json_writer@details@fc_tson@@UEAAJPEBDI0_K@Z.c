/*
 * XREFs of ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z @ 0x18017FFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?String@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x18017CB5C (-String@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ?write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z @ 0x180180E6C (-write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z.c)
 *     ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z @ 0x1801810A0 (-write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z.c)
 */

__int64 __fastcall fc_tson::details::json_writer::save_value(
        fc_tson::details::json_writer *this,
        const char *a2,
        unsigned int a3,
        const char *a4,
        unsigned __int64 a5)
{
  fc_tson::details::json_writer::write_id(this, a2, a3);
  fc_tson::details::json_writer::write_name(this, a2);
  rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::String(
    (__int64)this + 8,
    (__int64)a4,
    a5);
  return 0LL;
}
