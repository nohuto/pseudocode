/*
 * XREFs of ??$Expand@ULevel@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x180081B94
 * Callers:
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180081430 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x180081C1C (-StartObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800E8860 (-StartArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@det.c)
 * Callees:
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180081F6C (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 */

__int64 __fastcall rapidjson::internal::Stack<tson::details::json_allocator>::Expand<rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::Level>(
        ReservedForLocalUse *a1)
{
  __int64 v1; // rdx
  PVOID v2; // rdi
  void *Heap; // rax
  ULONG v5; // edx
  PVOID v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx

  v1 = *((_QWORD *)a1 + 2);
  v2 = 0LL;
  if ( v1 )
  {
    v7 = ((unsigned __int64)(*((_QWORD *)a1 + 4) - v1 + 1) >> 1) + *((_QWORD *)a1 + 4) - v1;
  }
  else
  {
    if ( !*(_QWORD *)a1 )
    {
      Heap = ReservedForLocalUse::GetHeap(a1);
      v6 = RtlAllocateHeap(Heap, v5, v5 + 1);
      v1 = *((_QWORD *)a1 + 2);
      if ( v6 )
        v2 = v6;
      *(_QWORD *)a1 = v2;
      *((_QWORD *)a1 + 1) = v2;
    }
    v7 = *((_QWORD *)a1 + 5);
  }
  v8 = *((_QWORD *)a1 + 3) - v1 + 16;
  if ( v7 >= v8 )
    v8 = v7;
  return rapidjson::internal::Stack<tson::details::json_allocator>::Resize(a1, v8);
}
