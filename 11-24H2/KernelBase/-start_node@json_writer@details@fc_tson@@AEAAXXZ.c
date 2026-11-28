/*
 * XREFs of ?start_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x1801805A4
 * Callers:
 *     ?start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z @ 0x180180560 (-start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z.c)
 *     ?start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z @ 0x1801805E0 (-start_object@json_writer@details@fc_tson@@UEAAJPEBDI@Z.c)
 * Callees:
 *     ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z @ 0x1801810A0 (-write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z.c)
 */

void __fastcall fc_tson::details::json_writer::start_node(fc_tson::details::json_writer *this)
{
  unsigned __int64 v2; // rax

  fc_tson::details::json_writer::write_name(this, 0LL);
  v2 = *((_QWORD *)this + 25);
  if ( v2 >= 0x19 )
  {
    *((_BYTE *)this + 96) = 1;
  }
  else
  {
    *((_DWORD *)this + v2 + 25) = 0;
    ++*((_QWORD *)this + 25);
  }
}
