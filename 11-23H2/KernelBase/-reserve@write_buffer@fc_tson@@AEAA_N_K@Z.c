/*
 * XREFs of ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x1800E8B98
 * Callers:
 *     ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z @ 0x1800E28B4 (--$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z.c)
 *     ?WriteBool@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_N@Z @ 0x1800E56DC (-WriteBool@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?WriteDouble@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z @ 0x1800E57F0 (-WriteDouble@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x1800E58C0 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator.c)
 *     ?WriteInt64@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_J@Z @ 0x1800E5944 (-WriteInt64@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detail.c)
 *     ?WriteInt@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NH@Z @ 0x1800E5A1C (-WriteInt@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 *     ?WriteString@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NPEBDI@Z @ 0x1800E5AF4 (-WriteString@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 *     ?WriteUint64@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x1800E5C58 (-WriteUint64@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 *     ?WriteUint@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NI@Z @ 0x1800E5D08 (-WriteUint@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180068238 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18008A608 (-MemoryFree@@YAXPEAX@Z.c)
 *     memcpy_s_1 @ 0x1800EAAD0 (memcpy_s_1.c)
 */

bool __fastcall fc_tson::write_buffer::reserve(fc_tson::write_buffer *this, unsigned __int64 a2)
{
  void *v2; // rdi
  __int64 v4; // rbp
  HANDLE v5; // rax
  char *v6; // rax
  char *Heap; // rdi
  void *v8; // rsi
  HANDLE ProcessHeap; // rax
  __int64 v10; // r14
  bool result; // al
  char v12; // [rsp+40h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+44h] [rbp+Ch]

  v2 = (void *)*((_QWORD *)this + 258);
  if ( *((_QWORD *)this + 260) - (_QWORD)v2 > a2 )
    a2 = *((_QWORD *)this + 260) - (_QWORD)v2;
  v4 = 2 * a2;
  if ( *(_QWORD *)this )
  {
    ProcessHeap = GetProcessHeap();
    Heap = (char *)RtlReAllocateHeap(ProcessHeap, 8u, v2, v4);
    if ( Heap )
    {
      *(_QWORD *)this = 0LL;
      v8 = 0LL;
      goto LABEL_8;
    }
LABEL_11:
    *((_BYTE *)this + 8) = 1;
    return 0;
  }
  v5 = GetProcessHeap();
  v6 = (char *)RtlAllocateHeap(v5, 8u, v4);
  Heap = v6;
  if ( !v6 )
    goto LABEL_11;
  memcpy_s_1(v6, v4, (char *)this + 9, 0x800uLL);
  v8 = *(void **)this;
LABEL_8:
  v10 = *((_QWORD *)this + 259) - *((_QWORD *)this + 258);
  if ( v8 )
  {
    v12 = 0;
    LastError = GetLastError();
    MemoryFree(v8);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v12);
  }
  *(_QWORD *)this = Heap;
  *((_QWORD *)this + 259) = &Heap[v10];
  *((_QWORD *)this + 260) = &Heap[v4];
  result = 1;
  *((_QWORD *)this + 258) = Heap;
  return result;
}
