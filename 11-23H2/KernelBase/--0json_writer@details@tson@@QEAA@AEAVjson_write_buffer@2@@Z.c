/*
 * XREFs of ??0json_writer@details@tson@@QEAA@AEAVjson_write_buffer@2@@Z @ 0x1800D16B8
 * Callers:
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x1800DF5AC (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

tson::details::json_writer *__fastcall tson::details::json_writer::json_writer(
        tson::details::json_writer *this,
        struct tson::json_write_buffer *a2)
{
  unsigned __int64 v4; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 6) = 512LL;
  *((_DWORD *)this + 14) = 324;
  *((_BYTE *)this + 60) = 0;
  *((_BYTE *)this + 64) = 32;
  *((_DWORD *)this + 17) = 4;
  *((_BYTE *)this + 88) = 0;
  memset_0((char *)this + 92, 0, 0x64uLL);
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = a2;
  v4 = *((_QWORD *)this + 24);
  if ( v4 >= 0x19 )
  {
    *((_BYTE *)this + 88) = 1;
  }
  else
  {
    *((_DWORD *)this + v4 + 23) = 0;
    ++*((_QWORD *)this + 24);
  }
  return this;
}
