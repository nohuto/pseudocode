/*
 * XREFs of ?finish@json_write_buffer@fc_tson@@QEAAJXZ @ 0x1800E66B4
 * Callers:
 *     ?finish@json_writer@details@fc_tson@@UEAAJXZ @ 0x1800E6790 (-finish@json_writer@details@fc_tson@@UEAAJXZ.c)
 * Callees:
 *     ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z @ 0x1800E28B4 (--$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180132C64 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall fc_tson::json_write_buffer::finish(fc_tson::json_write_buffer *this)
{
  unsigned int v1; // edi
  unsigned int v3; // eax
  __int64 result; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v5 = 0;
  fc_tson::write_buffer::push_back<char>(this, &v5);
  if ( *((_BYTE *)this + 8) )
  {
    *((_QWORD *)this + 258) = 0LL;
    result = 2147942414LL;
    *((_QWORD *)this + 259) = 0LL;
    *((_QWORD *)this + 260) = 0LL;
  }
  else
  {
    v3 = *((_DWORD *)this + 518) - *((_DWORD *)this + 516);
    if ( v3 > 0xFFFFFFuLL )
      wil::details::in1diag3::_FailFastImmediate_Unexpected((wil::details::in1diag3 *)v3);
    **((_DWORD **)this + 258) = v3 & 0x3F | (16 * v3) & 0x3F0000 | (4 * (_WORD)v3) & 0x3F00 | (v3 << 6) & 0x3F000000 | 0x80408040;
    if ( *((_QWORD *)this + 259) - *((_QWORD *)this + 258) <= 5uLL )
      return (unsigned int)-2147418113;
    return v1;
  }
  return result;
}
