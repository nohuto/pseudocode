/*
 * XREFs of ?Resize@?$Stack@Vjson_allocator@details@tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x1800F420C
 * Callers:
 *     ??$Expand@ULevel@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x180081B94 (--$Expand@ULevel@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 * Callees:
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

char *__fastcall rapidjson::internal::Stack<tson::details::json_allocator>::Resize(_QWORD *a1, SIZE_T a2)
{
  void *v2; // rdi
  char *v3; // rbx
  __int64 v5; // r12
  size_t v6; // rbp
  char *Heap; // rax
  char *v9; // r15
  char *result; // rax

  v2 = (void *)a1[2];
  v3 = 0LL;
  v5 = a1[3] - (_QWORD)v2;
  v6 = a1[4] - (_QWORD)v2;
  if ( a2 )
  {
    if ( v6 >= a2 )
    {
      v3 = (char *)a1[2];
    }
    else
    {
      Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
      v9 = Heap;
      if ( Heap && v2 && v6 )
        memcpy_0(Heap, v2, v6);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
      v3 = v9;
    }
  }
  else
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  }
  a1[3] = &v3[v5];
  result = &v3[a2];
  a1[2] = v3;
  a1[4] = &v3[a2];
  return result;
}
