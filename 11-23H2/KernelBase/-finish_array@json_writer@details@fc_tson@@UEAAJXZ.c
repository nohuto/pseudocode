/*
 * XREFs of ?finish_array@json_writer@details@fc_tson@@UEAAJXZ @ 0x1800E6800
 * Callers:
 *     <none>
 * Callees:
 *     ?finish_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x1800E6818 (-finish_node@json_writer@details@fc_tson@@AEAAXXZ.c)
 */

__int64 __fastcall fc_tson::details::json_writer::finish_array(fc_tson::details::json_writer *this)
{
  fc_tson::details::json_writer::finish_node(this);
  return 0LL;
}
