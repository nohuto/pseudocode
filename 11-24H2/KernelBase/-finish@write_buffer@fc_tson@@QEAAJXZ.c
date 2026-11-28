/*
 * XREFs of ?finish@write_buffer@fc_tson@@QEAAJXZ @ 0x18017D99C
 * Callers:
 *     ?finish@json_writer@details@fc_tson@@UEAAJXZ @ 0x18017D900 (-finish@json_writer@details@fc_tson@@UEAAJXZ.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126210 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall fc_tson::write_buffer::finish(fc_tson::write_buffer *this)
{
  unsigned int v1; // eax

  if ( *((_BYTE *)this + 8) )
  {
    *((_QWORD *)this + 258) = 0LL;
    *((_QWORD *)this + 259) = 0LL;
    *((_QWORD *)this + 260) = 0LL;
    return 2147942414LL;
  }
  else
  {
    v1 = *((_DWORD *)this + 518) - *((_DWORD *)this + 516);
    if ( v1 > 0xFFFFFFuLL )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
    **((_DWORD **)this + 258) = v1 & 0x3F | (16 * v1) & 0x3F0000 | (4 * (_WORD)v1) & 0x3F00 | (v1 << 6) & 0x3F000000 | 0x80408040;
    return 0LL;
  }
}
