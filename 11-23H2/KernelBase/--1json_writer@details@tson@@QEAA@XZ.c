/*
 * XREFs of ??1json_writer@details@tson@@QEAA@XZ @ 0x1800D1D20
 * Callers:
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x1800DF5AC (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 */

void __fastcall tson::details::json_writer::~json_writer(tson::details::json_writer *this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int64 v4; // rdx

  v1 = (void *)*((_QWORD *)this + 3);
  ProcessHeap = GetProcessHeap();
  RtlFreeHeap(ProcessHeap, 0, v1);
  operator delete(*((void **)this + 2), v4);
}
