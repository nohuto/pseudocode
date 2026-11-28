/*
 * XREFs of ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIJ@Z @ 0x1800E91E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Int@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x1800E4590 (-Int@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z @ 0x1800E9F40 (-write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z.c)
 *     ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z @ 0x1800EA170 (-write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z.c)
 */

__int64 __fastcall fc_tson::details::json_writer::save_value(
        fc_tson::details::json_writer *this,
        const char *a2,
        unsigned int a3,
        unsigned int a4)
{
  fc_tson::details::json_writer::write_id(this, a2, a3);
  fc_tson::details::json_writer::write_name(this, a2);
  rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::Int(
    (__int64)this + 8,
    a4);
  return 0LL;
}
