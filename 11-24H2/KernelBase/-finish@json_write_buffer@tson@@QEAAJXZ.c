/*
 * XREFs of ?finish@json_write_buffer@tson@@QEAAJXZ @ 0x180082D14
 * Callers:
 *     ?finish@json_writer@details@tson@@QEAAJXZ @ 0x180082C84 (-finish@json_writer@details@tson@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?finish@write_buffer@tson@@QEAAJXZ @ 0x180083914 (-finish@write_buffer@tson@@QEAAJXZ.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800BA5D8 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 */

__int64 __fastcall tson::json_write_buffer::finish(tson::json_write_buffer *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 259) < *((_QWORD *)this + 260) || tson::write_buffer::reserve(this, 1uLL) )
    *(_BYTE *)(*((_QWORD *)this + 259))++ = 0;
  v2 = tson::write_buffer::finish(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (int)"mincore\\published\\inc\\tip\\tson_to_json.h",
      (const char *)(unsigned int)v2);
    return v3;
  }
  else if ( *((_QWORD *)this + 259) - *((_QWORD *)this + 258) <= 5uLL )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27,
      (int)"mincore\\published\\inc\\tip\\tson_to_json.h",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  else
  {
    return 0LL;
  }
}
