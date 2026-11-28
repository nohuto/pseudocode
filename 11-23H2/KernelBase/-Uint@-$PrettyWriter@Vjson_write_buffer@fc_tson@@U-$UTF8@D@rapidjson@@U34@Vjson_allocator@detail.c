/*
 * XREFs of ?Uint@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800E5690
 * Callers:
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z @ 0x1800E9050 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z @ 0x1800E90F0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDII@Z @ 0x1800E9190 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDII@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIK@Z @ 0x1800E9230 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIK@Z.c)
 * Callees:
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x1800E49DC (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocato.c)
 */

__int64 __fastcall rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::Uint(
        __int64 a1,
        unsigned int a2)
{
  rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::PrettyPrefix(
    a1,
    a2);
  return rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteUint(
           a1,
           a2);
}
