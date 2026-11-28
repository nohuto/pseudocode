/*
 * XREFs of ??$Expand@ULevel@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@fc_tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x1800BBD58
 * Callers:
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800DB448 (-StartArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@det.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800DB4AC (-StartObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800E4FC8 (-StartArray@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800E502C (-StartObject@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Realloc@json_allocator@details@tson@@QEAAPEAXPEAX_K1@Z @ 0x1800D8D04 (-Realloc@json_allocator@details@tson@@QEAAPEAXPEAX_K1@Z.c)
 */

char *__fastcall rapidjson::internal::Stack<fc_tson::details::json_allocator>::Expand<rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::Level>(
        _QWORD *a1,
        void *a2)
{
  void *v2; // rbp
  void *v4; // rax
  tson::details::json_allocator *v5; // rcx
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  char *v8; // rax
  char *v9; // rdi
  char *result; // rax
  void *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v2 = (void *)a1[2];
  if ( v2 )
  {
    v5 = (tson::details::json_allocator *)(((unsigned __int64)(a1[4] - (_QWORD)v2 + 1LL) >> 1) + a1[4] - (_QWORD)v2);
  }
  else
  {
    if ( !*a1 )
    {
      v11 = 0LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)1, &v11);
      v4 = v11;
      v2 = (void *)a1[2];
      *a1 = v11;
      a1[1] = v4;
    }
    v5 = (tson::details::json_allocator *)a1[5];
  }
  v6 = a1[3];
  v7 = v6 - (_QWORD)v2 + 16;
  if ( (unsigned __int64)v5 >= v7 )
    v7 = (unsigned __int64)v5;
  v8 = (char *)tson::details::json_allocator::Realloc(v5, v2, a1[4] - (_QWORD)v2, v7);
  a1[2] = v8;
  v9 = &v8[v6 - (_QWORD)v2];
  result = &v8[v7];
  a1[3] = v9;
  a1[4] = result;
  return result;
}
