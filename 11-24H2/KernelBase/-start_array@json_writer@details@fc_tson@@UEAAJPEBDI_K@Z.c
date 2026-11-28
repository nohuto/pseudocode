/*
 * XREFs of ?start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z @ 0x180180560
 * Callers:
 *     <none>
 * Callees:
 *     ?top@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_writer@23@XZ @ 0x1800836BC (-top@-$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_.c)
 *     ?start_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x1801805A4 (-start_node@json_writer@details@fc_tson@@AEAAXXZ.c)
 *     ?write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z @ 0x180180E6C (-write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z.c)
 */

__int64 __fastcall fc_tson::details::json_writer::start_array(
        fc_tson::details::json_writer *this,
        const char *a2,
        unsigned int a3)
{
  fc_tson::details::json_writer::write_id(this, a2, a3);
  *((_QWORD *)this + 11) = a2;
  fc_tson::details::json_writer::start_node(this);
  *(_DWORD *)fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::top((__int64)this + 96) = 2;
  return 0LL;
}
