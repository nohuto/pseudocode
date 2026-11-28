/*
 * XREFs of ?top@?$stack@W4node_type@json_writer@details@tson@@@details@tson@@QEAAAEAW4node_type@json_writer@23@XZ @ 0x1800DF534
 * Callers:
 *     ?finish@json_writer@details@tson@@QEAAJXZ @ 0x1800DE358 (-finish@json_writer@details@tson@@QEAAJXZ.c)
 *     ?finish_node@json_writer@details@tson@@QEAAXXZ @ 0x1800DE49C (-finish_node@json_writer@details@tson@@QEAAXXZ.c)
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x1800DE8EC (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x1800DFE4C (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tson::details::stack<enum tson::details::json_writer::node_type>::top(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 104);
  if ( v1 )
    return a1 + 4 * v1;
  *(_BYTE *)a1 = 1;
  return a1 + 4;
}
