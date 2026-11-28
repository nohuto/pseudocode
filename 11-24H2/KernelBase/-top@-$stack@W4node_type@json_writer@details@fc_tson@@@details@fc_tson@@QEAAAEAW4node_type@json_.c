/*
 * XREFs of ?top@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_writer@23@XZ @ 0x1800836BC
 * Callers:
 *     ?finish@json_writer@details@tson@@QEAAJXZ @ 0x180082C84 (-finish@json_writer@details@tson@@QEAAJXZ.c)
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180082DD0 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 *     ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z @ 0x180145094 (--$-RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x18014AF64 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?write_name@output_archive@tson@@AEAA_N_N@Z @ 0x18014C200 (-write_name@output_archive@tson@@AEAA_N_N@Z.c)
 *     ?finish@json_writer@details@fc_tson@@UEAAJXZ @ 0x18017D900 (-finish@json_writer@details@fc_tson@@UEAAJXZ.c)
 *     ?finish_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x18017DA58 (-finish_node@json_writer@details@fc_tson@@AEAAXXZ.c)
 *     ?start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z @ 0x180180560 (-start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z.c)
 *     ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z @ 0x1801810A0 (-write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::top(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 104);
  if ( v1 )
    return a1 + 4 * v1;
  *(_BYTE *)a1 = 1;
  return a1 + 4;
}
