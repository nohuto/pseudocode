/*
 * XREFs of ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z @ 0x1800E8F40
 * Callers:
 *     ?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z @ 0x1800EA230 (-write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z.c)
 * Callees:
 *     ?String@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x1800E559C (-String@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ?write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z @ 0x1800E9F40 (-write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z.c)
 *     ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z @ 0x1800EA170 (-write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z.c)
 */

__int64 __fastcall fc_tson::details::json_writer::save_value(
        fc_tson::details::json_writer *this,
        const char *a2,
        unsigned int a3,
        const char *a4)
{
  __int64 v7; // r8

  fc_tson::details::json_writer::write_id(this, a2, a3);
  fc_tson::details::json_writer::write_name(this, a2);
  v7 = -1LL;
  do
    ++v7;
  while ( a4[v7] );
  rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::String(
    (__int64)this + 8,
    (__int64)a4,
    v7);
  return 0LL;
}
