/*
 * XREFs of ?Realloc@json_allocator@details@tson@@QEAAPEAXPEAX_K1@Z @ 0x1800D8D04
 * Callers:
 *     ??$Expand@ULevel@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@fc_tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x1800BBD58 (--$Expand@ULevel@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

PVOID __fastcall tson::details::json_allocator::Realloc(
        tson::details::json_allocator *this,
        void *a2,
        size_t a3,
        SIZE_T a4)
{
  HANDLE v7; // rax
  HANDLE ProcessHeap; // rax
  PVOID Heap; // rax
  PVOID v11; // rsi
  HANDLE v12; // rax

  if ( a4 )
  {
    if ( a3 < a4 )
    {
      ProcessHeap = GetProcessHeap();
      Heap = RtlAllocateHeap(ProcessHeap, 0, a4);
      v11 = Heap;
      if ( Heap && a2 )
      {
        if ( a3 )
          memcpy_0(Heap, a2, a3);
      }
      v12 = GetProcessHeap();
      RtlFreeHeap(v12, 0, a2);
      return v11;
    }
    else
    {
      return a2;
    }
  }
  else
  {
    v7 = GetProcessHeap();
    RtlFreeHeap(v7, 0, a2);
    return 0LL;
  }
}
