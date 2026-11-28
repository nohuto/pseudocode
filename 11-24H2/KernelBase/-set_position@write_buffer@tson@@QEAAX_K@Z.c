/*
 * XREFs of ?set_position@write_buffer@tson@@QEAAX_K@Z @ 0x18014BFBC
 * Callers:
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x18014AF64 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126210 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

void __fastcall tson::write_buffer::set_position(tson::write_buffer *this, unsigned __int64 a2)
{
  __int64 v2; // r8

  v2 = *((_QWORD *)this + 258);
  if ( a2 >= *((_QWORD *)this + 260) - v2 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
  *((_QWORD *)this + 259) = v2 + a2;
}
