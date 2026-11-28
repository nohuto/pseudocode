/*
 * XREFs of ?top@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_writer@23@XZ @ 0x1800E98B4
 * Callers:
 *     ?finish@json_writer@details@fc_tson@@UEAAJXZ @ 0x1800E6790 (-finish@json_writer@details@fc_tson@@UEAAJXZ.c)
 *     ?finish_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x1800E6818 (-finish_node@json_writer@details@fc_tson@@AEAAXXZ.c)
 *     ?start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z @ 0x1800E9590 (-start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z.c)
 *     ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z @ 0x1800EA170 (-write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z.c)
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
